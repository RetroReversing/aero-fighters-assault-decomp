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

s32 func_8022B948();
s32 func_80231A24();
extern void *D_8024E710;
extern char D_80255244[];
extern char D_80255284[];
extern s32 D_80283950;

void func_802341E0(u8 *arg0, s32 arg1) {
    void *sp1C;
    s16 temp_a1;
    s16 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    u16 temp_v0;
    void *var_v0;
    void *var_v1;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xC);
    var_v1 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x4C) + (arg1 * 4));
    if (((temp_v0 == 0xFFFF) || (temp_v0 != 0xFFF)) && ((M2C_FIELD(var_v1, s16 *, 6) != M2C_FIELD(arg0, s16 *, 4)) || (M2C_FIELD(var_v1, s16 *, 8) != M2C_FIELD(arg0, s16 *, 6)))) {
        sp1C = var_v1;
        func_80231A24(D_80255244, (s32) ((s32) D_80283950 - (s32) arg0) / 100, arg0);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(var_v1, s32 *, 0x14);
    M2C_FIELD(arg0, u16 *, 0xC) = 0xFFFFU;
    M2C_FIELD(arg0, s16 *, 4) = (s16) M2C_FIELD(var_v1, s16 *, 6);
    M2C_FIELD(arg0, s16 *, 6) = (s16) M2C_FIELD(var_v1, s16 *, 8);
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) M2C_FIELD(var_v1, s16 *, 6);
    M2C_FIELD(arg0, s16 *, 0x1E) = (s16) M2C_FIELD(var_v1, s16 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(var_v1, s32 *, 0x14);
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) M2C_FIELD(var_v1, s16 *, 0xE);
    M2C_FIELD(arg0, s16 *, 0x42) = (s16) ((M2C_FIELD(var_v1, s16 *, 0xE) * 0xC) + 0x18);
    M2C_FIELD(arg0, s16 *, 0x44) = (s16) M2C_FIELD(var_v1, s16 *, 0xC);
    M2C_FIELD(arg0, s16 *, 0x46) = (s16) M2C_FIELD(var_v1, s16 *, 0xC);
    M2C_FIELD(arg0, s8 *, 0x48) = (s8) M2C_FIELD(var_v1, s16 *, 2);
    temp_v0_2 = M2C_FIELD(var_v1, s16 *, 4);
    if (temp_v0_2 != 4) {
        if (temp_v0_2 != 8) {
            if (temp_v0_2 != 0x10) {
                if (temp_v0_2 != 0x20) {

                } else {
                    M2C_FIELD(arg0, s8 *, 0x49) = 3;
                }
            } else {
                M2C_FIELD(arg0, s8 *, 0x49) = 2;
            }
        } else {
            M2C_FIELD(arg0, s8 *, 0x49) = 1;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x49) = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        sp1C = var_v1;
        temp_v0_3 = func_8022B948((M2C_FIELD(var_v1, s16 *, 0xE) * 0xC * 8) + 0xC0, 8, arg0, 0xC);
        M2C_FIELD(arg0, s32 *, 0x5C) = temp_v0_3;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        sp1C = var_v1;
        temp_v0_4 = func_8022B948((M2C_FIELD(var_v1, s16 *, 0xE) * 0xC * 8) + 0xC0, 8, arg0, 0xC);
        M2C_FIELD(arg0, s32 *, 0x60) = temp_v0_4;
    }
    temp_v0_2 = M2C_FIELD(var_v1, s16 *, 2);
    switch (temp_v0_2) {
        case 0:
            var_v0 = arg0 + 0x18;
            if (M2C_FIELD(var_v1, s16 *, 4) == 0x10) {
                var_v0 = arg0 + 0x18;
                { void *__fence_var_v0; do { __fence_var_v0 = var_v0; } while (0); M2C_FIELD(__fence_var_v0, s16 *, 0x14) = 0x222; }
            } else {
                M2C_FIELD(var_v0, s16 *, 0x14) = 2;
            }
            break;
        case 3:
            var_v0 = arg0 + 0x18;
            M2C_FIELD(var_v0, s16 *, 0x14) = 0x202;
            break;
        case 4:
            var_v0 = arg0 + 0x18;
            var_v0 = arg0 + 0x18;
            M2C_FIELD(var_v0, s16 *, 0x14) = 0x200;
            break;
        default:
            var_v0 = arg0 + 0x18;
            var_v0 = arg0 + 0x18;
            func_80231A24(D_80255284, (s32) temp_v0_2, arg0);
            do { var_v0 = arg0 + 0x18; } while (0);
            M2C_FIELD(var_v0, s16 *, 0x14) = 0x222;
            break;
    }
    M2C_FIELD(var_v0, s16 *, 0x10) = 0;
    M2C_FIELD(var_v0, s16 *, 0x12) = 0;
    M2C_FIELD(var_v0, s16 *, 0x16) = 0x1234;
    M2C_FIELD(var_v0, u8 *, 0x18) = 0xFF;
    M2C_FIELD(var_v0, u8 *, 0x19) = 0xFF;
    M2C_FIELD(var_v0, u8 *, 0x1A) = 0xFF;
    M2C_FIELD(var_v0, u8 *, 0x1B) = 0xFF;
    M2C_FIELD(var_v0, s16 *, 0x1C) = 0;
    M2C_FIELD(var_v0, s16 *, 0x1E) = 0;
    M2C_FIELD(var_v0, s32 *, 0x20) = 0;
    M2C_FIELD(var_v0, s16 *, 0x40) = 0;
    M2C_FIELD(var_v0, s16 *, 0x42) = 0;
    M2C_FIELD(var_v0, f32 *, 8) = 1.0f;
    M2C_FIELD(var_v0, f32 *, 0xC) = 1.0f;
}
