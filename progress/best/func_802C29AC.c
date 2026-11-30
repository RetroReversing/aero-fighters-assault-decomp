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

M2C_UNK func_8022A0D0(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802AAF98(s32, M2C_UNK *, M2C_UNK, M2C_UNK32, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
M2C_UNK func_802C5150(M2C_UNK *);                   /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
extern M2C_UNK D_80326AC4;
extern f32 D_80341B00;

s32 func_802C29AC(void *arg0, f32 arg1, M2C_UNK arg2) {
    u8 sp[256];
    M2C_UNK sp58;
    M2C_UNK32 sp50;
    M2C_UNK sp40;

    M2C_FIELD(&sp40, s32 *, 0) = (s32) M2C_FIELD(&D_80326AC4, s32 *, 0);
    M2C_FIELD(&sp40, s32 *, 4) = (s32) M2C_FIELD(&D_80326AC4, s32 *, 4);
    M2C_FIELD(&sp40, s32 *, 0xC) = (s32) M2C_FIELD(&D_80326AC4, s32 *, 0xC);
    M2C_FIELD(&sp40, s32 *, 8) = (s32) M2C_FIELD(&D_80326AC4, s32 *, 8);
    func_802C5150(&sp58);
    sp50 = M2C_FIELD(arg0, M2C_UNK32 *, 0xE0);
    func_8022A0D0(&sp58, M2C_FIELD((sp + (M2C_FIELD(arg0, s32 *, 0xE8) * 4)), s32 *, 0x3C), 0, 0xC0000000);
    func_802D0154(&sp58, -(D_80341B00 * (1.0f * (f32) (5 - M2C_FIELD(arg0, s32 *, 0xE8)))), 0x78);
    func_802AAF98(M2C_FIELD(arg0, s32 *, 0), &sp58, 0x58, sp50, 600.0f, 1.0f, 500.0f, 4.0f, M2C_FIELD(arg0, s32 *, 0x8C), 8, 1, 0);
    M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    return 1;
}
