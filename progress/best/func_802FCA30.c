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

M2C_UNK geomVtxRecAppend(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK uvVtxSavePos();                            /* extern */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK gfxPopMatrix();                            /* extern */
M2C_UNK gfxMatrixHandleCreate(M2C_UNK *);                   /* extern */
M2C_UNK uvGfxStatePush(void);                /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK copy_matrix(M2C_UNK *, void *);           /* extern */
M2C_UNK scaleMatrix(M2C_UNK *, f32, f32, M2C_UNK); /* extern */
M2C_UNK setStateRenderMode(void *, M2C_UNK);             /* extern */
extern f32 D_80344910;
extern f32 D_80344914[];
extern f32 D_80344918;
extern f32 D_8034491C;
extern f32 D_80344920[];

typedef struct { unsigned char pad_0[136]; float field_88; float field_8C; float field_90; float field_94; unsigned char pad_98[4]; float field_9C; float field_A0; float field_A4; } __repair_record_arg0;
void func_802FCA30(u8 *arg0_in) {
    s16 dead_count_0 = 0;
    s16 dead_count_1 = 0;
    s16 dead_count_2 = 0;
    s16 dead_count_3 = 0;
    f32 __repair_fzero = 0.0f;

  u8 * arg0;
    s32 sp38;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    M2C_UNK sp60;
    f32 temp_fv0;
    f32 var_fa0;
    f32 var_fv0;
    f32 var_fv1;
    
    s32 temp_t7;
    f32 temp;
    u8 temp2;
  arg0 = arg0_in;

    temp2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x716C);
    if (temp2 != 0) {
        f32 temp3;
        temp3 = ((__repair_record_arg0*)arg0)->field_9C;
        var_fa0 = 57.29578f;
        temp_fv0 = var_fa0 * temp3;
        if (temp_fv0 > 0.0f) {
            var_fv1 = temp_fv0;
        } else {
            var_fv1 = -temp_fv0;
        }
        temp3 = ((__repair_record_arg0*)arg0)->field_90 * (var_fv1 * D_80344914[0]);
        temp_fv0 = var_fa0 * ((__repair_record_arg0*)arg0)->field_A0;
        if (temp_fv0 > 0.0f) {
            var_fv1 = temp_fv0;
        } else {
            var_fv1 = -temp_fv0;
        }
        var_fv1 = var_fv1 * D_80344918;
        if (var_fv1 > 1.0f) {
            if (temp_fv0 > 0.0f) {
                var_fv1 = (temp_fv0 * D_80344918) - 1.0f;
            } else {
                f32 var_fa0_a1;
                var_fa0_a1 = -temp_fv0;
                var_fv1 = (var_fa0_a1 * D_80344918) - 1.0f;
            }
        } else {
            if (temp_fv0 > 0.0f) {
                var_fa0 = temp_fv0;
            } else {
                var_fa0 = -temp_fv0;
            }
            var_fv1 = -((var_fa0 * D_80344918) - 1.0f);
        }
        sp58 = (1.0f - var_fv1);
        sp58 *= (((__repair_record_arg0*)arg0)->field_94);
        sp54 = ((__repair_record_arg0*)arg0)->field_A4 * D_8034491C * 5.0f;
        do { uvGfxStatePush();            dead_count_0++;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
 } while (0);
        uvGfxStateSetFlags(0xE00000);
        setStateRenderMode(arg0, 0);
        copy_matrix(&sp60, arg0 + 4);
        scaleMatrix(&sp60, ((((__repair_record_arg0*)arg0)->field_88 * 0.5f) + D_80344920[0]) - (sp58 * 0.5f), ((__repair_record_arg0*)arg0)->field_8C - temp3, 0x3F800000);
        gfxMatrixHandleCreate(&sp60);
        var_fv1 = __repair_fzero;
        temp_t7 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x716D);
        var_fa0 = (f32) temp_t7;
        if ((s32) temp_t7 < 0) {
            var_fa0 += 4294967296.0f;
        }
        temp_fv0 = -((sp54 * 5.0f)) + var_fa0;
        if (temp_fv0 < 0.0f) {
            goto block_20;
        }
        var_fv1 = 255.0f;
        if (temp_fv0 > 255.0f) {
block_20:
            temp_fv0 = var_fv1;
        }
        sp50 = temp_fv0;
        uvVtxSavePos();
        temp_t7 = (s32) temp_fv0;
        sp38 = temp_t7;
        geomVtxRecAppend(-1, -1, 0, -0x100, 0, 0, 0, 0, temp_t7);
        geomVtxRecAppend(1, -1, 0, 0x100, 0, 0, 0, 0, sp38);
        geomVtxRecAppend(1, 1, 0, 0x100, 0x3E0, 0, 0, 0, sp38);
        geomVtxRecAppend(-1, 1, 0, -0x100, 0x3E0, 0, 0, 0, sp38);
        uvVtxEndPoly();
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
