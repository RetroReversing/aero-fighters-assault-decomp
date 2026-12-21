#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK mtxTranslateBy(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK updateMountTargetFlag(void *, void *, void *);      /* extern */
M2C_UNK func_802D515C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK initHvrTankPartEntries(void *);                      /* extern */
M2C_UNK func_802FD400(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD40C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD418(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD424(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD430(void *, M2C_UNK);             /* extern */
M2C_UNK func_80316920(s32, void *);                 /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern f32 D_80343B5C;

/* Sets up a hover tank's model, its four weapon mounts and their transforms, and its default combat values. */ void func_802DCA9C(u8 *tank) {
    void *mountMtx;
    void *mountMtx2;
    void *ctl;

    uvDobjSetModel(M2C_FIELD(tank, s32 *, 4), 0x75);
    uvDobjSetFlags(M2C_FIELD(tank, s32 *, 4), 3);
    ctl = M2C_FIELD(tank, M2C_UNK **, 0x1A0);
    M2C_FIELD(tank, s32 *, 0x14) = 2;
    M2C_FIELD(tank, f32 *, 0x44) = 1.0f;
    M2C_FIELD(ctl, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(ctl, s16 *, 0xB8) + tank, 0xB);
    mountMtx = tank + 0x498;
    func_802FD430(mountMtx, 0xB);
    func_802FD418(mountMtx, 0x40800000);
    func_802FD424(mountMtx, 0x40B00000);
    func_802FD400(mountMtx, 0x40F00000);
    func_802FD40C(mountMtx, 0x41180000);
    func_80317114(tank, 1, 0x3F800000, 0x21, 0x22);
    M2C_FIELD(tank, s32 *, 0x2A0) = 0x39;
    M2C_FIELD(tank, s32 *, 0x2A4) = 0x3A;
    M2C_FIELD(tank, s32 *, 0x2A8) = 0x3A;
    M2C_FIELD(tank, s32 *, 0x2AC) = 0x3B;
    M2C_FIELD(tank, s32 *, 0x2B0) = 0x38;
    M2C_FIELD(tank, s8 *, 0x5E8) = 0;
    func_802D515C(tank + 0x1A4, 0x41000000, 0x41A00000);
    initWeaponMount(tank + 0xEDC, 2, tank + 0x668, M2C_FIELD(tank, s32 *, 0x14));
    initWeaponMount(tank + 0x1070, 0xE, tank + 0x6A8, M2C_FIELD(tank, s32 *, 0x14));
    initWeaponMount(tank + 0x1204, 0x1F, tank + 0x6E8, M2C_FIELD(tank, s32 *, 0x14));
    mountMtx = tank + 0x1398;
    initWeaponMount(mountMtx, 0x14, tank + 0x728, M2C_FIELD(tank, s32 *, 0x14));
    updateMountTargetFlag(mountMtx, tank, mountMtx);
    M2C_FIELD(tank, f32 *, 0x70) = 250.0f;
    M2C_FIELD(tank, f32 *, 0x78) = 2160.0f;
    M2C_FIELD(tank, f32 *, 0x80) = D_80343B5C;
    M2C_FIELD(tank, f32 *, 0x84) = 20.0f;
    mountMtx = tank + 0x548;
    M2C_FIELD(tank, f32 *, 0x74) = 15.0f;
    M2C_FIELD(tank, f32 *, 0x7C) = 15.0f;
    math_mtx4Identity(mountMtx);
    mountMtx2 = tank + 0x588;
    math_mtx4Identity(mountMtx2);
    mtxTranslateBy(mountMtx, 0xC082B852, 0x3E16872B, 0x3CBC6A7F);
    mtxTranslateBy(mountMtx2, 0x4082B852, 0x3E16872B, 0x3CBC6A7F);
    func_80316920(M2C_FIELD(tank, s32 *, 0x770), mountMtx);
    func_80316920(M2C_FIELD(tank, s32 *, 0x774), mountMtx2);
    initHvrTankPartEntries(tank);
    M2C_FIELD(tank, s8 *, 0x968) = 1;
}

