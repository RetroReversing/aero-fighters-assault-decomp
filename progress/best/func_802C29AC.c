void * func_802AAF98(s32, s32, s32, s32, f32, f32, f32, f32, s32, s32, u8, u8);
s32 func_8022A0D0();
s32 func_802C5150(void *, f32);
s32 func_802D0154(s32 *, f32, s32);
typedef struct { s32 a, b, c, d; } Quad;
extern Quad D_80326AC4;
extern f32 D_80341B00;

s32 func_802C29AC(void *arg0, f32 arg1, s32 arg2) {
    f32 staged_value;
    s32 sp50;
    s32 sp58;
    Quad sp40;
    u8 sp[0x38];

    sp40 = D_80326AC4;
    func_802C5150(arg0, arg1);
    sp50 = *(s32 *)((s8 *)arg0 + 0xE0);
    func_8022A0D0(&sp58, *(s32 *)((s8 *)(sp + *(s32 *)((s8 *)arg0 + 0xE8) * 4) + 0x3C), 0, 0xC0000000);
    staged_value = -((1.0f * (f32)(5 - *(s32 *)((s8 *)arg0 + 0xE8))) * D_80341B00);
    func_802D0154(&sp58, staged_value, 0x78);
    func_802AAF98(*(s32 *)((s8 *)arg0 + 0), (s32)&sp58, 0x58, sp50, 600.0f, 1.0f, 500.0f, 4.0f, *(s32 *)((s8 *)arg0 + 0x8C), 8, 1U, 0U);
    *(f32 *)((s8 *)arg0 + 0xF4) = arg1;
    return 1;
}
