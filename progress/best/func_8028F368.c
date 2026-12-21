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

s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
void uvVtxSavePos(void); /* matched callee */
f32 getVehicleFrameTime(void *); /* matched callee */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK gfxSetRenderMode(M2C_UNK);                     /* extern */

void func_8028F368(void *arg0_in) {
  void * arg0;
    f32 sp6C[4];
    f32 sp5C;
f32 __repair_phase_sp5C;                                       /* compiler-managed */
    f32 sp58;
f32 __repair_phase_sp58;                                       /* compiler-managed */
    s32 sp54;
s32 __repair_phase_sp54;
    f32 sp50;
f32 __repair_phase_sp50;                                       /* compiler-managed */
    f32 sp4C;
f32 __repair_phase_sp4C;                                       /* compiler-managed */
    f32 sp48;
f32 __repair_phase_sp48;                                       /* compiler-managed */
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    f32 temp_fa0;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_ft0;
    s32 temp_ft0_2;
    s32 temp_ft1;
    s32 temp_ft1_2;
    s32 temp_ft2;
    s32 temp_ft2_2;
    s32 temp_ft2_3;
    s32 temp_ft3;
    s32 temp_ft5;
    s32 temp_ft5_2;
    s32 temp_ft5_3;
    s32 temp_s0;
  arg0 = arg0_in;

    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x310); temp_s0 = (s32) (temp_fv0 * 255.0f);
    if (temp_s0 >= 0x100) {
        temp_s0 = 0xFF;
    }
    temp_ft5_3 = (s32) (temp_fv0 * 64.0f);
    if (temp_ft5_3 >= 0x41) {
        temp_ft5_3 = 0x40;
    }
    sp6C[3] = temp_ft5_3;
    gfxSetRenderMode(0xFFF);
    uvVtxSavePos();
    temp_fa0 = (f32) 0x58;
    temp_fv0 = (f32) 0x82;
    __repair_phase_sp50 = temp_fa0;
    temp_ft4 = temp_fa0 - 24.0f;
    do { } while (0);
    sp5C = temp_fv0;
    temp_fv1 = temp_fv0 - 24.0f;
    __repair_phase_sp4C = temp_ft4;
    temp_ft5 = (s32) temp_ft4;
    sp58 = temp_fv1;
    temp_ft2 = (s32) temp_fv1;
    sp40 = temp_ft5;
    sp54 = temp_ft2;
    do { geomVtxRecAppend(temp_ft2, temp_ft5, 0, 0, 0, 0xFF, 0, 0, sp6C[3]); } while (0);
    temp_fv1_2 = 24.0f + temp_fv0;
    temp_ft1 = (s32) temp_fv1_2;
    __repair_phase_sp48 = temp_fv1_2;
    sp44 = temp_ft1;
    geomVtxRecAppend(temp_ft1, temp_ft5, 0, 0, 0, 0xFF, 0, 0, sp6C[3]);
    temp_fv0 = 24.0f + __repair_phase_sp50;
    temp_ft5_2 = (s32) temp_fv0;
    __repair_phase_sp5C = temp_fv0;
    sp3C = temp_ft5_2;
    do { geomVtxRecAppend(temp_ft1, temp_ft5_2, 0, 0, 0, 0xFF, 0, 0, sp6C[3]);
    geomVtxRecAppend(temp_ft2, temp_ft5_2, 0, 0, 0, 0xFF, 0, 0, sp6C[3]); } while (0);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(temp_ft2, temp_ft5, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    temp_ft3 = (s32) (sp58 + 2.0f);
    sp50 = temp_ft3;
    geomVtxRecAppend(temp_ft3, temp_ft5, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft3, temp_ft5_2, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft2, temp_ft5_2, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    uvVtxEndPoly();
    uvVtxSavePos();
    temp_ft2_2 = (s32) (__repair_phase_sp48 - 2.0f);
    sp58 = temp_ft2_2;
    geomVtxRecAppend(temp_ft2_2, temp_ft5, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft1, temp_ft5, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft1, temp_ft5_2, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft2_2, temp_ft5_2, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    uvVtxEndPoly();
    uvVtxSavePos();
    temp_ft1_2 = (s32) (__repair_phase_sp5C - 2.0f);
    sp58 = temp_ft1_2;
    geomVtxRecAppend(temp_ft2, temp_ft1_2, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft1, temp_ft1_2, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft1, temp_ft5_2, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft2, temp_ft5_2, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(temp_ft2, temp_ft5, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft1, temp_ft5, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    temp_ft0 = (s32) (__repair_phase_sp4C + 2.0f);
    sp5C = temp_ft0;
    geomVtxRecAppend(temp_ft1, temp_ft0, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    geomVtxRecAppend(temp_ft2, temp_ft0, 0, 0, 0, 0xFF, 0, 0, temp_s0);
    uvVtxEndPoly();
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x30C);
    temp_fv1_3 = 16.0f * temp_fv0;
    temp_ft3_2 = 255.0f * temp_fv0;
    sp6C[1] = sp6C[2] = temp_fv1_3;
    sp6C[0] = temp_ft3_2;
    gfxSetRenderMode(0x5B);
    uvVtxSavePos();
    temp_ft0_2 = (s32) sp6C[2];
    temp_ft2_3 = (s32) sp6C[1];
    temp_ft5_3 = (s32) sp6C[0];
    temp_a0 = 0x82 - temp_ft0_2;
    temp_a1 = 0x58 - temp_ft2_3;
    sp48 = temp_a1;
    sp50 = temp_a0;
    __repair_phase_sp58 = temp_ft2_3;
    __repair_phase_sp54 = temp_ft5_3;
    geomVtxRecAppend(temp_a0, temp_a1, 0, -0x400, -0x400, 0xFF, 0, 0, temp_ft5_3);
    temp_a0_2 = temp_ft0_2 + 0x82;
    sp4C = temp_a0_2;
    temp_s0 = __repair_phase_sp58;
    geomVtxRecAppend(temp_a0_2, temp_a1, 0, 0x400, -0x400, 0xFF, 0, 0, __repair_phase_sp54);
    temp_s0 += 44;
    temp_s0 += 44;
    geomVtxRecAppend(temp_a0_2, temp_s0, 0, 0x400, 0x400, 0xFF, 0, 0, __repair_phase_sp54);
    geomVtxRecAppend(temp_a0, temp_s0, 0, -0x400, 0x400, 0xFF, 0, 0, __repair_phase_sp54);
    uvVtxEndPoly();
    gfxSetRenderMode(0xFFF);
    temp_fv0 = getVehicleFrameTime(M2C_FIELD(arg0, M2C_UNK **, 0));
    M2C_FIELD(arg0, f32 *, 0x30C) = (f32) (M2C_FIELD(arg0, f32 *, 0x30C) + temp_fv0);
    if (M2C_FIELD(arg0, f32 *, 0x30C) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x30C) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x310) = (f32) (M2C_FIELD(arg0, f32 *, 0x310) + temp_fv0);
}
