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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_802344F4();
s32 func_803036F8();
extern s32 D_80323950;
extern s32 D_80347DA0;
extern u8 D_80348B9F;

s32 func_802934B8(void *arg0, f32 arg1, s32 arg2) {
    s32 sp38[16];
    s32 sp5C;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_ft1;
  s32 temp_ft1_web;
    s32 temp_ft2;
    u8 var_v0;
    s32 *temp;
    s32 *__base_D_80347DA0;

    __base_D_80347DA0 = &D_80347DA0;

    sp5C = 1;
    var_v0 = ((*(f32 *)((s8 *)arg0 + 0x90)) < 10.0f) ? 0 : 1;
    (*(u8 *)((s8 *)arg0 + 0x88)) = var_v0;
    if ((*(f32 *)((s8 *)arg0 + 0x84)) >= 255.0f) {
        sp5C = 0;
    }
    if ((*(u8 *)((s8 *)arg0 + 0x88)) != 0) {
        temp_fv1 = (*(f32 *)((s8 *)arg0 + 0x8C)) + 1.5f;
        if (temp_fv1 < 254.0f) {
            var_fv0 = temp_fv1;
        } else {
            var_fv0 = 254.0f;
        }
        (*(f32 *)((s8 *)arg0 + 0x8C)) = var_fv0;
        temp = (*__base_D_80347DA0) + ((s32) var_fv0 * 4);
        temp_ft2 = (s32) *temp;
        (*(s32 *)((s8 *)arg0 + 0x78)) = temp_ft2;
        func_802344F4(0x437E0000, (*(s32 *)((s8 *)arg0 + 0x7C)), 7, temp_ft2, temp_ft2, temp_ft2, 0xFF, 0);
    }
    if ((*(u8 *)((s8 *)arg0 + 0x89)) != 0) {
        temp_fv1_2 = (*(f32 *)((s8 *)arg0 + 0x90)) + 2.0f;
        if (temp_fv1_2 < 254.0f) {
            var_fv0_2 = temp_fv1_2;
        } else {
            var_fv0_2 = 254.0f;
        }
        (*(f32 *)((s8 *)arg0 + 0x90)) = var_fv0_2;
        temp_ft1_web = (s32) *(s32 *)((*__base_D_80347DA0) + ((s32) var_fv0_2 * 4));
        (*(s32 *)((s8 *)arg0 + 0x78)) = temp_ft1_web;
        func_802344F4(0x437E0000, (*(s32 *)((s8 *)arg0 + 0x80)), 7, temp_ft1_web, temp_ft1_web, temp_ft1_web, 0xFF, 0);
    }
    if ((arg1 > 1.5f) && ((*(u8 *)((s8 *)arg0 + 0xB4)) == 0)) {
        (*(s32 *)((s8 *)(&sp38[0]) + 0)) = (*(s32 *)((s8 *)D_80323950 + 0));
        (*(s32 *)((s8 *)(&sp38[0]) + 4)) = (s32) (*(s32 *)((s8 *)D_80323950 + 4));
        (*(s32 *)((s8 *)(&sp38[0]) + 8)) = (s32) (*(s32 *)((s8 *)D_80323950 + 8));
        (*(s32 *)((s8 *)(&sp38[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)D_80323950 + 0xC));
        (*(s32 *)((s8 *)(&sp38[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)D_80323950 + 0x10));
        (*(s32 *)((s8 *)(&sp38[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)D_80323950 + 0x14));
        (*(s32 *)((s8 *)(&sp38[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)D_80323950 + 0x18));
        func_803036F8((*(s32 *)((s8 *)arg0 + 0x74)) + 0x6B8, 1, (&sp38[0])[D_80348B9F]);
        (*(u8 *)((s8 *)arg0 + 0xB4)) = 1U;
    }
    return sp5C;
}
