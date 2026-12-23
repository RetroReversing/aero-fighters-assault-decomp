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

s32 func_802F6BA4(void *arg0, s32 arg1) {
  u8 sGameMode_stage;
    s32 sp38;
    s32 mode;
    s32 t1 = 0;

    mode = sGameMode;
    if (gSlotBase[0x3344] == 0) {
        s32 v = lookupVehicleStateCode(gSlotBase + 0x3350, 1);
        switch (v) {
        case 1: sp38 = 4; break;
        case 2: sp38 = 2; break;
        case 3: sp38 = 1; break;
        case 4: sp38 = 8; break;
        case 10: sp38 = 0x10; break;
        case 11: sp38 = 0x20; break;
        }
    } else {
        switch (menuCursorFlags[0x6C]) {
        case 1: sp38 = 4; break;
        case 2: sp38 = 2; break;
        case 3: sp38 = 1; break;
        case 4: sp38 = 8; break;
        case 10: sp38 = 0x10; break;
        case 11: sp38 = 0x20; break;
        }
    }

    if (mode == 0xE) goto caseE;
    if (mode != 0xD) goto caseDef;
    goto caseD;
caseE:
    {
        switch (S32AT(arg0, 0x1BC)) {
        case 6:
        {
            if (arg1 >= S32AT((u32) menuCursorFlags, 0x28)) {
                S32AT(arg0, 0x114) = 0;
                U8AT((s32) menuCursorFlags, 0x68) = 1;
                func_8030CFB4(arg1, 2, sp38, 1, D_80348B7C[0], (sGameMode_stage = sGameMode, sGameMode_stage), D_80348B7C[1], D_80348B7C[2]);
                t1 = 1;
;
            }
        }
        break;
        case 7:
        {
            if (arg1 >= S32AT((u32) menuCursorFlags, 0x38)) {
                S32AT(arg0, 0x114) = 0;
                U8AT((s32) menuCursorFlags, 0x6A) = 1;
                func_8030CFB4(arg1, 2, sp38, 3, (sGameMode_stage = sGameMode), D_80348B8C[0], D_80348B8C[1], D_80348B8C[2]);
                t1 = 1;
;
            }
        }
        break;
        default:
        {
            if (arg1 >= S32AT((u32) menuCursorFlags, 0x30)) {
                S32AT(arg0, 0x114) = 0;
                U8AT((s32) menuCursorFlags, 0x69) = 1;
                func_8030CFB4(arg1, 2, sp38, 2, (sGameMode_stage = sGameMode), D_80348B94[0], D_80348B94[1], D_80348B94[2]);
                t1 = 1;
;
            }
        }
        }
    }
    goto done;
caseD:
    {
        if (arg1 >= S32AT((u32) menuCursorFlags, 0x40)) {
            S32AT(arg0, 0x114) = 0;
            U8AT((s32) menuCursorFlags, 0x6B) = 1;
            func_8030CFB4(arg1, 2, sp38, 4, (sGameMode_stage = sGameMode), D_80348B94[0], D_80348B94[1], D_80348B94[2]);
            t1 = 1;
;
        }
    }
    goto done;
caseDef:
    {
        if (arg1 >= D_80348B58[0]) {
            S32AT(arg0, 0x114) = 0;
            func_8030CFB4(D_80348B5C, 2, D_80348B6E, 0, getEntityTypeCode(1), D_80348B64[6], D_80348B64[7], D_80348B64[8]);
            func_8030CFB4(D_80348B58[0], 1, D_80348B6D, 0, getEntityTypeCode(0), D_80348B64[3], D_80348B64[4], D_80348B64[5]);
            sGameMode_stage = sGameMode;
            func_8030CFB4(arg1, 0, sp38, 0, sGameMode_stage, D_80348B64[0], D_80348B64[1], D_80348B64[2]);
            t1 = 1;
;
        }
        if (arg1 >= D_80348B58[1] && arg1 < D_80348B58[0]) {
            S32AT(arg0, 0x114) = 1;
            func_8030CFB4(D_80348B5C, 2, D_80348B6E, 0, getEntityTypeCode(1), D_80348B64[6], D_80348B64[7], D_80348B64[8]);
            sGameMode_stage = sGameMode;
            func_8030CFB4(arg1, 1, sp38, 0, sGameMode_stage, D_80348B64[3], D_80348B64[4], D_80348B64[5]);
            t1 = 1;
;
        }
        if (arg1 >= D_80348B58[2] && arg1 < D_80348B58[1]) {
            S32AT(arg0, 0x114) = 2;
            func_8030CFB4(arg1, 2, sp38, 0, (sGameMode_stage = sGameMode), D_80348B64[6], D_80348B64[7], D_80348B64[8]);
            t1 = 1;
;
        }
    }
done:
    return t1 & 0xFF;
}
