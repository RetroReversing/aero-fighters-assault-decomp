/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 copy_matrix(void *, s32 *);           /* extern */
f32 func_8023499C();                                /* extern */
s32 func_80287DF8(s32, f32);                    /* extern */
s32 func_802AA268(s32, s32 *, s32, s32); /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */
extern s32 D_8032AA74;

typedef struct { unsigned char pad_0[132]; short field_84; unsigned char pad_86[46]; signed char field_B4; unsigned char pad_B5[67]; float field_F8; float field_FC; float field_100; unsigned char field_104; } __repair_record_arg0;
u8 func_802E88D8(u8 *arg0_in, s32 arg1, f32 arg2_in) {
    u8 sp80[0x30];
  f32 arg2;
  u8 * arg0;
    s32 spB0;
    s32 spB4;
    s32 spB8;
    u8 sp7F;
    f32 sp6C;
    
    
    u8 *temp_v1;
  arg2 = arg2_in;
  arg0 = arg0_in;

    sp7F = 1;
    do { temp_v1 = (*(s32 **)((s8 *)arg0 + 0)); } while (0);
    (*(s32 (**)(void *, s32 *))((s8 *)(*(s32 **)((s8 *)temp_v1 + 0x1A0)) + 0x64))((*(s16 *)((s8 *)(*(s32 **)((s8 *)temp_v1 + 0x1A0)) + 0x60)) + temp_v1, sp80);
    temp_v1 = arg0 + 0xC;
    copy_matrix(temp_v1, sp80);
    (((__repair_record_arg0*)arg0)->field_B4) = 1;
    do { do { if (((((__repair_record_arg0*)arg0)->field_F8) <= 5.0f) && ((((__repair_record_arg0*)arg0)->field_104) != 0) && ((((__repair_record_arg0*)arg0)->field_100) <= (((__repair_record_arg0*)arg0)->field_F8))) {
      u8 sp2C[0x34];
      s32 sp28;
        (((__repair_record_arg0*)arg0)->field_100) = (f32) ((func_8023499C() * 1.5f) + (((__repair_record_arg0*)arg0)->field_F8));
        sp28 = D_8032AA74;
        sp6C = (func_8023499C() * 5.0f) + 3.5f;
        math_mtx4Identity(sp2C);
        spB8 = func_802AA268(sp28, sp80, 0, 0x3F666666);
        if (spB8 != 0) {
            func_80287DF8(spB8, sp6C);
        }
    } } while (0); } while (0);
    if ((((__repair_record_arg0*)arg0)->field_F8) >= 5.0f) {
        (((__repair_record_arg0*)arg0)->field_FC) = (f32) (((((__repair_record_arg0*)arg0)->field_FC)) - (((((__repair_record_arg0*)arg0)->field_FC)) * arg2));
        (((__repair_record_arg0*)arg0)->field_84) = (s16) (s32) ((((__repair_record_arg0*)arg0)->field_FC) * 255.0f);
    }
    if ((((__repair_record_arg0*)arg0)->field_F8) > 7.0f) {
        sp7F = 0;
        (*(s32 (**)(void *, s32))((s8 *)(*(s32 **)((s8 *)arg0 + 0xB8)) + 0x54))((*(s16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0xB8)) + 0x50)) + arg0 + 8, 0);
    }
    (((__repair_record_arg0*)arg0)->field_F8) = (f32) ((((__repair_record_arg0*)arg0)->field_F8) + arg2);
    return sp7F;
}
