extern u8 sGameMode;
extern s32 menuCursorFlags;
extern u8 D_80348B9B;
extern s32 sStageGoneMsg;
f32 getFrameTime(void);
s16 getCraftModelId();
void *allocObjForGameMode(void *);
void resetPlayerState(void *);
void loadLevelDs(s32);
void seedGameStateOnce(void);
void initWaveTables(void);
void initVehicleManager(void);
void initSlotBaseOnce(void);
void initVehicleSpawn(void *, s32, s32);
s32 lookupVehicleStateCode(void *, s32);
s32 getObjSlotHandle(void *, s32);
s32 getSideIndex(void *, s32);
void setObjWord20(void *, s32);
void setVehicleControlState(void *, s32);
void releaseObjectResources(void *, s32);
void initVehicleHud(void *, void *, void *, s32);
void setEmitterActive(void *, s32);
s32 readIndexedByte(void *, s32);
s32 readObjByteTable(void *, s32);
void setObjField1524(void *, s32);
void setObjWord1068(void *, s32);
void setObjFloat32AC(void *, f32);
void debugPrintf(void *);

/* Resets the per-match gameplay state for the current game mode: timers, player and CPU setup, and the stage/actor objects, then runs the stage's init hook. */ void initGameplayState(u8 *arg0_in) {
    u8 *state;
    s32 timerFrames;
    state = arg0_in;

    *(s32 *)(state + 0x32A4) = 3;
    *(s8 *)(state + 0x32B8) = 0;
    *(f32 *)(state + 0x32B0) = getFrameTime();
    *(f32 *)(state + 0x32A8) = *(f32 *)(state + 0x32B0);
    *(s8 *)(state + 0x3628) = 0;
    *(s8 *)(state + 0x8A8) = 0;
    *(f32 *)(state + 0x32B4) = 6.0f;
    if (*(u8 *)(state + 0x3344) != 0) {
        *(s16 *)(state + 0x362A) = getCraftModelId();
    }
    if (*(void **)(state + 0x65FC) == NULL) {
        *(void **)(state + 0x65FC) = allocObjForGameMode(state);
    }
    ((void (*)(void *, void *, f32))(*(s32 **)((s8 *)*(void **)(state + 0x65FC) + 0x6C))[9])((s8 *)*(void **)(state + 0x65FC) + *(s16 *)((s8 *)*(void **)((s8 *)*(void **)(state + 0x65FC) + 0x6C) + 0x20), state, *(f32 *)(state + 0x32A8));
    seedGameStateOnce();
    initWaveTables();
    initVehicleManager();
    initSlotBaseOnce();
    resetPlayerState((state + 0x365C));
    resetPlayerState((state + 0x4E3C));
    loadLevelDs(6);
    if ((s32)sGameMode < 0x10) {
        if (sGameMode == 0xC) {
            initVehicleSpawn((state + 0x365C), getObjSlotHandle(state + 0x340C, 1), 1);
            setVehicleControlState((state + 0x365C), getSideIndex(state + 0x340C, 1) & 0xFFFF);
        } else {
            if (*(u8 *)(state + 0x3344) != 0) {
                *(s16 *)(state + 0x362A) = getCraftModelId();
                *(s32 *)((s8 *)&menuCursorFlags + 4) = *(s32 *)((s8 *)&menuCursorFlags + 0x54);
                initVehicleSpawn((state + 0x365C), *(u8 *)((s8 *)&menuCursorFlags + 0x6C), 1);
            } else {
                initVehicleSpawn((state + 0x365C), lookupVehicleStateCode(state + 0x3350, 1), 1);
            }
            if (D_80348B9B || 1) setVehicleControlState((state + 0x365C), (D_80348B9B + 1) & 0xFFFF);
        }
        setObjWord20((state + 0x365C), 0);
        releaseObjectResources((state + 0x365C), 1);
        if (sGameMode == 0xC) {
            initVehicleHud(state + 0x4B88, state, (state + 0x365C), 0);
        } else {
            initVehicleHud(state + 0x4B88, state, (state + 0x365C), 0);
        }
        setEmitterActive(state + 0x4B88, 1);
        *(s32 *)(state + 0x4E18) = 5;
        *(void **)(state + 0x4E1C) = (state + 0x365C);
    }
    if (sGameMode == 0xC) {
        initVehicleSpawn((state + 0x4E3C), getObjSlotHandle(state + 0x340C, 2), 1);
        releaseObjectResources((state + 0x4E3C), 1);
        setVehicleControlState((state + 0x4E3C), getSideIndex(state + 0x340C, 2) & 0xFFFF);
        setObjWord20((state + 0x4E3C), 1);
        initVehicleHud(state + 0x6368, state, (state + 0x4E3C), 1);
        setEmitterActive(state + 0x6368, 1);
        *(s32 *)(state + 0x65B4) = 5;
        *(void **)(state + 0x4E1C) = (state + 0x365C);
        if (readIndexedByte(state + 0x32BC, 2) == 0) {
            setObjField1524((state + 0x365C), 0x186A0);
        }
        if (readIndexedByte(state + 0x32BC, 3) == 0) {
            setObjWord1068((state + 0x365C), 0x186A0);
        }
        if (readObjByteTable(state + 0x32BC, 2) == 0) {
            setObjField1524((state + 0x4E3C), 0x186A0);
        }
        if (readObjByteTable(state + 0x32BC, 3) == 0) {
            setObjWord1068((state + 0x4E3C), 0x186A0);
        }
        switch (readIndexedByte(state + 0x32BC, 1)) {
        case 0:
            timerFrames = 0xE10;
            break;
        case 1:
            timerFrames = 0x258;
            break;
        case 2:
            timerFrames = 0x12C;
            break;
        default:
            break;
        }
        setObjFloat32AC(state, (f32)timerFrames);
    }
    if (*(void **)(state + 0x65FC) != NULL) {
        ((void (*)(void *, void *, f32, void *))(*(s32 **)((s8 *)*(void **)(state + 0x65FC) + 0x6C))[19])((s8 *)*(void **)(state + 0x65FC) + *(s16 *)((s8 *)*(void **)((s8 *)*(void **)(state + 0x65FC) + 0x6C) + 0x48), state, *(f32 *)(state + 0x32A8), (state + 0x365C));
    } else {
        debugPrintf(&sStageGoneMsg);
    }
    *(s32 *)(state + 0x7170) = 0;
}
