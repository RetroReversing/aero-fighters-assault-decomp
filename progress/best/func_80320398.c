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

s32 func_80228DE0(void *, s32 *);           /* extern */
s32 func_802CF148(void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *); /* extern */
s32 func_802D0154(s32 *, s32, s32);     /* extern */
s32 func_803205B4(void *, s32, s32, s32); /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */

void func_80320398(u8 *arg0, void *arg1) {
char *__repair_addr;

    f32 sp78[3];
    char sp48[0x30];
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    void *temp_v0;
    void *temp_v0_2;

    math_mtx4Identity(sp48);
__repair_addr = (char *)((s8 *)arg1 + 0x30);

    sp78[0] = (*(f32 *)(__repair_addr));
    sp78[1] = (*(f32 *)((s8 *)arg1 + 0x34));
    sp78[2] = (*(f32 *)((s8 *)arg1 + 0x38));
    func_802CF148(arg1, &sp44, &sp44, &sp44, &sp40, &sp3C, &sp38);
    func_802D0154(sp48, sp40, 0x7A);
    temp_v0 = (*(s32 **)((s8 *)arg0 + 0xB0));
    (*(s32 (**)(void *, s32))((s8 *)temp_v0 + 0x1C))((*(s16 *)((s8 *)temp_v0 + 0x18)) + arg0, 0);
    temp_v0_2 = (*(s32 **)((s8 *)arg0 + 0x1A0));
    (*(s32 (**)(void *, s32))((s8 *)temp_v0_2 + 0x1C))((*(s16 *)((s8 *)temp_v0_2 + 0x18)) + arg0 + 0xF0, 0);
    func_80228DE0(arg0 + 4, sp48);
    (*(s8 *)((s8 *)arg0 + 0xAC)) = 1;
    func_80228DE0(arg0 + 0xF4, sp48);
    (*(s8 *)((s8 *)arg0 + 0x19C)) = 1;
    func_803205B4(arg0, 0x41A00000, 0x41A00000, 0x41A00000);
}
