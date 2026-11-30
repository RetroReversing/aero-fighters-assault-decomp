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

s32 func_80303428(void *, s32, s32, s32); /* extern */
s32 func_8030347C(void *);                      /* extern */
s32 func_803034F8(void *);                          /* extern */
s32 func_80318784(void *);                          /* extern */

s32 func_802E7F80(u8 *arg0, u8 arg1) {
    s32 var_a0;
    u8 var_v1;
    void *temp_s0;
    u8 temp;

    do { temp = *(u8 *)((s8 *)arg0 + 0x968); var_v1 = temp; } while (0);
    temp_s0 = arg0 + 0xC98;
    if (var_v1 != 0) {
        { void *__fence_temp_s0; do { __fence_temp_s0 = temp_s0; } while (0); func_8030347C(__fence_temp_s0); }
        var_v1 = 4;
        if (func_80318784(arg0) == var_v1) {
            if (arg1 != 0) {
                func_80303428(temp_s0, 0x44, 0x3DCCCCCD, 0x3F800000);
            } else {
                func_8030347C(temp_s0);
                func_80303428(temp_s0, 0x44, 0x3DCCCCCD, 0x3F800000);
            }
        } else if (func_80318784(arg0) == 2) {
            if (arg1 != 0) {
                func_80303428(temp_s0, 0x6B, 0x3DCCCCCD, 0x3F800000);
            } else {
                func_80303428(temp_s0, 0x6A, 0x3DCCCCCD, 0x3F800000);
            }
        }
        func_803034F8(temp_s0);
        var_v1 = (*(u8 *)((s8 *)arg0 + 0x968));
    }
    if ((var_v1 != 0) != 0) {
        var_a0 = func_803034F8(arg0 + 0xC98) != 0;
    }
    return var_a0 & 0xFF;
}
