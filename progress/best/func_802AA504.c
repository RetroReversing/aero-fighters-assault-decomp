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

s32 func_8022EE60(s32, M2C_UNK *, s32 **);          /* extern */
M2C_UNK func_80231A24(); /* extern */
s32 func_80308728(s32, M2C_UNK *, void *);          /* extern */
extern M2C_UNK D_803260A8;
extern M2C_UNK D_803260D8;
extern M2C_UNK D_803260EC;
extern M2C_UNK D_80326110;

void func_802AA504(u8 *arg0, M2C_UNK *arg1, s32 arg2) {
    s32 *sp24;
    s32 sp18;
    s32 temp_t6;

    temp_t6 = M2C_FIELD(arg0, s32 *, 0x65FC);
    sp18 = temp_t6;
    if ((temp_t6 != 0) && (M2C_FIELD(arg0, s16 *, 0x6C38) < 0x4B)) {
        if (func_8022EE60(func_80308728(temp_t6, &D_803260EC, arg0), arg1, &sp24) == 0) {
            func_80231A24(&D_803260A8, arg1);
        }
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x6C38) * 4)), s32 *, 0x68B4) = (s32) *sp24;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x6C38) * 4)), s32 *, 0x69E0) = arg2;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x6C38) * 4)), s32 *, 0x6B0C) = 0;
        M2C_FIELD(arg0, s16 *, 0x6C38) = (s16) (M2C_FIELD(arg0, s16 *, 0x6C38) + 1);
        return;
    }
    func_80231A24(&D_803260D8, &D_803260EC, &D_80326110, 0x265);
}
