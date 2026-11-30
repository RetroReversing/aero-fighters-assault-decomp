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

s32 func_802AFEF0(void *, void *, f32, f32, f32); /* extern */
s32 func_802AFFF8(void *, f32);                 /* extern */
extern f32 D_80345C50[];

void func_803039A0(u8 *arg0, f32 arg1) {
    s32 sp70;
    s32 sp38;
    void *temp_a0;
    void *temp_v0;
    s16 temp;

    temp = *(s16 *)((s8 *)arg0 + 0x140C);
    if (temp == 0xA) {
      s32 sp6C;
      s32 sp68;
        temp_a0 = (*(s32 **)((s8 *)arg0 + 0x14));
        func_802AFFF8(temp_a0, (*(f32 *)((s8 *)temp_a0 + 0x32AC)) + 60.0f);
        temp_v0 = (*(s32 **)((s8 *)arg0 + 0x210));
        (*(s32 (**)(void *, s32 *))((s8 *)temp_v0 + 0x64))((*(s16 *)((s8 *)temp_v0 + 0x60)) + arg0 + 0x70, &sp38);
        func_802AFEF0((*(s32 **)((s8 *)arg0 + 0x14)), arg0 + 0x70, sp68 + D_80345C50[0], sp6C + 225.0f, sp70 + 250.0f);
        (*(s16 *)((s8 *)arg0 + 0x140C)) = 0xB;
    }
    (*(f32 *)((s8 *)arg0 + 0x1408)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x1408)) + arg1);
}
