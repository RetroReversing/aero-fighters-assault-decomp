#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK uvDobjSetModel(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK mtxTranslateBy(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK updateMountTargetFlag(void *, void *, void *);      /* extern */
M2C_UNK func_802D515C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK initHvrTankParts(void *);                      /* extern */
M2C_UNK func_802FD400(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD40C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD418(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD424(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD430(void *, M2C_UNK);             /* extern */
M2C_UNK func_80316920(s32, void *);                 /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern u8 gCraftSideFlag;

/* Sets up the third hover tank variant (model 0x71 when the global at 0x8032AA88 is 0, else 0x6F): binds the model, configures the motion object and weapon mounts, places the side mount matrices and sets the ready flag at +0x968. */ /* Sets up the third hover tank variant (model 0x6F, or 0x71 when the second-controller flag is clear): binds the model, configures the motion object and weapon mounts, places the side mount matrices and marks the tank ready. */ void func_802DC5DC(u8 *hvrTank) {
    void *sp2C;
    void *mtxRight;
    M2C_UNK modelId;
    void *motionObj;

    if (gCraftSideFlag == 0) {
        modelId = 0x71;
    } else {
        modelId = 0x6F;
    }
    uvDobjSetModel(M2C_FIELD(hvrTank, s32 *, 4), modelId);
    uvDobjSetFlags(M2C_FIELD(hvrTank, s32 *, 4), 3);
    func_8021B240(M2C_FIELD(hvrTank, s32 *, 4), 3, 6, 0);
    motionObj = M2C_FIELD(hvrTank, M2C_UNK **, 0x1A0);
    M2C_FIELD(hvrTank, s32 *, 0x14) = 2;
    M2C_FIELD(hvrTank, f32 *, 0x44) = 7.0f;
    M2C_FIELD(motionObj, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(motionObj, s16 *, 0xB8) + hvrTank, 2);
    sp2C = hvrTank + 0x498;
    func_802FD430(sp2C, 2);
    func_802FD418(sp2C, 0x40800000);
    func_802FD424(sp2C, 0x40C00000);
    func_802FD400(sp2C, 0x41000000);
    func_802FD40C(sp2C, 0x41200000);
    func_80317114(hvrTank, 2, 0x3F800000, 0x21, 0x22);
    M2C_FIELD(hvrTank, s32 *, 0x2A0) = 0x16;
    M2C_FIELD(hvrTank, s32 *, 0x2A4) = 0x22;
    M2C_FIELD(hvrTank, s32 *, 0x2A8) = 0x17;
    M2C_FIELD(hvrTank, s32 *, 0x2AC) = 0x1D;
    M2C_FIELD(hvrTank, s32 *, 0x2B0) = 0x15;
    M2C_FIELD(hvrTank, s8 *, 0x5E8) = 0;
    func_802D515C(hvrTank + 0x1A4, 0x41700000, 0x41800000);
    initWeaponMount(hvrTank + 0xEDC, 2, hvrTank + 0x668, M2C_FIELD(hvrTank, s32 *, 0x14));
    initWeaponMount(hvrTank + 0x1070, 0xD, hvrTank + 0x6A8, M2C_FIELD(hvrTank, s32 *, 0x14));
    initWeaponMount(hvrTank + 0x1204, 0x21, hvrTank + 0x6E8, M2C_FIELD(hvrTank, s32 *, 0x14));
    sp2C = hvrTank + 0x1398;
    initWeaponMount(sp2C, 0x17, hvrTank + 0x728, M2C_FIELD(hvrTank, s32 *, 0x14));
    updateMountTargetFlag(sp2C, hvrTank, sp2C);
    M2C_FIELD(hvrTank, f32 *, 0x70) = 1200.0f;
    M2C_FIELD(hvrTank, f32 *, 0x78) = 1200.0f;
    M2C_FIELD(hvrTank, f32 *, 0x80) = 240.0f;
    M2C_FIELD(hvrTank, f32 *, 0x74) = 15.0f;
    M2C_FIELD(hvrTank, f32 *, 0x7C) = 35.0f;
    M2C_FIELD(hvrTank, f32 *, 0x84) = 5.0f;
    sp2C = hvrTank + 0x548;
    math_mtx4Identity(sp2C);
    mtxRight = hvrTank + 0x588;
    math_mtx4Identity(mtxRight);
    mtxTranslateBy(sp2C, 0xC0EB6C8B, 0xC0AE24DD, 0xBE3020C5);
    mtxTranslateBy(mtxRight, 0x40EB6C8B, 0xC0AE24DD, 0xBE3020C5);
    func_80316920(M2C_FIELD(hvrTank, s32 *, 0x770), sp2C);
    func_80316920(M2C_FIELD(hvrTank, s32 *, 0x774), mtxRight);
    initHvrTankParts(hvrTank);
    M2C_FIELD(hvrTank, s8 *, 0x968) = 1;
}

