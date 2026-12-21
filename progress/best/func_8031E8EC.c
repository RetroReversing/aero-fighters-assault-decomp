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

void getChanMatrix(s32, s32, s32); /* matched callee */
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
void uvVtxSavePos(void); /* matched callee */
void gfxPopMatrix(void); /* matched callee */
void uvGfxStatePush(void); /* matched callee */
f32 func_80320150(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK func_80221F44(f32, f32, f32, f32);          /* extern */
M2C_UNK gfxMatrixHandleCreate(f32 *);                       /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK uvGfxStateClearFlags(M2C_UNK);                     /* extern */
M2C_UNK gfxSetRenderMode(f32, s32);               /* extern */
M2C_UNK scaleMatrix(f32 *, f32, f32, f32);        /* extern */
f32 func_8023CE00(f32, f32);                        /* extern */
M2C_UNK func_803201F0(f32, f32 *, f32 *);    /* extern */
extern f32 D_803478D8;
extern f32 D_803478DC;
extern f32 D_803478E0;
extern f32 D_803478E4;
extern f32 D_803478E8;
extern f32 D_803478EC;
extern f32 D_803478F0;
extern f32 D_803478F4;
extern f32 D_803478F8;
extern f32 D_803478FC;
extern f32 D_80347900;
extern f32 D_80347904;
extern u8 D_80348BC0;
extern u8 D_80349440[];

typedef struct { float field_0; float field_4; } __repair_record_temp_v0_5;
typedef struct {
    char pad0[0x34];
    f32 m34;
    f32 m38;
    f32 m3C;
    char pad40[0x4];
    f32 m44;
    f32 m48;
    f32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    char pad5C[0x10];
    f32 m6C;
    s16 m70;
    s16 m72;
    char pad74[0x2];
    s16 m76;
    s16 m78;
    s16 m7A;
    s16 m7C;
    s16 m7E;
    s16 m80;
    s16 m82;
    s16 m84;
    s16 m86;
    s16 m88;
    char pad8A[0xE];
    s16 m98;
    s16 m9A;
    s16 m9C;
    char pad9E[0x2];
    f32 mA0;
    s16 mA4;
    s16 mA6;
    f32 mA8;
    u8 mAC;
    char padAD[0x7];
    s16 mB4;
    char padB6[0x2];
    s32 mB8;
    s16 mBC;
    s16 mBE;
    s16 mC0;
    s16 mC2;
    char padC4[0x2];
    s16 mC6;
    char padC8[0xC];
    s16 mD4;
    s16 mD6;
    s16 mD8;
    char padDA[0x2];
    s32 mDC;
    s16 mE0;
    s16 mE2;
    s16 mE4;
    s16 mE6;
    s16 mE8;
} Rec_func_8031E8EC_arg0;
typedef struct {
    f32 m0;
    char pad4[0x8];
    f32 mC;
} Rec_func_8031E8EC_temp_v0_6;
typedef struct {
    char pad0[0x4];
    f32 m4;
} Rec_func_8031E8EC_temp_v0_7;
typedef struct {
    char pad0[0x8];
    f32 m8;
} Rec_func_8031E8EC_temp_v0_8;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8031E8EC_temp_v1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_8031E8EC_temp_v0_9;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
} Rec_func_8031E8EC_temp_t0;

