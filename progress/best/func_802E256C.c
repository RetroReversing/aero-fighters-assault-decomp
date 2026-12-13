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

f32 func_8022ADA8(f32, f32); /* matched callee */
f32 func_8022AE1C(f32, f32);                        /* extern */
f32 func_802CF450(f32, f32);                        /* extern */
f32 func_802D054C(f32, f32, f32, void *);           /* extern */
extern f32 D_80343D84;
extern f32 D_80343D88;
extern f32 D_80343D8C;
extern f32 D_80343D90;
extern f32 D_80343D94;

void func_802E256C(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    f32 unset_f0;
    f32 sp84[2];
    s32 __repair_unused_frame_0;
    M2C_UNK sp38;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fa1;
    s32 temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    u8 temp;

    temp = M2C_FIELD(arg0, u8 *, 0x8F0);
    {
      s32 sp68;
      s32 sp6C;
      s32 sp70;
      f32 sp7C;
      f32 temp_fv0_3;
      f32 temp_fv0_4;
      f32 var_fa0;
      f32 var_fv0;
      f32 var_fv1;
      f32 var_fv1_2;
      if (temp == 0) {
          temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
          M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp38);
          sp84[1] = sp68;
          sp84[0] = sp6C;
          temp_fv0 = func_802D054C(M2C_FIELD(arg0, f32 *, 0x8D8) - sp68, M2C_FIELD(arg0, f32 *, 0x8DC) - sp6C, M2C_FIELD(arg0, f32 *, 0x8E0) - sp70, arg0);
          var_fv1 = temp_fv0;
          if (temp_fv0 <= 0.0f) {
              var_fv1 = D_80343D84;
          }
          sp7C = var_fv1;
          unset_f0 = func_8022ADA8(M2C_FIELD(arg0, f32 *, 0x8D8) - sp84[1], M2C_FIELD(arg0, f32 *, 0x8DC) - sp84[0]);
          var_fv1_2 = unset_f0;
          if (unset_f0 <= 0.0f) {
              var_fv1_2 = D_80343D88;
          }
          temp_fv0_2 = sp84[1] - M2C_FIELD(arg0, f32 *, 0x8D8);
          temp_ft4 = -(sp84[0] - M2C_FIELD(arg0, f32 *, 0x8DC));
          if (temp_ft4 == 0.0f) {
              if (temp_fv0_2 >= 0.0f) {
                  var_fa1 = 0.0f;
              } else {
                  var_fa1 = D_80343D8C;
              }
          } else {
              var_fa1 = func_8022AE1C(temp_fv0_2 / var_fv1_2, temp_ft4 / var_fv1_2);
          }
          temp_fv1 = -func_802CF450(M2C_FIELD(arg0, f32 *, 0xB0), var_fa1);
          var_fa0 = temp_fv1;
          if (temp_fv1 > 0.0f) {
              var_fv0 = temp_fv1;
          } else {
              var_fv0 = -temp_fv1;
          }
          if (var_fv0 < D_80343D90) {
              var_fa0 = 0.0f;
          }
          temp_fv0_3 = var_fa0 * 5.0f;
          temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x8E8);
          M2C_FIELD(arg0, f32 *, 0x9C) = temp_fv0_3;
          if (temp_fv1_2 < temp_fv0_3) {
              M2C_FIELD(arg0, f32 *, 0x9C) = temp_fv1_2;
          } else {
              temp_fv0_4 = -temp_fv1_2;
              if (M2C_FIELD(arg0, f32 *, 0x9C) < temp_fv0_4) {
                  M2C_FIELD(arg0, f32 *, 0x9C) = temp_fv0_4;
              }
          }
          temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x8E4);
          temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x8C);
          M2C_FIELD(arg0, s32 *, 0x40) = 0;
          M2C_FIELD(arg0, f32 *, 0x98) = temp_fv0_5;
          M2C_FIELD(arg0, f32 *, 0x5CC) = (f32) M2C_FIELD(arg0, f32 *, 0x8E0);
          if (temp_fv1_3 < temp_fv0_5) {
              M2C_FIELD(arg0, f32 *, 0x98) = temp_fv1_3;
          }
          temp_fv0_6 = M2C_FIELD(arg0, f32 *, 0x88);
          if (M2C_FIELD(arg0, f32 *, 0x98) < temp_fv0_6) {
              M2C_FIELD(arg0, f32 *, 0x98) = temp_fv0_6;
          }
          if ((sp7C < 10.0f) || ((sp7C < 300.0f) && (M2C_FIELD(arg0, f32 *, 0x8EC) < sp7C))) {
              temp_a0 = M2C_FIELD(arg0, s32 *, 0x7E4) + 1;
              M2C_FIELD(arg0, s32 *, 0x7E4) = temp_a0;
              if (M2C_FIELD(arg0, s32 *, 0x7E0) == temp_a0) {
                  M2C_FIELD(arg0, u8 *, 0x8F0) = 1U;
                  M2C_FIELD(arg0, u8 *, 0x19B) = 1;
              } else {
                  sp68 = (temp_a0 * 0xC); temp_v0_2 = arg0 + sp68;
                  M2C_FIELD(arg0, f32 *, 0x8D8) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x7E8);
                  sp6C = (temp_a0 * 4); temp_v1 = arg0 + sp6C;
                  M2C_FIELD(arg0, f32 *, 0x8DC) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x7EC);
                  M2C_FIELD(arg0, f32 *, 0x8E0) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x7F0);
                  M2C_FIELD(arg0, f32 *, 0x8EC) = (f32) D_80343D94;
                  M2C_FIELD(arg0, f32 *, 0x8E8) = (f32) M2C_FIELD(temp_v1, f32 *, 0x8A8);
                  M2C_FIELD(arg0, f32 *, 0x8E4) = (f32) M2C_FIELD(temp_v1, f32 *, 0x878);
              }
          } else {
              M2C_FIELD(arg0, f32 *, 0x8EC) = sp7C;
          }
      }
      M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    }
}
