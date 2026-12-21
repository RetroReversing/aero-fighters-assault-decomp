/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

M2C_UNK geomVtxRecAppend(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK uvVtxSavePos();                            /* extern */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_80223108(M2C_UNK *);                   /* extern */
M2C_UNK uvGfxStatePush();                            /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK uvGfxStateClearFlags(M2C_UNK);                     /* extern */
M2C_UNK func_80223468(M2C_UNK);                     /* extern */
M2C_UNK copy_matrix(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8022A210(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, s32, M2C_UNK);     /* extern */

void func_802C13B4(u8 *arg0) {
    char sp30[0x40];

    uvGfxStatePush();
    func_802233EC(0xE20000);
    uvGfxStateClearFlags(0x100000);
    copy_matrix(sp30, arg0 + 0xC);
    mtxRotateAxis(sp30, M2C_FIELD(arg0, s32 *, 0x130), 0x7A);
    mtxRotateAxis(sp30, M2C_FIELD(arg0, s32 *, 0x134), 0x78);
    func_8022A210(sp30, 0x3FC00000, M2C_FIELD(arg0, s32 *, 0x108), 0x3F800000);
    func_80223108(sp30);
    func_80223468(0x1CE);
    uvVtxSavePos();
    geomVtxRecAppend(-2, 1, 0, 0, 0xAA0, 0xFF, 0xFF, 0x7F, 0xFF);
    geomVtxRecAppend(-2, 0, 0, 0, 0, 0xFF, 0xFF, 0x7F, 0xFF);
    geomVtxRecAppend(2, 0, 0, 0x600, 0, 0xFF, 0x40, 0x40, 0xFF);
    geomVtxRecAppend(2, 1, 0, 0x600, 0xAA0, 0xFF, 0x40, 0x40, 0xFF);
    uvVtxEndPoly();
    func_802230E4();
    uvGfxStatePop();
}
