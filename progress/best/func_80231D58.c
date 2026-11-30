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

M2C_UNK func_80231A24();              /* extern */
extern s32 D_802508F8;
extern M2C_UNK D_802550B0;
extern M2C_UNK D_802550E0;
extern M2C_UNK D_80280BC0;

void func_80231D58(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
int *__repair_home0 = &arg0;

    M2C_UNK *var_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 var_a1;
    u8 *temp_s1;

    if (D_802508F8 != 0) {
        func_80231A24(&D_802550B0);
    }
    var_a1 = (*__repair_home0);
    var_s1 = &arg1;
    if (var_a1 != 0) {
        do {
            temp_s1 = ((s32) ((s8 *) var_s1 + 3) & ~3) + 4;
            temp_v0 = M2C_FIELD(temp_s1, s32 *, -4);
            switch (var_a1) {
            case 14:
                M2C_FIELD(&D_80280BC0, s16 *, 0x20) = (s16) temp_v0;
                break;
            case 15:
                M2C_FIELD(&D_80280BC0, s16 *, 0x22) = (s16) temp_v0;
                break;
            case 16:
                M2C_FIELD(&D_80280BC0, s16 *, 0x24) = (s16) temp_v0;
                break;
            case 17:
                M2C_FIELD(&D_80280BC0, s16 *, 0x26) = (s16) temp_v0;
                break;
            case 18:
                M2C_FIELD(&D_80280BC0, s16 *, 0x28) = (s16) temp_v0;
                break;
            case 19:
                M2C_FIELD(&D_80280BC0, s16 *, 0x2A) = (s16) temp_v0;
                break;
            case 20:
                M2C_FIELD(&D_80280BC0, s16 *, 0x2C) = (s16) temp_v0;
                break;
            case 21:
                M2C_FIELD(&D_80280BC0, s16 *, 0x36) = (s16) temp_v0;
                break;
            case 22:
                M2C_FIELD(&D_80280BC0, s16 *, 0x2E) = (s16) temp_v0;
                break;
            case 34:
                M2C_FIELD(&D_80280BC0, s16 *, 0x30) = (s16) temp_v0;
                break;
            case 35:
                M2C_FIELD(&D_80280BC0, s16 *, 0x32) = (s16) temp_v0;
                break;
            case 23:
                M2C_FIELD(&D_80280BC0, s16 *, 0x38) = (s16) temp_v0;
                break;
            case 24:
                M2C_FIELD(&D_80280BC0, s16 *, 0x3A) = (s16) temp_v0;
                break;
            case 25:
                M2C_FIELD(&D_80280BC0, s16 *, 0x3C) = (s16) temp_v0;
                break;
            case 27:
                M2C_FIELD(&D_80280BC0, s16 *, 0x34) = (s16) temp_v0;
                break;
            case 28:
                M2C_FIELD(&D_80280BC0, s16 *, 0x3E) = (s16) temp_v0;
                break;
            case 29:
                M2C_FIELD(&D_80280BC0, s16 *, 0x42) = (s16) temp_v0;
                break;
            case 30:
                M2C_FIELD(&D_80280BC0, s16 *, 0x40) = (s16) temp_v0;
                break;
            case 31:
                M2C_FIELD(&D_80280BC0, s16 *, 0x44) = (s16) temp_v0;
                break;
            case 32:
                M2C_FIELD(&D_80280BC0, s16 *, 0x46) = (s16) temp_v0;
                break;
            case 33:
                M2C_FIELD(&D_80280BC0, s16 *, 0x48) = (s16) temp_v0;
                break;
            case 36:
                M2C_FIELD(&D_80280BC0, s16 *, 0x18) = (s16) temp_v0;
                break;
            default:
                func_80231A24(&D_802550E0, var_a1);
                break;
            }
            temp_s1_2 = (s32) (temp_s1 + 3) & ~3;
            var_a1 = *(s32 *)temp_s1_2;
            var_s1 = temp_s1_2 + 4;
        } while (var_a1 != 0);
    }
}