void func_8031E8EC(void *arg0, s32 arg1) {
    f32 __repair_pin_0;
    
    f32 sp1D8[6];
    
    f32 sp1B4[3];
    f32 sp190[9];
    f32 sp188;
    f32 sp17C;
    f32 sp178;
    s32 sp174;
    s16 sp172;
    s16 sp170;
    s16 sp16E;
    s16 sp16C;
    s16 sp16A;
    s16 sp168;
    s16 sp166;
    s16 sp164;
    M2C_UNK sp11C;
    f32 sp10C[3];
    f32 spDC;
    f32 sp80[2];
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_ft3_4;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs4;
    f32 var_fs5;
    f32 var_fv1;
    s16 temp_v0_10;
    s16 temp_v0_11;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v1_2;
    s16 var_s1;
    s16 var_s2;
    s16 var_s3;
    s16 var_s4;
    s16 var_s5;
    s16 var_s6;
    s32 temp_ft0;
s32 __repair_phase_temp_ft0;
    
    s32 temp_lo;
    void *temp_v0_5;
    void *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;
    void *temp_v1;
    f32 temp;

    var_s6 = 0;
    if (((((Rec_func_8031E8EC_arg0 *) arg0)->mAC) != 0) && ((((Rec_func_8031E8EC_arg0 *) arg0)->mD4) > 0)) {
      f32 sp1C0[6];
      s32 sp14C[3];
        math_mtx4Identity(&spDC);
        temp_fv0 = (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m70);
        scaleMatrix(&spDC, (((Rec_func_8031E8EC_arg0 *) arg0)->m44) / temp_fv0, (((Rec_func_8031E8EC_arg0 *) arg0)->m48) / temp_fv0, (((Rec_func_8031E8EC_arg0 *) arg0)->m4C) / temp_fv0);
        sp10C[0] = (((Rec_func_8031E8EC_arg0 *) arg0)->m34);
        sp10C[1] = (((Rec_func_8031E8EC_arg0 *) arg0)->m38);
        sp10C[2] = (((Rec_func_8031E8EC_arg0 *) arg0)->m3C);
        getChanMatrix(arg1, 1, (s32) &sp11C);
        temp = sp10C[0] - sp14C[0];
        temp_fv0_2 = temp;
        temp_fv1 = sp10C[1] - sp14C[1];
        sp1C0[0] = temp_fv0_2;
        temp_fa1 = sp10C[2] - sp14C[2];
        sp1C0[1] = temp_fv1;
        sp1C0[2] = temp_fa1;
        sp174 = (temp_fv1 * temp_fv1) + (temp_fa1 * temp_fa1);
        temp_fv0_3 = func_8023CE00((temp_fv0_2 * temp_fv0_2) + sp174, temp_fa1);
        if (!(temp_fv0_3 < D_803478D8) && !((((Rec_func_8031E8EC_arg0 *) arg0)->m6C) < temp_fv0_3)) {
            sp1C0[0] /= temp_fv0_3;
            sp1C0[1] /= temp_fv0_3;
            sp1C0[2] /= temp_fv0_3;
            gfxMatrixHandleCreate(&spDC);
            uvGfxStatePush();
            uvGfxStateSetFlags(0x800000);
            uvGfxStateClearFlags(0x04120000);
            if ((((Rec_func_8031E8EC_arg0 *) arg0)->m86) != 0) {
                uvGfxStateSetFlags(0x400000);
            } else {
                uvGfxStateClearFlags(0x400000);
            }
            if ((((Rec_func_8031E8EC_arg0 *) arg0)->m88) != 0) {
                uvGfxStateSetFlags(0x200000);
            } else {
                uvGfxStateClearFlags(0x200000);
            }
            func_80221F44((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m7E) * D_803478DC, (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m80) * D_803478DC, (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m82) * D_803478DC, (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m84) * D_803478DC);
            if (D_80348BC0 == 0) {
      s16 temp_v0;
                temp_v0 = (((Rec_func_8031E8EC_arg0 *) arg0)->mA4);
                if (0 == temp_v0) {
                    (((Rec_func_8031E8EC_arg0 *) arg0)->mA8) = 0.0f;
                } else {
                    switch (temp_v0)
                    {
                      case 1:
                                                (((Rec_func_8031E8EC_arg0 *) arg0)->mA8) = (f32) ((((Rec_func_8031E8EC_arg0 *) arg0)->mA8) + ((((Rec_func_8031E8EC_arg0 *) arg0)->mA0) / 30.0f));
                                                if ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mA6) < (((Rec_func_8031E8EC_arg0 *) arg0)->mA8)) {
                                                    f32 var_ft2_a2;
                                                    var_ft2_a2 = 0.0f;
                        (((Rec_func_8031E8EC_arg0 *) arg0)->mA8) = var_ft2_a2;
                        block_20: ;
                                                }
                        break;

                      case 2:
                        temp_v0_2 = (((Rec_func_8031E8EC_arg0 *) arg0)->mA6);
                        (((Rec_func_8031E8EC_arg0 *) arg0)->mA8) = (f32) ((((Rec_func_8031E8EC_arg0 *) arg0)->mA8) + ((((Rec_func_8031E8EC_arg0 *) arg0)->mA0) / 30.0f));
                        if ((f32) temp_v0_2 <= (((Rec_func_8031E8EC_arg0 *) arg0)->mA8)) {
                            f32 var_ft2_a1;
                            var_ft2_a1 = (f32) (temp_v0_2 - 1);
                            (((Rec_func_8031E8EC_arg0 *) arg0)->mA8) = var_ft2_a1; goto block_20;
                        }
                        break;
                    }
                }
            }
            temp_v0_3 = (((Rec_func_8031E8EC_arg0 *) arg0)->mD6);
            var_s5 = 0;
            sp17C = (f32) ((((Rec_func_8031E8EC_arg0 *) arg0)->mB4) - 1) / (f32) temp_v0_3;
            sp178 = (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mC2) / (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mC0);
            if (temp_v0_3 > 0) {
                do {
                    temp_ft0 = ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mBE) * D_803478E0); var_fs4 = ((((sp17C * (f32) var_s5)))) + (((temp_ft0)));
                    if (((f32) ((((Rec_func_8031E8EC_arg0 *) arg0)->mB4) - 1)) <= var_fs4) {
                        var_fs4 -= ((f32) ((((Rec_func_8031E8EC_arg0 *) arg0)->mB4) - 1));
                    }
                    __repair_phase_temp_ft0 = (s32) var_fs4;
                    temp_fa0 = (__repair_pin_0 = 1.0f) - (var_fs4 - (f32) (s16) __repair_phase_temp_ft0);
                    sp188 = var_fs4 / (f32) ((((Rec_func_8031E8EC_arg0 *) arg0)->mD4));
                    if ((f32) (((((Rec_func_8031E8EC_arg0 *) arg0)->mD4)) - 1) <= var_fs4) {
                        var_fs5 = 0.0f;
                        sp1D8[3] = 0.0f;
                        sp1D8[4] = 0.0f;
                        sp1D8[5] = 0.0f;
                        sp1D8[0] = 0.0f;
                        sp1D8[1] = 0.0f;
                        sp1D8[2] = 0.0f;
                        sp1B4[0] = 0.0f;
                        sp1B4[1] = 0.0f;
                        sp1B4[2] = 0.0f;
                    } else {
                        if ((s16) __repair_phase_temp_ft0 < ((((Rec_func_8031E8EC_arg0 *) arg0)->mBC) - 1)) {
                            temp_v0_5 = (((Rec_func_8031E8EC_arg0 *) arg0)->mB8) + ((s16) __repair_phase_temp_ft0 * 4);
                            var_fs5 = D_803478E4 * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mC6) * ((((__repair_record_temp_v0_5*)temp_v0_5)->field_0 * temp_fa0) + (((__repair_record_temp_v0_5*)temp_v0_5)->field_4 * (var_fs4 - (f32) (s16) __repair_phase_temp_ft0)));
                        } else {
                            var_fs5 = D_803478E8 * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mC6);
                        }
                        temp_lo = (s16) __repair_phase_temp_ft0 * 0xC;
                        temp_v0_6 = (((Rec_func_8031E8EC_arg0 *) arg0)->mDC) + temp_lo;
                        temp_v1 = (var_s5 * 0xC) + D_80349440;
                        temp_ft1 = (((((Rec_func_8031E8EC_temp_v0_6 *) temp_v0_6)->m0) * temp_fa0) + ((((Rec_func_8031E8EC_temp_v0_6 *) temp_v0_6)->mC) * (var_fs4 - (f32) (s16) __repair_phase_temp_ft0)) + (((Rec_func_8031E8EC_arg0 *) arg0)->m50)) * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m70);
                        sp1D8[3] = temp_ft1;
                        temp_v0_7 = (((Rec_func_8031E8EC_arg0 *) arg0)->mDC) + temp_lo;
                        temp_ft2 = (((((Rec_func_8031E8EC_temp_v0_7 *) temp_v0_7)->m4) * temp_fa0) + (M2C_FIELD((temp_v0_7 + 0xC), f32 *, 4) * (var_fs4 - (f32) (s16) __repair_phase_temp_ft0)) + (((Rec_func_8031E8EC_arg0 *) arg0)->m54)) * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m70);
                        sp1D8[4] = temp_ft2;
                        temp_v0_8 = (((Rec_func_8031E8EC_arg0 *) arg0)->mDC) + temp_lo;
                        temp_ft3 = (((((Rec_func_8031E8EC_temp_v0_8 *) temp_v0_8)->m8) * temp_fa0) + (M2C_FIELD((temp_v0_8 + 0xC), f32 *, 8) * (var_fs4 - (f32) (s16) __repair_phase_temp_ft0)) + (((Rec_func_8031E8EC_arg0 *) arg0)->m58)) * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m70);
                        sp1D8[5] = temp_ft3;
                        sp80[0] = temp_ft1;
                        temp_fv0_5 = ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mE8) / 255.0f) * sp188;
                        sp1D8[3] = sp80[0] + (temp_fv0_5 * (((Rec_func_8031E8EC_temp_v1 *) temp_v1)->m0));
                        sp1D8[4] = temp_ft2 + (temp_fv0_5 * (((Rec_func_8031E8EC_temp_v1 *) temp_v1)->m4));
                        sp1D8[5] = temp_ft3 + (temp_fv0_5 * (((Rec_func_8031E8EC_temp_v1 *) temp_v1)->m8));
                        temp_v0_9 = (((Rec_func_8031E8EC_arg0 *) arg0)->mDC) + temp_lo;
                        { u8 *__fence_temp_v0_9; do { __fence_temp_v0_9 = temp_v0_9; } while (0); temp_v1 = __fence_temp_v0_9 + 0xC; }
                        sp1D8[0] = (((Rec_func_8031E8EC_temp_v0_9 *) temp_v0_9)->m0) - (((Rec_func_8031E8EC_temp_v0_9 *) temp_v0_9)->mC);
                        sp1D8[1] = (((Rec_func_8031E8EC_temp_v0_9 *) temp_v0_9)->m4) - (((Rec_func_8031E8EC_temp_t0 *) temp_v1)->m4);
                        sp1D8[2] = (((Rec_func_8031E8EC_temp_v0_9 *) temp_v0_9)->m8) - (((Rec_func_8031E8EC_temp_t0 *) temp_v1)->m8);
                        func_803201F0(temp_fa0, sp1B4, sp1D8);
                        func_80320150(sp1B4);
                    }
                    temp_ft0_2 = sp1D8[0] * (D_803478EC * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mD8) * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m70));
                    temp_ft3_2 = sp1D8[1] * (D_803478EC * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mD8) * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m70));
                    temp_ft2_2 = sp1D8[2] * (D_803478EC * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mD8) * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m70));
                    sp190[6] = temp_ft0_2;
                    sp190[7] = temp_ft3_2;
                    sp190[8] = temp_ft2_2;
                    sp80[0] = temp_ft0_2;
                    temp_fv0_7 = var_fs5 * D_803478F0 * (f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m70);
                    temp_fa0_2 = sp1B4[0] * temp_fv0_7;
                    temp_ft1_2 = sp80[0];
                    sp80[0] = temp_ft2_2;
                    temp_fa1_2 = sp1B4[1] * temp_fv0_7;
                    temp_ft0_3 = temp_ft1_2 * D_803478F4;
                    sp80[1] = temp_ft1_2;
                    temp_ft1_3 = sp80[0];
                    temp_ft2_3 = temp_ft3_2 * D_803478F8;
                    sp190[3] = temp_fa0_2;
                    sp190[4] = temp_fa1_2;
                    sp80[0] = temp_ft0_3;
                    sp1C0[3] = temp_ft0_3;
                    temp_fs1 = temp_ft2_3 + temp_fa1_2;
                    sp1C0[4] = temp_ft2_3;
                    sp1C0[5] = temp_ft1_3 * D_803478FC;
                    sp80[0] = temp_ft3_2;
                    temp_fs0 = temp_ft0_3 + temp_fa0_2;
                    temp_ft3_3 = temp_ft0_3 - sp190[3];
                    sp190[3] = temp_fs0;
                    sp190[0] = temp_ft3_3;
                    temp_ft3_4 = sp190[4];
                    sp190[4] = temp_fs1;
                    sp190[1] = temp_ft2_3 - temp_ft3_4;
                    temp_ft4 = sp1B4[2] * temp_fv0_7;
                    temp_ft5 = sp1C0[5] - temp_ft4;
                    temp_fs2 = sp1C0[5] + temp_ft4;
                    sp190[2] = temp_ft5;
                    sp190[5] = temp_fs2;
                    sp164 = (s16) (s32) (sp1D8[3] + sp80[1]);
                    sp166 = (s16) (s32) (sp1D8[4] + temp_ft3_2);
                    sp168 = (s16) (s32) (sp1D8[5] + temp_ft1_3);
                    sp16A = (s16) (s32) (sp1D8[3] + temp_fs0);
                    sp16C = (s16) (s32) (sp1D8[4] + temp_fs1);
                    sp16E = (s16) (s32) (sp1D8[5] + temp_fs2);
                    sp170 = (s16) (s32) (sp1D8[3] + sp190[0]);
                    temp_fs3 = 3.0f * sp188;
                    sp172 = (s16) (s32) (sp1D8[4] + sp190[1]);
                    sp174 = (s16) (s32) (sp1D8[5] + temp_ft5);
                    var_fv1 = temp_fs3;
                    if (temp_fs3 > (__repair_pin_0 = 1.0f)) {
                        var_fv1 = 1.0f;
                    }
                    temp_v1_2 = (((Rec_func_8031E8EC_arg0 *) arg0)->m72);
                    temp_fv0_8 = (__repair_pin_0 = 1.0f) - var_fv1;
                    var_s4 = (s16) (s32) (((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m7A) * var_fv1) + ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mE4) * temp_fv0_8));
                    temp_ft0 = (s32) (((__repair_pin_0 = 1.0f) - sp188) * (f32) (s16) (s32) (((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m7C) * var_fv1) + ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mE6) * temp_fv0_8)));
                    var_s3 = (s16) (s32) (((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m78) * var_fv1) + ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mE2) * temp_fv0_8));
                    var_s2 = (s16) (s32) (((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m76) * var_fv1) + ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mE0) * temp_fv0_8));
                    if (temp_v1_2 < (s16) temp_ft0) {
                        var_s1 = temp_v1_2;
                    } else {
                        var_s1 = (s16) temp_ft0;
                    }
                    if (((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->mD4) - sp178) <= var_fs4) {
                        var_s2 = 0xFF;
                        var_s3 = 0;
                        var_s4 = 0;
                        var_s1 = 0xFF;
                    }
                    temp_v0_10 = (((Rec_func_8031E8EC_arg0 *) arg0)->mA4);
                    switch (temp_v0_10) {
                        case 0:
                            var_s6 = 0;
                            break;
                        case 1:
                            var_s6 = (s16) ((s32) (var_s5 + (s32) (((Rec_func_8031E8EC_arg0 *) arg0)->mA8)) % (s16) (((Rec_func_8031E8EC_arg0 *) arg0)->mA6));
                            break;
                        case 2:
                            temp_v0_11 = (((Rec_func_8031E8EC_arg0 *) arg0)->mA6);
                            var_s6 = (s16) (s32) (((Rec_func_8031E8EC_arg0 *) arg0)->mA8);
                            if (var_s6 >= temp_v0_11) {
                                var_s6 = temp_v0_11 - 1;
                            }
                            break;
                    }
                    gfxSetRenderMode(temp_fa1_2, (((Rec_func_8031E8EC_arg0 *) arg0)->m9C) + var_s6);
                    uvVtxSavePos();
                    geomVtxRecAppend((s32) sp164, (s32) sp166, (s32) sp168, (s32) ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m98) * 0.5f) << 5, (s32) ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m9A) * 1.5f) << 5, (s32) var_s2, (s32) var_s3, (s32) var_s4, (s32) var_s1);
                    geomVtxRecAppend((s32) sp16A, (s32) sp16C, (s32) sp16E, (s32) ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m98) * D_80347900) << 5, 0, (s32) var_s2, (s32) var_s3, (s32) var_s4, (s32) var_s1);
                    geomVtxRecAppend((s32) sp170, (s32) sp172, (s32) sp174, (s32) ((f32) (((Rec_func_8031E8EC_arg0 *) arg0)->m98) * D_80347904) << 5, 0, (s32) var_s2, (s32) var_s3, (s32) var_s4, (s32) var_s1);
                    uvVtxEndPoly();
                    var_s5 += 1;
                } while (var_s5 < (((Rec_func_8031E8EC_arg0 *) arg0)->mD6));
            }
            gfxPopMatrix();
            uvGfxStatePop();
        }
    }
}
