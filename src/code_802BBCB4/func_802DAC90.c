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
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK mtxTranslateBy(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK updateMountTargetFlag(void *, void *, void *);      /* extern */
M2C_UNK func_802D515C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK initHvrTankSlots(void *);                      /* extern */
M2C_UNK func_802FD400(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD40C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD418(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD424(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD430(void *, M2C_UNK);             /* extern */
M2C_UNK func_80316920(s32, void *);                 /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern u8 gCraftSideFlag;

/* Third hover tank setup: picks the model from gCraftSideFlag, sets its transforms, weapon mounts and tuning values, and places its two side matrices. */ void func_802DAC90(u8 *tank) {
    void *scratch;
    void *mtxRight;
    M2C_UNK modelId;
    void *ctrlObj;

    if (gCraftSideFlag == 0) {
        modelId = 0x70;
    } else {
        modelId = 0x73;
    }
    uvDobjSetModel(M2C_FIELD(tank, s32 *, 4), modelId);
    uvDobjSetFlags(M2C_FIELD(tank, s32 *, 4), 3);
    ctrlObj = M2C_FIELD(tank, M2C_UNK **, 0x1A0);
    M2C_FIELD(tank, s32 *, 0x14) = 2;
    M2C_FIELD(tank, f32 *, 0x44) = 9.0f;
    M2C_FIELD(ctrlObj, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(ctrlObj, s16 *, 0xB8) + tank, 4);
    scratch = tank + 0x498;
    func_802FD430(scratch, 4);
    func_802FD418(scratch, 0x40800000);
    func_802FD424(scratch, 0x40E00000);
    func_802FD400(scratch, 0x41100000);
    func_802FD40C(scratch, 0x41000000);
    func_80317114(tank, 0, 0x3F800000, 0x21, 0x22);
    M2C_FIELD(tank, s32 *, 0x2A0) = 0x20;
    M2C_FIELD(tank, s32 *, 0x2A4) = 0x1F;
    M2C_FIELD(tank, s32 *, 0x2A8) = 0x1F;
    M2C_FIELD(tank, s32 *, 0x2AC) = -1;
    M2C_FIELD(tank, s32 *, 0x2B0) = 0x21;
    M2C_FIELD(tank, s8 *, 0x5E8) = 0;
    func_802D515C(tank + 0x1A4, 0x41000000, 0x41400000);
    initWeaponMount(tank + 0xEDC, 0, tank + 0x668, M2C_FIELD(tank, s32 *, 0x14));
    initWeaponMount(tank + 0x1070, 0xA, tank + 0x6A8, M2C_FIELD(tank, s32 *, 0x14));
    initWeaponMount(tank + 0x1204, 0x1E, tank + 0x6E8, M2C_FIELD(tank, s32 *, 0x14));
    scratch = tank + 0x1398;
    initWeaponMount(scratch, 0x14, tank + 0x728, M2C_FIELD(tank, s32 *, 0x14));
    updateMountTargetFlag(scratch, tank, scratch);
    M2C_FIELD(tank, f32 *, 0x74) = 15.0f;
    M2C_FIELD(tank, f32 *, 0x7C) = 15.0f;
    M2C_FIELD(tank, f32 *, 0x70) = 480.0f;
    M2C_FIELD(tank, f32 *, 0x78) = 600.0f;
    M2C_FIELD(tank, f32 *, 0x80) = 240.0f;
    M2C_FIELD(tank, f32 *, 0x84) = 20.0f;
    scratch = tank + 0x548;
    math_mtx4Identity(scratch);
    mtxRight = tank + 0x588;
    math_mtx4Identity(mtxRight);
    mtxTranslateBy(scratch, 0xC10CED91, 0x4012C083, 0xBD851EB8);
    mtxTranslateBy(mtxRight, 0x410CED91, 0x4012C083, 0xBD851EB8);
    func_80316920(M2C_FIELD(tank, s32 *, 0x770), scratch);
    func_80316920(M2C_FIELD(tank, s32 *, 0x774), mtxRight);
    initHvrTankSlots(tank);
}

