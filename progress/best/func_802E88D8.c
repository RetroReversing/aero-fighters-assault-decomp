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

s32 func_80228DE0(void *, s32 *);           /* extern */
f32 func_8023499C();                                /* extern */
s32 func_80287DF8(s32, f32);                    /* extern */
s32 func_802AA268(s32, s32 *, s32, s32); /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */
extern s32 D_8032AA74;

u8 func_802E88D8(u8 *arg0, s32 arg1, f32 arg2) {
    s32 spB0;
    s32 spB4;
    s32 spB8;
    s32 sp80;
    u8 sp7F;
    f32 sp6C;
    f32 sp64;
    f32 sp60;
    s32 sp2C;
    f32 temp_fv1;
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v0_3;
    u8 *temp_v1;
    u8 *temp;

    sp7F = 1;
    do { temp_v1 = (*(s32 **)((s8 *)arg0 + 0)); } while (0);
    temp_v0 = (*(s32 **)((s8 *)temp_v1 + 0x1A0));
    (*(s32 (**)(void *, s32 *))((s8 *)temp_v0 + 0x64))((*(s16 *)((s8 *)temp_v0 + 0x60)) + temp_v1, &sp80);
    temp = arg0 + 0xC;
    func_80228DE0(temp, &sp80);
    temp_fv1 = (*(f32 *)((s8 *)arg0 + 0xF8));
    (*(s8 *)((s8 *)arg0 + 0xB4)) = 1;
    if ((temp_fv1 <= 5.0f) && ((*(u8 *)((s8 *)arg0 + 0x104)) != 0) && ((*(f32 *)((s8 *)arg0 + 0x100)) <= temp_fv1)) {
      s32 sp28;
        (*(f32 *)((s8 *)arg0 + 0x100)) = (f32) ((func_8023499C() * 1.5f) + (*(f32 *)((s8 *)arg0 + 0xF8)));
        sp28 = D_8032AA74;
        sp6C = (func_8023499C() * 5.0f) + 3.5f;
        math_mtx4Identity(&sp2C);
        sp60 = spB4;
        sp64 = spB8;
        temp_v0_2 = func_802AA268(sp28, &sp80, 0, 0x3F666666);
        if (temp_v0_2 != 0) {
            func_80287DF8(temp_v0_2, sp6C);
        }
    }
    if ((*(f32 *)((s8 *)arg0 + 0xF8)) >= 5.0f) {
        (*(f32 *)((s8 *)arg0 + 0xFC)) = (f32) (((*(f32 *)((s8 *)arg0 + 0xFC))) - (((*(f32 *)((s8 *)arg0 + 0xFC))) * arg2));
        (*(s16 *)((s8 *)arg0 + 0x84)) = (s16) (s32) ((*(f32 *)((s8 *)arg0 + 0xFC)) * 255.0f);
    }
    if ((*(f32 *)((s8 *)arg0 + 0xF8)) > 7.0f) {
        sp7F = 0;
        temp_v0_3 = (*(s32 **)((s8 *)arg0 + 0xB8));
        (*(s32 (**)(void *, s32))((s8 *)temp_v0_3 + 0x54))((*(s16 *)((s8 *)temp_v0_3 + 0x50)) + arg0 + 8, 0);
    }
    (*(f32 *)((s8 *)arg0 + 0xF8)) = (f32) ((*(f32 *)((s8 *)arg0 + 0xF8)) + arg2);
    return sp7F;
}
