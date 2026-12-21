typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 pad[0x68];
} OSPfs;

s32 debugPrintf(char *, ...);
s32 func_80238B90(OSPfs *);
s32 func_80238F10(void *, OSPfs *, s32);
s32 osPfsIsPlug(void *, u8 *);
s32 initMotorPak(void *, OSPfs *, s32);
void osContGetQuery(OSContStatus *);
s32 osContStartQuery(void *);

extern char sRpackContStartQueryFailMsg[];
extern char sRpackRepairIdDebugMsg[];
extern char sRpackPfsInitPakMsg[];
extern char sRpackPfsIsPlugMsg[];
extern OSPfs gMotorPfsBlocks[];
extern s16 gControllerPakTypes[];
extern u8 gControllerPakScanStatus;
extern u8 gPortRumbleFlags[];
extern char gSiMesgQueue[];
extern OSContStatus gContStatus[];

/* Queries the four controller ports and detects Controller Paks in each: sets gControllerPakTypes[] and gPortRumbleFlags[] per port, then checks the pak plug status. */ void scanControllerPaks(void) {
    s32 i;
    u8 pattern;
    s32 result;

    result = osContStartQuery(gSiMesgQueue);
    for (i = 0; i < 4; i++) {
        gControllerPakTypes[i] = 0;
        gPortRumbleFlags[i] = 0;
        if (result == 8) {
            debugPrintf(sRpackContStartQueryFailMsg);
            return;
        }
        osContGetQuery(&gContStatus[i]);
        if (!(gContStatus[i].type & 4) || !(gContStatus[i].status & 1)) {
            return;
        }
        result = func_80238F10(gSiMesgQueue, &gMotorPfsBlocks[i], i);
        switch (result) {
        case 0:
            gControllerPakTypes[i] = 1;
            break;
        case 10:
            debugPrintf(sRpackRepairIdDebugMsg, i, func_80238B90(&gMotorPfsBlocks[i]));
            if (func_80238B90(&gMotorPfsBlocks[i]) == 10) {
                gPortRumbleFlags[i] = 1;
            } else {
                gControllerPakTypes[i] = 1;
                break;
            }
            if (initMotorPak(gSiMesgQueue, &gMotorPfsBlocks[i], i) == 0) {
                gControllerPakTypes[i] = 2;
                gPortRumbleFlags[i] = 0;
            } else {
                gControllerPakTypes[i] = 3;
            }
            break;
        case 11:
            gControllerPakTypes[i] = 2;
            if (initMotorPak(gSiMesgQueue, &gMotorPfsBlocks[i], i) != 0) {
                gPortRumbleFlags[i] = 1;
            }
            break;
        case 1:
        case 4:
            break;
        default:
            debugPrintf(sRpackPfsInitPakMsg, result);
            break;
        }
    }
    result = osPfsIsPlug(gSiMesgQueue, &pattern);
    if (result != -1) {
        if (result != 0) {
            debugPrintf(sRpackPfsIsPlugMsg, result);
        }
        gControllerPakScanStatus = 0xFF;
    }
}
