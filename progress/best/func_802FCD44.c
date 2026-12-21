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
void gfxPopMatrix(void); /* matched callee */
void uvGfxStatePush(void); /* matched callee */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK gfxMatrixHandleCreate(M2C_UNK *);                   /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK scaleMatrix(M2C_UNK *, f32, f32, M2C_UNK); /* extern */
M2C_UNK setStateRenderMode(void *, M2C_UNK);             /* extern */
extern f32 D_80344924;
extern f32 D_80344928;
extern f32 D_8034492C;
extern f32 D_80344930;

void func_802FCD44(u8 *arg0) {
    s16 dead_count_0 = 0;
    s16 dead_count_1 = 0;
    s16 dead_count_2 = 0;
    s16 dead_count_3 = 0;
    s32 sp38;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    s32 __repair_unused_frame_6;
    s32 __repair_unused_frame_7;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    M2C_UNK sp60;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    
    s32 temp_t7;
s32 __repair_phase_temp_t7;
    u8 temp;

    temp = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x716C);
    if (temp != 0) {
        temp_fv0 = 57.29578f;
        temp_fv0 *= M2C_FIELD(arg0, f32 *, 0x9C);
        if (temp_fv0 > 0.0f) {
            var_fv1 = temp_fv0;
        } else {
            var_fv1 = -temp_fv0;
        }
        sp5C = M2C_FIELD(arg0, f32 *, 0x90) * (var_fv1 * D_80344928);
        temp_fv0_2 = 57.29578f;
        temp_fv0_2 *= M2C_FIELD(arg0, f32 *, 0xA0);
        if (temp_fv0_2 > 0.0f) {
            var_fv1 = temp_fv0_2;
        } else {
            var_fv1 = -temp_fv0_2;
        }
        if ((var_fv1 * 0.011111111f) > 1.0f) {
            if (temp_fv0_2 > 0.0f) {
                var_fv1 = (temp_fv0_2 * 0.011111111f) - 1.0f;
            } else {
                var_fv1 = (-temp_fv0_2 * 0.011111111f) - 1.0f;
            }
        } else {
            var_fv1 = -(((temp_fv0_2 > 0.0f) ? (f32) (temp_fv0_2) : (f32) (-temp_fv0_2) * 0.011111111f) - 1.0f);
        }
        sp58 = M2C_FIELD(arg0, f32 *, 0x94) * (1.0f - var_fv1);
        sp54 = 2.0f  * 5.0f * (M2C_FIELD(arg0, f32 *, 0xA4) * D_80344930);
        do { uvGfxStatePush();            dead_count_0++;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
 } while (0);
        uvGfxStateSetFlags(0xE00000);
        setStateRenderMode(arg0, 1);
        copy_matrix(&sp60, arg0 + 4);
        scaleMatrix(&sp60, M2C_FIELD(arg0, f32 *, 0x88) - sp58, M2C_FIELD(arg0, f32 *, 0x8C) - sp5C, 0x3F800000);
        gfxMatrixHandleCreate(&sp60);
        var_fv1 = 0.0f;
        temp_t7 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x716D);
        var_fv0 = (f32) temp_t7;
        if ((s32) temp_t7 < 0) {
            var_fv0 += 4294967296.0f;
        }
        var_fv0_2 = var_fv0 - (sp54 * 5.0f * 0.5f);
        if (var_fv0_2 < 0.0f) {
            goto block_20;
        }
        var_fv1 = 255.0f;
        if (var_fv0_2 > 255.0f) {
block_20:
            var_fv0_2 = var_fv1;
        }
        sp50 = var_fv0_2;
        uvVtxSavePos();
        __repair_phase_temp_t7 = (s32) var_fv0_2;
        sp38 = __repair_phase_temp_t7;
        geomVtxRecAppend(-1, -1, 0, -0x200, 0, 0, 0, 0, __repair_phase_temp_t7);
        geomVtxRecAppend(1, -1, 0, 0x200, 0, 0, 0, 0, sp38);
        geomVtxRecAppend(1, 1, 0, 0x200, 0x3E0, 0, 0, 0, sp38);
        geomVtxRecAppend(-1, 1, 0, -0x200, 0x3E0, 0, 0, 0, sp38);
        uvVtxEndPoly();
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
