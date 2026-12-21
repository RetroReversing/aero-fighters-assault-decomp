#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 debugPrintf(char *, ...);
s32 initStageObject(void *, void *);
void setObjStatus(void *, char);
s32 func_802F71A0(void *, s32);
void animQueueBegin(void *);
void queueAnimClip(void *, s32, f32, f32);
void animQueueEnd(void *);
u8 getVehicleActive(void *);
extern char D_80325F48[];
extern char D_80325F7C[];
extern u8 sGameMode;

s32 checkGameOverReset(u8 *arg0) {
    u8 *temp;
    s32 mode;
    u8 *obj1;
    u8 *obj2;

    mode = sGameMode;
    if (M2C_FIELD(arg0, u8 *, 0x3343) != 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35E0) != 0) {
        return 1;
    }
    temp = arg0 + 0x365C;
    if (getVehicleActive(temp) == 0) {
        if (((obj1 = M2C_FIELD(arg0, u8 **, 0x6FBC)) != NULL &&
             M2C_FIELD(M2C_FIELD(obj1, void **, 0x1A0), s32 (**)(void *), 0xFC)(M2C_FIELD(M2C_FIELD(obj1, void **, 0x1A0), s16 *, 0xF8) + obj1) == 0) ||
            ((obj2 = M2C_FIELD(arg0, u8 **, 0x6F00)) != NULL &&
             M2C_FIELD(M2C_FIELD(obj2, void **, 0x1A0), s32 (**)(void *), 0xFC)(M2C_FIELD(M2C_FIELD(obj2, void **, 0x1A0), s16 *, 0xF8) + obj2) == 0)) {
            debugPrintf(D_80325F48);
            func_802F71A0(arg0 + 0x6D0, 0);
            initStageObject(arg0 + 0x3570, arg0 + 0x4DD4);
            M2C_FIELD(arg0, u8 *, 0x3624) = 2;
            setObjStatus(arg0 + 0x3570, 1);
            M2C_FIELD(arg0, u8 *, 0x3628) = 3;
            return 1;
        }
    }
    temp = arg0 + 0x365C;
    if (getVehicleActive(temp) == 0) {
        if (mode == 6 || mode == 0xE || mode == 0xD) {
            debugPrintf(D_80325F7C);
            func_802F71A0(arg0 + 0x6D0, 0);
            initStageObject(arg0 + 0x3570, arg0 + 0x4DD4);
            M2C_FIELD(arg0, u8 *, 0x3624) = 2;
            setObjStatus(arg0 + 0x3570, 1);
            M2C_FIELD(arg0, u8 *, 0x3628) = 3;
            return 1;
        }
    }
    if (mode != 2 && mode != 4 && mode != 7) {
        if (M2C_FIELD(arg0, f32 *, 0x32AC) <= M2C_FIELD(arg0, f32 *, 0x32A8) &&
            M2C_FIELD(arg0, f32 *, 0x32AC) < 1000.0f) {
            if (mode != 9) {
                M2C_FIELD(arg0, u8 *, 0x3624) = 2; M2C_FIELD(arg0, u8 *, 0x3628) = 5;
            } else {
                animQueueBegin(arg0 + 0x8F4);
                queueAnimClip(arg0 + 0x8F4, 0x91, 0.05f, 1.0f);
                animQueueEnd(arg0 + 0x8F4);
                M2C_FIELD(arg0, u8 *, 0x3624) = 2;
                M2C_FIELD(arg0, u8 *, 0x3628) = 5;
            }
            func_802F71A0(arg0 + 0x6D0, 0);
            initStageObject(arg0 + 0x3570, arg0 + 0x4DD4);
            setObjStatus(arg0 + 0x3570, 1);
            return 1;
        }
    }
    return 1;
}
