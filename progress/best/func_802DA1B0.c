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

M2C_UNK func_8022A210(void *, f32, f32, f32);       /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
M2C_UNK func_802D0154(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_802D9C80(void *);                      /* extern */
M2C_UNK func_802D9D18(void *);                      /* extern */
M2C_UNK func_802D9EB8(void *);                      /* extern */
M2C_UNK func_802D9F60(void *);                      /* extern */
M2C_UNK func_802D9FC8(void *);                      /* extern */
M2C_UNK func_802D9FEC(void *);                      /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern M2C_UNK D_80327B44;

void func_802DA1B0(u8 *arg0) {
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    void *sp20;
    f32 temp_fv0;
    s32 var_v0;
    u8 temp_t7;
    u8 temp_v0;
    void *temp_a0;
    s32 temp;

    do {
    temp_v0 = M2C_FIELD(arg0, u8 *, 0x6C);
    M2C_FIELD(arg0, u8 *, 0x6C) = (u8) (temp_v0 + 1);
    temp = (s32) temp_v0;
    } while (0);
    if (temp > 0) {
        temp_t7 = M2C_FIELD(arg0, u8 *, 0x24);
        M2C_FIELD(arg0, u8 *, 0x6C) = 0U;
        switch (temp_t7) {
        case 1:
            func_802D9C80(arg0);
            func_802D9FEC(arg0);
            break;
        case 2:
            func_802D9D18(arg0);
            func_802D9F60(arg0);
            func_802D9C80(arg0);
            break;
        case 3:
            func_802D9FC8(arg0);
            break;
        case 4:
            func_802D9D18(arg0);
            func_802D9F60(arg0);
            func_802D9C80(arg0);
            break;
        case 5:
            func_802D9EB8(arg0);
            func_802D9F60(arg0);
            func_802D9C80(arg0);
            break;
        case 0:
        default:
            func_80231A24(&D_80327B44);
            break;
        }
        var_v0 = M2C_FIELD(arg0, s32 *, 0x20);
        if (var_v0 >= 0x5DC) {
            temp_a0 = arg0 + 0x2C;
            sp2C = M2C_FIELD(arg0, f32 *, 0x5C);
            sp28 = M2C_FIELD(arg0, f32 *, 0x60);
            sp20 = temp_a0;
            sp24 = M2C_FIELD(arg0, f32 *, 0x64);
            math_mtx4Identity(temp_a0);
            func_802D0154(temp_a0, M2C_FIELD(arg0, s32 *, 0x10), 0x7A);
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0);
            func_8022A210(temp_a0, temp_fv0, temp_fv0, temp_fv0);
            var_v0 = 0;
            M2C_FIELD(arg0, f32 *, 0x5C) = sp2C;
            M2C_FIELD(arg0, f32 *, 0x60) = sp28;
            M2C_FIELD(arg0, f32 *, 0x64) = sp24;
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (var_v0 + 1);
    }
}
