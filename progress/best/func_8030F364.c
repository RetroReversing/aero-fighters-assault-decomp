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

M2C_UNK func_80231A24();              /* extern */
M2C_UNK func_803021B8(s32, void *, M2C_UNK, s32, s32); /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
extern s8 D_8032AA90;
extern M2C_UNK D_8032ABB4;
extern M2C_UNK D_8032ABCC;

void func_8030F364(u8 *arg0, s16 arg1) {
    s16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0x1C4A) + 1;
    M2C_FIELD(arg0, s16 *, 0x1C4A) = temp_v0;
    if (arg1 != M2C_FIELD((arg0 + (temp_v0 * 2)), s16 *, 0x1C34)) {
        M2C_FIELD(arg0, s16 *, 0x1C4A) = 0;
    }
    func_80231A24(&D_8032ABB4, M2C_FIELD(arg0, s16 *, 0x1C4A));
    if (M2C_FIELD(arg0, s16 *, 0x1C4A) == 0xA) {
        func_80231A24(&D_8032ABCC);
        if (M2C_FIELD(arg0, u8 *, 0x1C2D) == 0) {
            M2C_FIELD(arg0, u8 *, 0x1C2D) = 1U;
            func_803021B8(M2C_FIELD(arg0, s32 *, 0x14) + 0x8F4, arg0 + 0x1C20, 0x31, func_80305E10(0x384, 0), 0x38);
        }
        D_8032AA90 = 1;
    }
}
