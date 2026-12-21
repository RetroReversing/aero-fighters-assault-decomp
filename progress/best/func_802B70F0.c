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

void copy_matrix(void *, void *); /* matched callee */
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
void uvVtxSavePos(void); /* matched callee */
void uvGfxStatePush(void); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void func_8022AA40(void); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
f32 func_8022AE1C(f32, f32);                        /* extern */
s32 getObjectSlot(M2C_UNK);                 /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
extern u8 sGameMode;
extern f32 D_803416D8;
extern f32 D_803416DC;
extern f32 D_803416E0;
extern f32 D_803416E4;
extern f32 D_803416E8;
extern f32 D_803416EC;
extern f32 D_803416F0;

typedef struct { unsigned char pad_0[4]; int field_4; unsigned char pad_8[112]; int field_78; unsigned char pad_7C[441]; unsigned char field_235; } __repair_record_arg0;
void func_802B70F0(void *arg0_in, void *arg1, void *arg2, f32 *arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7, u8 arg8, u8 arg9) {
  void * arg0;
char *__repair_addr;

    f32 unset_f0;
    s32 spC0[2];
    f32 spDC;
    f32 spD8;
    s32 spD4;
    char sp90[0x44];
    f32 sp8C;
    M2C_UNK sp48;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_ft2;
    f32 var_ft5;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_ft1;
    s32 temp_ft1_2;
    s32 temp_ft3;
    s32 var_s0;
    s32 var_v0;
  arg0 = arg0_in;

    if (((__repair_record_arg0*)arg0)->field_78 & 0x200) {
__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 0));

        sp8C = 1.0f / M2C_FIELD(__repair_addr, f32 *, 0x7174);
        uvGfxStatePush();
        if (((__repair_record_arg0*)arg0)->field_235 != 0) {
            var_ft2 = (M2C_FIELD(arg1, f32 *, 0x34) - M2C_FIELD(arg2, f32 *, 0x34)) * 2.0f;
            var_fv1 = ((M2C_FIELD(arg1, f32 *, 0x30) - M2C_FIELD(arg2, f32 *, 0x30)) * 2.0f) / 76.0f;
        } else {
            var_fv1 = ((M2C_FIELD(arg1, f32 *, 0x30) - M2C_FIELD(arg2, f32 *, 0x30)) * 0.45f) / 76.0f;
            var_ft2 = (M2C_FIELD(arg1, f32 *, 0x34) - M2C_FIELD(arg2, f32 *, 0x34)) * 0.45f;
        }
        temp_ft4 = var_ft2 / 76.0f;
        var_ft2 = var_fv1;
        func_8022AA40();
        var_ft5 = unset_f0;
        if (unset_f0 <= 0.0f) {
            var_ft5 = D_803416DC;
        }
        spD8 = var_ft5;
        var_fv1_2 = (func_8022AE1C(temp_ft4 / var_ft5, var_fv1 / var_ft5) - *arg3) + D_803416E0;
        if (D_803416E4 < var_fv1_2) {
            var_fv1_2 -= D_803416E8;
        }
        if (var_fv1_2 <= D_803416EC) {
            var_fv1_2 += D_803416F0;
        }
        if (arg7 != 0) {
            arg4 = 0xF8;
            arg5 = 0xB8;
            arg6 = 0x60;
        }
        spDC = var_fv1_2;
        copy_matrix(&sp48, M2C_FIELD(arg0, s8 **, 0) + 0x7174);
        math_mtx4Identity(sp90);
        mtxRotateAxis(sp90, spDC, 0x7A);
        mtxTranslateBy(sp90, 0.0f, spD8, 0.0f);
        spD4 = (s32) (spC0[0] + (264.0f * sp8C));
        var_s0 = (s32) (spC0[1] + 51.0f);
        var_v0 = (sGameMode == 0xC) ? 1 : 0;
        if (var_v0 != 0) {
            spD4 += 0x25;
            if (getObjectSlot(1) == ((__repair_record_arg0*)arg0)->field_4) {
                var_s0 -= 4;
            } else {
                var_s0 += 5;
            }
        }
        uvVtxSavePos();
        if (arg8 != 0) {
            temp_fv0 = (f32) spD4;
            temp_ft1 = (s32) (temp_fv0 - 2.5f);
            geomVtxRecAppend(temp_ft1, var_s0, 0, 0, 0, arg4, arg5, arg6, 0x9E);
            temp_ft3 = (s32) ((f32) var_s0 - 2.5f);
            geomVtxRecAppend(temp_ft1, temp_ft3, 0, 0, 0, arg4, arg5, arg6, 0x9E);
            temp_ft1_2 = (s32) (temp_fv0 + 2.5f);
            geomVtxRecAppend(temp_ft1_2, temp_ft3, 0, 0, 0, arg4, arg5, arg6, 0x9E);
            geomVtxRecAppend(temp_ft1_2, var_s0, 0, 0, 0, arg4, arg5, arg6, 0x9E);
        } else if (arg9 != 0) {
            uvVtxSavePos();
            temp_fv0_2 = (f32) spD4;
            geomVtxRecAppend((s32) (temp_fv0_2 - 2.5f), var_s0, 0, 0, 0, arg4, arg5, arg6, 0x9E);
            temp_fv0_2 = temp_fv0_2 + 2.5f;
            geomVtxRecAppend((s32) temp_fv0_2, var_s0, 0, 0, 0, arg4, arg5, arg6, 0x9E);
            geomVtxRecAppend(spD4, (s32) ((f32) var_s0 + 2.5f), 0, 0, 0, arg4, arg5, arg6, 0x9E);
        } else {
            temp_fv0_3 = (f32) spD4;
            geomVtxRecAppend((s32) (temp_fv0_3 - 2.5f), var_s0, 0, 0, 0, arg4, arg5, arg6, 0x9E);
            geomVtxRecAppend(spD4, (s32) ((f32) var_s0 - 2.5f), 0, 0, 0, arg4, arg5, arg6, 0x9E);
            geomVtxRecAppend((s32) (temp_fv0_3 + 2.5f), var_s0, 0, 0, 0, arg4, arg5, arg6, 0x9E);
        }
        uvVtxEndPoly();
        uvGfxStatePop();
    }
}
