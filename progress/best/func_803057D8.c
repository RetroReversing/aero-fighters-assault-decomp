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

M2C_UNK func_80200B20(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8028BF84();                            /* extern */
M2C_UNK func_8028C3C4(s32, M2C_UNK);                /* extern */
s32 func_802AA424(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_80305904(s32);                         /* extern */
f32 func_803096D8(f32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_80318C08(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
extern s32 D_8032B734;
extern f32 D_80346100;

void func_803057D8(u8 *arg0) {
    void *temp_v0;

    func_8028BF84();
    func_8028C3C4(func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 8, 1), 1);
    func_8028C3C4(func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0xA, 1), 1);
    func_80305904(M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, u8 *, 0xC54) != 0) {
        M2C_FIELD(arg0, s8 *, 0xC55) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xC55) = 0;
        M2C_FIELD(arg0, f32 *, 0xC3C) = 1.0f;
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x37, 0x3F800000);
    }
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v0, s16 *, 0xB8) + arg0, 0x2A);
    func_80318E00(arg0, func_803096D8(D_80346100, 1, 1));
    func_80318C08(arg0, 0x40C00000);
    M2C_FIELD(arg0, s8 *, 0xC56) = 0;
}
