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

M2C_UNK func_802344F4(M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_803036F8(s32, M2C_UNK, M2C_UNK32);     /* extern */
extern M2C_UNK D_80323950;
extern f32 D_80347DA0[];
extern u8 D_80348B9F;

typedef struct { s32 w[7]; } __repair_block7;
typedef struct { unsigned char pad_0[116]; int field_74; int field_78; int field_7C; int field_80; float field_84; unsigned char field_88; unsigned char field_89; unsigned char pad_8A[2]; float field_8C; float field_90; unsigned char pad_94[32]; unsigned char field_B4; } __repair_record_arg0;
s32 func_802934B8(void *arg0_in, f32 arg1, M2C_UNK arg2) {
  
    
    s32 sp5C;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    f32 var_fv0_2;
    u8 var_v0;

    sp5C = 1;
    if (((__repair_record_arg0*)arg0_in)->field_90 < 10.0f) {
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    ((__repair_record_arg0*)arg0_in)->field_88 = var_v0;
    if (((__repair_record_arg0*)arg0_in)->field_84 >= 255.0f) {
        sp5C = 0;
    }
    if (((__repair_record_arg0*)arg0_in)->field_88 != 0) {
        temp_fv1 = ((__repair_record_arg0*)arg0_in)->field_8C + 1.5f;
        if (temp_fv1 < 254.0f) {
            var_fv0 = temp_fv1;
        } else {
            var_fv0 = 254.0f;
        }
        ((__repair_record_arg0*)arg0_in)->field_78 = (s32) D_80347DA0[(s32) var_fv0];
        ((__repair_record_arg0*)arg0_in)->field_8C = var_fv0;
        func_802344F4(0x437E0000, ((__repair_record_arg0*)arg0_in)->field_7C, 7, ((__repair_record_arg0*)arg0_in)->field_78, ((__repair_record_arg0*)arg0_in)->field_78, ((__repair_record_arg0*)arg0_in)->field_78, 0xFF, 0);
    }
    if (((__repair_record_arg0*)arg0_in)->field_89 != 0) {
        temp_fv1_2 = ((__repair_record_arg0*)arg0_in)->field_90 + 2.0f;
        if (temp_fv1_2 < 254.0f) {
            var_fv0_2 = temp_fv1_2;
        } else {
            var_fv0_2 = 254.0f;
        }
        ((__repair_record_arg0*)arg0_in)->field_90 = var_fv0_2;
        ((__repair_record_arg0*)arg0_in)->field_78 = (s32) D_80347DA0[(s32) var_fv0_2];
        func_802344F4(0x437E0000, ((__repair_record_arg0*)arg0_in)->field_80, 7, ((__repair_record_arg0*)arg0_in)->field_78, ((__repair_record_arg0*)arg0_in)->field_78, ((__repair_record_arg0*)arg0_in)->field_78, 0xFF, 0);
    }
    if ((arg1 > 1.5f) && (((__repair_record_arg0*)arg0_in)->field_B4 == 0)) {
      s32 sp38[16];
        *(__repair_block7 *) &sp38[0] = *(__repair_block7 *) &D_80323950;{ s32 *__repair_address; __repair_address = &sp38[0]; func_803036F8(((__repair_record_arg0*)arg0_in)->field_74 + 0x6B8, 1, (__repair_address)[D_80348B9F]); __repair_address = 0; }
        ((__repair_record_arg0*)arg0_in)->field_B4 = 1U;
    }
    return sp5C;
}
