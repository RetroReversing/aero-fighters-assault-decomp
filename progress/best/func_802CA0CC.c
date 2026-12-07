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

s32 func_80233CE8();
s32 func_80233D58();
s32 func_802344F4();
s32 func_803036F8();
extern s32 D_80326FE4;
extern s32 D_8032702C;
extern s32 D_80327074;
extern s32 D_803270F0;
extern s32 D_8032AA8C;
extern u8 D_80348B9F;

typedef struct { unsigned char pad_0[8]; int field_8; unsigned char pad_C[8]; int field_14; signed char field_18; signed char field_19; unsigned char pad_1A[1]; signed char field_1B; unsigned char pad_1C[20]; signed char field_30; unsigned char pad_31[1]; signed char field_32; unsigned char pad_33[1]; signed char field_34; unsigned char pad_35[87]; int field_8C; int field_90; } __repair_record_arg0;
void func_802CA0CC(void *arg0) {
    s32 sp38[16];
    
    s32 temp_v0;
    s32 temp;

    temp = (((__repair_record_arg0*)arg0)->field_14);
    (((__repair_record_arg0*)arg0)->field_18) = 1;
    (((__repair_record_arg0*)arg0)->field_19) = 6;
    (((__repair_record_arg0*)arg0)->field_1B) = 1;
    (*(s32 **)((s8 *)arg0 + 0x20)) = &D_80326FE4;
    (*(s32 **)((s8 *)arg0 + 0x28)) = &D_8032702C;
    (*(s32 **)((s8 *)arg0 + 0x2C)) = &D_80327074;
    (((__repair_record_arg0*)arg0)->field_30) = 0;
    (((__repair_record_arg0*)arg0)->field_32) = 5;
    (((__repair_record_arg0*)arg0)->field_34) = 1;
    if (temp != -1) {
        func_80233D58(temp);
        (((__repair_record_arg0*)arg0)->field_14) = -1;
    }
    temp_v0 = func_80233CE8();
    (((__repair_record_arg0*)arg0)->field_14) = temp_v0;
    func_802344F4(temp_v0, 9, 9, 2, 0x10, 0xE0, 0);
    temp = *(s32 *)((s8 *)D_803270F0 + 0);
    (*(s32 *)((s8 *)(&sp38[0]) + 0)) = temp;
    (*(s32 *)((s8 *)(&sp38[0]) + 4)) = (s32) (*(s32 *)((s8 *)D_803270F0 + 4));
    (*(s32 *)((s8 *)(&sp38[0]) + 8)) = (s32) (*(s32 *)((s8 *)D_803270F0 + 8));
    (*(s32 *)((s8 *)(&sp38[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)D_803270F0 + 0xC));
    (*(s32 *)((s8 *)(&sp38[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)D_803270F0 + 0x10));
    (*(s32 *)((s8 *)(&sp38[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)D_803270F0 + 0x14));
    (*(s32 *)((s8 *)(&sp38[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)D_803270F0 + 0x18));
    do { func_803036F8((((__repair_record_arg0*)arg0)->field_8) + 0x6B8, 0, (&sp38[0])[D_80348B9F]); } while (0);
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 4)) = 7;
    D_8032AA8C = 7;
    (((__repair_record_arg0*)arg0)->field_8C) = 3;
    (((__repair_record_arg0*)arg0)->field_90) = 3;
}
