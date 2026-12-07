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

s32 func_80318784(M2C_UNK);                 /* extern */

s32 func_802C5D68(void *arg0, M2C_UNK arg1, void *arg2) {
    s32 temp_v0;
    s8 k_1;

    temp_v0 = func_80318784(arg1);
    switch (temp_v0) {
    case 3:
    case 4:
        if (M2C_FIELD(arg2, s32 *, 4) == 0) {
            if ((M2C_FIELD(arg2, s32 *, 0x18C) + 1) != 0) {
                k_1 = 1;
                M2C_FIELD(arg0, s8 *, 0x185) = k_1;
                goto __shared_return_1;
            }
            M2C_FIELD(arg0, s8 *, 0x185) = 0;
            return 1;
        }
        M2C_FIELD(arg0, s8 *, 0x185) = 0;
        return 0;
    case 10:
        if (M2C_FIELD(arg2, s32 *, 4) == 1) {
            if ((M2C_FIELD(arg2, s32 *, 0x18C) + 1) != 0) {
                M2C_FIELD(arg0, s8 *, 0x186) = k_1;
                goto __shared_return_1;
            }
            M2C_FIELD(arg0, s8 *, 0x186) = 0;
            return 0;
        }
        M2C_FIELD(arg0, s8 *, 0x186) = 0;
        return 0;
    case 1:
        if (M2C_FIELD(arg2, s32 *, 4) == 3) {
            if ((M2C_FIELD(arg2, s32 *, 0x18C) + 1) == 0) {
            M2C_FIELD(arg0, s8 *, 0x188) = 0;
            return 0;
        }
            else {
                M2C_FIELD(arg0, s8 *, 0x188) = k_1;
                goto __shared_return_1;
            }}
        M2C_FIELD(arg0, s8 *, 0x188) = 0;
        return 0;
    case 2:
    case 11:
        if (M2C_FIELD(arg2, s32 *, 4) == 2) {
            if ((M2C_FIELD(arg2, s32 *, 0x18C) + 1) != 0) {
                M2C_FIELD(arg0, s8 *, 0x187) = k_1;
                __shared_return_1:
    return 1;
            }
            M2C_FIELD(arg0, s8 *, 0x187) = 0;
            return 0;
        }
        M2C_FIELD(arg0, s8 *, 0x187) = 0;
        return 0;
    default:
        M2C_FIELD(arg0, s8 *, 0x174) = 0;
        return 0;
    }
}
