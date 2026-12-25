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
s32 updateObjSlotStats(void *, s32);
void animQueueBegin(void *);
void queueAnimClip(void *, s32, f32, f32);
void animQueueEnd(void *);
u8 getVehicleActive(void *);
extern char D_80325F48[];
extern char D_80325F7C[];
extern u8 sGameMode;

/* Checks for game over or a dead player-air state and, if so, resets the stage object and sets the next state; otherwise returns 1 after the mode checks. */ s32 checkGameOverReset(u8 *game) {
    u8 *vehicleBase;
    s32 gameMode;
    u8 *carrierA;
    u8 *carrierB;

    gameMode = sGameMode;
    if (M2C_FIELD(game, u8 *, 0x3343) != 0) {
        return 1;
    }
    if (M2C_FIELD(game, u8 *, 0x35E0) != 0) {
        return 1;
    }
    vehicleBase = game + 0x365C;
    if (getVehicleActive(vehicleBase) == 0) {
        if (((carrierA = M2C_FIELD(game, u8 **, 0x6FBC)) != NULL &&
             M2C_FIELD(M2C_FIELD(carrierA, void **, 0x1A0), s32 (**)(void *), 0xFC)(M2C_FIELD(M2C_FIELD(carrierA, void **, 0x1A0), s16 *, 0xF8) + carrierA) == 0) ||
            ((carrierB = M2C_FIELD(game, u8 **, 0x6F00)) != NULL &&
             M2C_FIELD(M2C_FIELD(carrierB, void **, 0x1A0), s32 (**)(void *), 0xFC)(M2C_FIELD(M2C_FIELD(carrierB, void **, 0x1A0), s16 *, 0xF8) + carrierB) == 0)) {
            debugPrintf(D_80325F48);
            updateObjSlotStats(game + 0x6D0, 0);
            initStageObject(game + 0x3570, game + 0x4DD4);
            M2C_FIELD(game, u8 *, 0x3624) = 2;
            setObjStatus(game + 0x3570, 1);
            M2C_FIELD(game, u8 *, 0x3628) = 3;
            return 1;
        }
    }
    vehicleBase = game + 0x365C;
    if (getVehicleActive(vehicleBase) == 0) {
        if (gameMode == 6 || gameMode == 0xE || gameMode == 0xD) {
            debugPrintf(D_80325F7C);
            updateObjSlotStats(game + 0x6D0, 0);
            initStageObject(game + 0x3570, game + 0x4DD4);
            M2C_FIELD(game, u8 *, 0x3624) = 2;
            setObjStatus(game + 0x3570, 1);
            M2C_FIELD(game, u8 *, 0x3628) = 3;
            return 1;
        }
    }
    if (gameMode != 2 && gameMode != 4 && gameMode != 7) {
        if (M2C_FIELD(game, f32 *, 0x32AC) <= M2C_FIELD(game, f32 *, 0x32A8) &&
            M2C_FIELD(game, f32 *, 0x32AC) < 1000.0f) {
            if (gameMode != 9) {
                M2C_FIELD(game, u8 *, 0x3624) = 2; M2C_FIELD(game, u8 *, 0x3628) = 5;
            } else {
                animQueueBegin(game + 0x8F4);
                queueAnimClip(game + 0x8F4, 0x91, 0.05f, 1.0f);
                animQueueEnd(game + 0x8F4);
                M2C_FIELD(game, u8 *, 0x3624) = 2;
                M2C_FIELD(game, u8 *, 0x3628) = 5;
            }
            updateObjSlotStats(game + 0x6D0, 0);
            initStageObject(game + 0x3570, game + 0x4DD4);
            setObjStatus(game + 0x3570, 1);
            return 1;
        }
    }
    return 1;
}
