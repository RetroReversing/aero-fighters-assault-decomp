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

M2C_UNK func_8021ACB0(s32, s16);                    /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_80304978();                                /* extern */
M2C_UNK func_803049E4(s32, M2C_UNK *);              /* extern */
extern M2C_UNK D_80323E64;
extern f32 D_8033FB20;

void func_8029455C(u8 *arg0) {
    M2C_UNK sp164;
    M2C_UNK sp2C;
    M2C_UNK *var_s0;

    M2C_MEMCPY_ALIGNED(&sp2C, &D_80323E64, 0x138);
    M2C_FIELD(arg0, s8 *, 0xCC) = 1;
    M2C_FIELD(arg0, f32 *, 0x118) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) D_8033FB20;
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s16 *, 0x114));
    func_8021B838(M2C_FIELD(arg0, s32 *, 0xC8), 2);
    M2C_FIELD(arg0, s32 *, 0x124) = func_80304978();
    var_s0 = &sp2C;
    do {
        func_803049E4(M2C_FIELD(arg0, s32 *, 0x124), var_s0);
        var_s0 += 6;
    } while (var_s0 != &sp164);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xC8), 0, arg0 + 0xD4);
}
