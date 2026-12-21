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

void mtxCopy(void *, void *); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void copyObjMatrixFrom20(s32); /* matched callee */
void resetSubObjMtxAndCopy(s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK applyAnimLine(M2C_UNK, s32, M2C_UNK, f32);  /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, void *);        /* extern */
M2C_UNK uvDobjGetPosm(s32, M2C_UNK, void *);        /* extern */
M2C_UNK buildFacingMatrix(M2C_UNK *, void *, M2C_UNK *); /* extern */
M2C_UNK updatePulseIntensity(void *, s16);                 /* extern */
M2C_UNK updateChannelLevels(void *);                      /* extern */
M2C_UNK initAttachedObj(void *, void *);              /* extern */
M2C_UNK mtxRotateAxis(void *, f32, M2C_UNK);        /* extern */
extern M2C_UNK D_80323720;
extern void *gSlotBase;
extern f32 D_8033F07C;
extern f32 D_8033F080;
extern f32 D_8033F084;
extern f32 D_8033F088;
extern f32 D_8033F08C;
extern f64 D_8033F090;
extern f64 D_8033F098;
extern f32 D_8033F0A0;
extern f32 D_8033F0A4;
extern f32 D_8033F0A8;

s32 func_8028FC18(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp[256];
    M2C_UNK sp190;
    f32 sp180;
    u8 *sp17C;
    M2C_UNK sp144;
    M2C_UNK sp104;
    M2C_UNK spBC;
    f32 spAC[3];
    f32 sp7C;
    M2C_UNK sp3C;
    void *sp34;
    s32 sp30;                                       /* compiler-managed */
    void *sp2C;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft4;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fv0_4;
    s16 temp_t2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a3;
    void *temp_a3_2;

    sp180 = 0.0f;
    sp17C = gSlotBase;
    M2C_MEMCPY_ALIGNED(&sp144, &D_80323720, 0x30);
    M2C_FIELD(&sp144, s32 *, 0x30) = (s32) M2C_FIELD(&D_80323720, s32 *, 0x30);
    M2C_FIELD((&sp144 + 0x30), s32 *, 4) = (s32) M2C_FIELD((&D_80323720 + 0x30), s32 *, 4);
    updateChannelLevels(arg0);
    temp_t2 = M2C_FIELD(arg0, s16 *, 0x1E);
    switch (temp_t2) {
    case 0x6D:
    case 0x6F:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7A:
    case 0x7B:
    case 0x7C:
        break;
    case 0x75:
        sp180 = -1.0f;
        break;
    case 0x6E:
        sp180 = -1.0f;
        break;
    case 0x74:
        sp180 = -1.0f;
        break;
    }
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x2C);
    M2C_FIELD(arg0, s8 *, 0x1A0) = 1;
    if (temp_v0 != 0) {
        if (temp_v0 == 1) {
            var_fv1 = D_8033F07C;
        } else {
            var_fv1 = D_8033F080;
        }
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + var_fv1);
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x30);
        if (temp_fv0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
        } else if (temp_fv0 > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
        }
        applyAnimLine(0, M2C_FIELD(arg0, s32 *, 0x414), 0xF, M2C_FIELD(arg0, f32 *, 0x30));
    }
    temp_v0_2 = M2C_FIELD(arg0, s16 *, 0x34);
    if (temp_v0_2 != 0) {
        if (temp_v0_2 == 1) {
            var_fv1_2 = D_8033F084;
        } else {
            var_fv1_2 = D_8033F088;
        }
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) + var_fv1_2);
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x38);
        if (temp_fv0_2 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
        } else if (temp_fv0_2 > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
        }
        applyAnimLine(0, M2C_FIELD(arg0, s32 *, 0x414), 0x10, M2C_FIELD(arg0, f32 *, 0x38));
        temp_a2 = arg0 + 0x418;
        sp34 = temp_a2;
        uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 0x414), 1, temp_a2);
        M2C_FIELD(arg0, f32 *, 0x450) = (f32) (M2C_FIELD(arg0, f32 *, 0x450) + (3.0f + sp180));
        getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x63C), 0, temp_a2);
        getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x638), 0, temp_a2);
    }
    sp34 = arg0 + 0x418;
    if (M2C_FIELD(arg0, s16 *, 0x1A) == 3) {
        M2C_FIELD(arg0, s16 *, 0x34) = 0;
        mtxTranslateBy(sp34, 0.0f, M2C_FIELD(arg0, f32 *, 0xC), 0.0f);
        getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x63C), 0, sp34);
        temp_a2_2 = arg0 + 0x13C;
        sp2C = temp_a2_2;
        mtxCopy(temp_a2_2, sp34);
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0xC);
        if (temp_fv0_3 < 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_fv0_3 + D_8033F08C);
        }
        getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x638), 0, temp_a2_2);
    }
    {
      s32 spF0;
      s32 spEC;
      s32 spF4;
      if (M2C_FIELD(arg0, u8 *, 0xC5) != 0) {
          math_mtx4Identity(&sp7C);
          temp_a3 = sp17C + 0x10;
          sp30 = (s32) temp_a3;
          copyObjMatrixFrom20((s32) temp_a3);
          temp_fv1 = M2C_FIELD(arg0, f32 *, 0x118);
          var_fa1 = spF0;
          temp_fv0_4 = (f64) spEC;
          var_ft4 = spF4;
          var_fa0 = spEC;
          if (temp_fv0_4 < ((f64) temp_fv1 - 1.0)) {
              var_fa0 = (f32) (temp_fv0_4 + ((f64) (temp_fv1 - spEC) * D_8033F090));
          }
          temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x11C);
          if (temp_fv0_5 < spF0) {
              var_fa1 = (f32) ((f64) spF0 + ((f64) (temp_fv0_5 - spF0) * D_8033F098));
          }
          temp_fv0_6 = M2C_FIELD(arg0, f32 *, 0x120);
          if (spF4 < temp_fv0_6) {
              var_ft4 = (f32) ((f64) spF4 - ((f64) (temp_fv0_6 - spF4) * D_8033F098));
          }
          spAC[0] = var_fa0;
          spAC[1] = var_fa1;
          spAC[2] = var_ft4;
          resetSubObjMtxAndCopy((s32) temp_a3);
      }
      temp_a3_2 = sp17C + 0x10;
      if (M2C_FIELD(arg0, u8 *, 0x80) != 0) {
          sp30 = temp_a3_2;
          copyObjMatrixFrom20((s32) temp_a3_2);
          buildFacingMatrix(&sp190, sp34, &sp3C);
          resetSubObjMtxAndCopy((s32) sp30);
      }
      if (M2C_FIELD(arg0, s16 *, 0x1A) == 6) {
          temp_v1 = M2C_FIELD(arg0, s16 *, 0x2A);
          if (temp_v1 < 0xE) {
              mtxRotateAxis(sp34, D_8033F0A0 * M2C_FIELD((sp + (temp_v1 * 4)), f32 *, 0x144), 0x78);
              getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x63C), 0, sp34);
              M2C_FIELD(arg0, s16 *, 0x2A) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A) + 1);
          }
      }
      if (M2C_FIELD(arg0, s16 *, 0x1A) == 4) {
          mtxTranslateBy(sp34, 0.0f, M2C_FIELD(arg0, f32 *, 0xC), 0.0f);
          getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x638), 0, sp34);
          getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x63C), 0, sp34);
          M2C_FIELD(arg0, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) - D_8033F0A4);
          if (M2C_FIELD(arg0, f32 *, 0xC) <= 0.0f) {
              M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
          }
      }
      if (M2C_FIELD(arg0, s16 *, 0x1A) == 5) {
          mtxRotateAxis(sp34, 0.0523599f, 0x78);
          mtxTranslateBy(sp34, 0.0f, M2C_FIELD(arg0, f32 *, 0xC), 0.0f);
          getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x638), 0, sp34);
          mtxRotateAxis(sp34, -0.0523599f, 0x78);
          getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x63C), 0, sp34);
          temp_fv0_7 = M2C_FIELD(arg0, f32 *, 0xC);
          if (temp_fv0_7 < 5.0f) {
              M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_fv0_7 + D_8033F0A8);
          }
          if (M2C_FIELD(arg0, f32 *, 0xC) >= 5.0f) {
              M2C_FIELD(M2C_FIELD(sp17C, M2C_UNK **, 0x71C4), s16 *, 0xF2) = 1;
          }
      }
      mtxCopy(&sp104, sp34);
      initAttachedObj(arg0 + 0x364, sp34);
      mtxCopy(arg0 + 0x45C, &sp104);
      M2C_FIELD(arg0, s8 *, 0x504) = 1;
      mtxCopy(arg0 + 0x54C, &sp104);
      M2C_FIELD(arg0, s8 *, 0x5F4) = 1;
      updatePulseIntensity(arg0, M2C_FIELD(arg0, s16 *, 0x19E));
      return 1;
    }
}
