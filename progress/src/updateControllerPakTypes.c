typedef struct {
    u8 pad[0x68];
} OSPfs;

s32 debugPrintf(char *, ...);
s32 pfsInitFileSystem(OSPfs *);
s32 osPfsInitPak(void *, OSPfs *, s32);
s32 osPfsIsPlug(void *, u8 *);
s32 initMotorPak(void *, OSPfs *, s32);

extern char sRpackRepairIdDebugMsgB[];
extern char sPfsInitPakReturnedMsgCopy[];
extern OSPfs gMotorPfsBlocks[];
extern s16 gControllerPakTypes[];
extern u8 gControllerPakScanStatus;
extern u8 gPortRumbleFlags[];
extern char gSiMesgQueue[];

/* When the controller plug pattern changes, re-checks each of the 4 ports and records its pak type in gControllerPakTypes, setting gPortRumbleFlags for rumble paks. */ void updateControllerPakTypes(void) {
    s32 port;
    u8 plugPattern;
    s32 pakResult;

    if (osPfsIsPlug(gSiMesgQueue, &plugPattern) != -1) {
        if (plugPattern != gControllerPakScanStatus) {
            gControllerPakScanStatus = plugPattern;
            for (port = 0; port < 4; port++) {
                pakResult = osPfsInitPak(gSiMesgQueue, &gMotorPfsBlocks[port], port);
                gControllerPakTypes[port] = 0;
                switch (pakResult) {
                case 0:
                    gControllerPakTypes[port] = 1;
                    break;
                case 10:
                    debugPrintf(sRpackRepairIdDebugMsgB, port, pfsInitFileSystem(&gMotorPfsBlocks[port]));
                    if (pfsInitFileSystem(&gMotorPfsBlocks[port]) == 10) {
                        gPortRumbleFlags[port] = 1;
                    } else {
                        gControllerPakTypes[port] = 1;
                        break;
                    }
                    if (initMotorPak(gSiMesgQueue, &gMotorPfsBlocks[port], port) == 0) {
                        gControllerPakTypes[port] = 2;
                        gPortRumbleFlags[port] = 0;
                    } else {
                        gControllerPakTypes[port] = 3;
                    }
                    break;
                case 11:
                    gControllerPakTypes[port] = 2;
                    if (initMotorPak(gSiMesgQueue, &gMotorPfsBlocks[port], port) != 0) {
                        gPortRumbleFlags[port] = 1;
                    }
                    break;
                case 1:
                case 4:
                    break;
                default:
                    debugPrintf(sPfsInitPakReturnedMsgCopy, pakResult);
                    break;
                }
            }
        }
    }
}
