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
extern f32 D_8033FDA0[];
extern f32 D_8033FDA4[];
extern f32 D_8033FDA8[];
extern f32 D_8033FDAC;
extern f32 D_8033FDB0[];

typedef struct { unsigned char pad_0[136]; float field_88; float field_8C; float field_90; float field_94; unsigned char pad_98[4]; float field_9C; float field_A0; float field_A4; } __repair_record_arg0;
void func_80296FF0(u8 *arg0) {
    f32 temp_fv0;
    s32 temp_ft2;
    s32 sp38;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    M2C_UNK sp60;
    f32 temp_fv0_2;
    f32 var_fa0;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    
    f32 temp;

    temp = ((__repair_record_arg0*)arg0)->field_9C * D_8033FDA0[0];
    temp_fv0 = temp;
    if (temp_fv0 > 0.0f) {
        var_fv1 = temp_fv0;
    } else {
        f32 temp2;
        temp2 = -temp_fv0;
        var_fv1 = temp2;
    }
    sp5C = ((__repair_record_arg0*)arg0)->field_90 * (var_fv1 * D_8033FDA4[0]);
    var_fv1 = ((__repair_record_arg0*)arg0)->field_A0 * D_8033FDA0[0];
    if (var_fv1 > 0.0f) {
        var_fv1_2 = var_fv1;
    } else {
        var_fv1_2 = -var_fv1;
    }
    if ((var_fv1_2 * D_8033FDA8[0]) > 1.0f) {
        if (var_fv1 > 0.0f) {
            f32 temp3;
            temp3 = var_fv1 * D_8033FDA8[0];
            var_fv1_2 = temp3;
            var_fv1_2 = var_fv1_2 - 1.0f;
        } else {
            var_fv1_2 = -var_fv1 * D_8033FDA8[0];
            var_fv1_2 = var_fv1_2 - 1.0f;
        }
    } else {
        if (var_fv1 > 0.0f) {
            var_fa0 = var_fv1;
        } else {
            var_fa0 = -var_fv1;
        }
        var_fv1_2 = -((var_fa0 * D_8033FDA8[0]) - 1.0f);
    }
    sp58 = (1.0f - var_fv1_2) * ((__repair_record_arg0*)arg0)->field_94;
    sp54 = (((__repair_record_arg0*)arg0)->field_A4 / D_8033FDAC) * 5.0f;
    uvGfxStatePush();
    uvGfxStateSetFlags(0xE00000);
    setStateRenderMode(arg0, 0);
    copy_matrix(&sp60, arg0 + 4);
    scaleMatrix(&sp60, ((((__repair_record_arg0*)arg0)->field_88 * 0.5f) + D_8033FDB0[0]) - (sp58 * 0.5f), ((__repair_record_arg0*)arg0)->field_8C - sp5C, 0x3F800000);
    gfxMatrixHandleCreate(&sp60);
    var_fv1_2 = 0.0f;
    temp_ft2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x716D);
    var_fv0 = (f32) temp_ft2;
    if ((s32) temp_ft2 < 0) {
        var_fv0 += 4294967296.0f;
    }
    var_fv0_2 = -((sp54 * 5.0f)) + var_fv0;
    if (var_fv0_2 < 0.0f) {
        goto block_19;
    }
    var_fv1_2 = 255.0f;
    if (var_fv0_2 > 255.0f) {
block_19:
        var_fv0_2 = var_fv1_2;
    }
    sp50 = var_fv0_2;
    uvVtxSavePos();
    temp_ft2 = (s32) var_fv0_2;
    sp38 = temp_ft2;
    geomVtxRecAppend(-1, -1, 0, -0x100, 0, 0, 0, 0, temp_ft2);
    geomVtxRecAppend(1, -1, 0, 0x100, 0, 0, 0, 0, sp38);
    geomVtxRecAppend(1, 1, 0, 0x100, 0x3E0, 0, 0, 0, sp38);
    geomVtxRecAppend(-1, 1, 0, -0x100, 0x3E0, 0, 0, 0, sp38);
    uvVtxEndPoly();
    gfxPopMatrix();
    uvGfxStatePop();
}
