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

M2C_UNK func_8022B460(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_80231A24(M2C_UNK *, s32);         /* extern */
extern void *D_8024E710;
extern M2C_UNK D_802535D0;
extern s32 D_8025C600;

void func_8021DE60(s32 arg0, s32 arg1) {
    void *temp_a1;
    u8 *temp_v0;

    temp_v0 = (arg0 * 0x18) + D_8025C600;
    if (arg1 == 0xFFFF) {
        M2C_FIELD(temp_v0, s8 *, 0) = 0;
        return;
    }
    temp_a1 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x34) + (arg1 * 4));
    if (temp_a1 == NULL) {
        func_80231A24(&D_802535D0, arg1);
        return;
    }
    M2C_FIELD(temp_v0, s8 *, 0) = 1;
    if (M2C_FIELD(temp_a1, u8 *, 9) == 1) {
        M2C_FIELD(temp_v0, u8 *, 2) = (u8) (M2C_FIELD(temp_a1, u8 *, 0) - 1);
    } else {
        M2C_FIELD(temp_v0, u8 *, 2) = 0U;
    }
    if (M2C_FIELD(temp_a1, u8 *, 0) != 0) {
        M2C_FIELD(temp_v0, f32 *, 4) = (f32) M2C_FIELD((M2C_FIELD(temp_a1, s32 *, 4) + (M2C_FIELD(temp_v0, u8 *, 2) * 8)), f32 *, 4);
    }
    func_8022B460(temp_v0 + 8, temp_a1, 0x10);
}
