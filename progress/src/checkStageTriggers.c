extern u8 *gSlotBase;
extern u8 sGameMode;
extern u8 menuCursorFlags[];
extern s32 D_80348B58[];
extern s32 D_80348B5C;
extern u8 D_80348B64[];
extern u8 D_80348B6D;
extern u8 D_80348B6E;
extern u8 D_80348B7C[];
extern u8 D_80348B8C[];
extern u8 D_80348B94[];

s32 getEntityTypeCode(s32);
s32 lookupVehicleStateCode(void *, s32);
void func_8030CFB4(s32, s32, s32, s32, s32, s32, s32, s32);

#define S32AT(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define U8AT(p, off) (*((u8 *)(p) + (off)))

/* Checks the scroll position against the stage's spawn thresholds and queues the matching stage objects, returning whether anything spawned. */ s32 checkStageTriggers(void *slot, s32 pos) {
  u8 modeTmp;
    s32 lanePattern;
    s32 gameMode;
    s32 spawned = 0;

    gameMode = sGameMode;
    if (gSlotBase[0x3344] == 0) {
        s32 stateCode = lookupVehicleStateCode(gSlotBase + 0x3350, 1);
        switch (stateCode) {
        case 1: lanePattern = 4; break;
        case 2: lanePattern = 2; break;
        case 3: lanePattern = 1; break;
        case 4: lanePattern = 8; break;
        case 10: lanePattern = 0x10; break;
        case 11: lanePattern = 0x20; break;
        }
    } else {
        switch (menuCursorFlags[0x6C]) {
        case 1: lanePattern = 4; break;
        case 2: lanePattern = 2; break;
        case 3: lanePattern = 1; break;
        case 4: lanePattern = 8; break;
        case 10: lanePattern = 0x10; break;
        case 11: lanePattern = 0x20; break;
        }
    }

    if (gameMode == 0xE) goto caseE;
    if (gameMode != 0xD) goto caseDef;
    goto caseD;
caseE:
    {
        switch (S32AT(slot, 0x1BC)) {
        case 6:
        {
            if (pos >= S32AT((u32) menuCursorFlags, 0x28)) {
                S32AT(slot, 0x114) = 0;
                U8AT((s32) menuCursorFlags, 0x68) = 1;
                func_8030CFB4(pos, 2, lanePattern, 1, D_80348B7C[0], (modeTmp = sGameMode, modeTmp), D_80348B7C[1], D_80348B7C[2]);
                spawned = 1;
;
            }
        }
        break;
        case 7:
        {
            if (pos >= S32AT((u32) menuCursorFlags, 0x38)) {
                S32AT(slot, 0x114) = 0;
                U8AT((s32) menuCursorFlags, 0x6A) = 1;
                func_8030CFB4(pos, 2, lanePattern, 3, (modeTmp = sGameMode), D_80348B8C[0], D_80348B8C[1], D_80348B8C[2]);
                spawned = 1;
;
            }
        }
        break;
        default:
        {
            if (pos >= S32AT((u32) menuCursorFlags, 0x30)) {
                S32AT(slot, 0x114) = 0;
                U8AT((s32) menuCursorFlags, 0x69) = 1;
                func_8030CFB4(pos, 2, lanePattern, 2, (modeTmp = sGameMode), D_80348B94[0], D_80348B94[1], D_80348B94[2]);
                spawned = 1;
;
            }
        }
        }
    }
    goto done;
caseD:
    {
        if (pos >= S32AT((u32) menuCursorFlags, 0x40)) {
            S32AT(slot, 0x114) = 0;
            U8AT((s32) menuCursorFlags, 0x6B) = 1;
            func_8030CFB4(pos, 2, lanePattern, 4, (modeTmp = sGameMode), D_80348B94[0], D_80348B94[1], D_80348B94[2]);
            spawned = 1;
;
        }
    }
    goto done;
caseDef:
    {
        if (pos >= D_80348B58[0]) {
            S32AT(slot, 0x114) = 0;
            func_8030CFB4(D_80348B5C, 2, D_80348B6E, 0, getEntityTypeCode(1), D_80348B64[6], D_80348B64[7], D_80348B64[8]);
            func_8030CFB4(D_80348B58[0], 1, D_80348B6D, 0, getEntityTypeCode(0), D_80348B64[3], D_80348B64[4], D_80348B64[5]);
            modeTmp = sGameMode;
            func_8030CFB4(pos, 0, lanePattern, 0, modeTmp, D_80348B64[0], D_80348B64[1], D_80348B64[2]);
            spawned = 1;
;
        }
        if (pos >= D_80348B58[1] && pos < D_80348B58[0]) {
            S32AT(slot, 0x114) = 1;
            func_8030CFB4(D_80348B5C, 2, D_80348B6E, 0, getEntityTypeCode(1), D_80348B64[6], D_80348B64[7], D_80348B64[8]);
            modeTmp = sGameMode;
            func_8030CFB4(pos, 1, lanePattern, 0, modeTmp, D_80348B64[3], D_80348B64[4], D_80348B64[5]);
            spawned = 1;
;
        }
        if (pos >= D_80348B58[2] && pos < D_80348B58[1]) {
            S32AT(slot, 0x114) = 2;
            func_8030CFB4(pos, 2, lanePattern, 0, (modeTmp = sGameMode), D_80348B64[6], D_80348B64[7], D_80348B64[8]);
            spawned = 1;
;
        }
    }
done:
    return spawned & 0xFF;
}
