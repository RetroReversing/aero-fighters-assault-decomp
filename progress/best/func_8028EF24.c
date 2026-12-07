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

s32 func_8022331C();
s32 func_8022337C();
s32 func_8028EEAC();
s32 func_8028EEC0();

void func_8028EF24(u8 *arg0) {
    s32 var_s1;
    s32 var_s0;
    s32 var_s4;
    char *var_s2;

    func_8022331C();
    var_s4 = 0;
    var_s2 = arg0;
    do {
        if ((*(u8 *)((s8 *)var_s2 + 0x1DB)) != 0) {
            do { do { do { do { var_s1 = (*(s16 *)((s8 *)var_s2 + 0x1A4)); } while (0); } while (0); } while (0); } while (0);
            if ((*(s16 *)((s8 *)var_s2 + 0x1D8)) >= 0) {
                var_s0 = 0;
                do {
                    if ((*(u8 *)((s8 *)var_s2 + 0x1DA)) != 0) {
                        do { if ((*(s16 *)((s8 *)(arg0 + (((var_s4 * 29) << 1)) + var_s0) + 0x1A8)) != 0x5F) {
                            func_8028EEC0(arg0, var_s1, (*(s16 *)((s8 *)var_s2 + 0x1A6)), (*(s16 *)((s8 *)(var_s2 + var_s0) + 0x1A8)));
                        } var_s1 += 8; } while (0);
                    } else {
                        func_8028EEAC(arg0, var_s1, (*(s16 *)((s8 *)var_s2 + 0x1A6)), (*(s16 *)((s8 *)(var_s2 + var_s0) + 0x1A8)));
                        var_s1 += 0x10;
                    }
                    var_s0 += 2;
                } while (((*(s16 *)((s8 *)var_s2 + 0x1D8)) * 2) >= var_s0);
            }
        }
        var_s4 += 1;
        var_s2 += 0x3A;
    } while (var_s4 != 6);
    func_8022337C();
}
