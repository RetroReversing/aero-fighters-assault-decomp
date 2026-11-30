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

M2C_UNK func_8021E87C(M2C_UNK, s32, M2C_UNK *);     /* extern */
extern M2C_UNK D_803271A0;
extern M2C_UNK D_803271A8;
extern M2C_UNK D_803271B4;
extern M2C_UNK D_803271BC;
extern M2C_UNK D_803271C4;
extern M2C_UNK D_803271D0;
extern M2C_UNK D_803271DC;
extern M2C_UNK D_803271E8;
extern M2C_UNK D_803271F8;
extern M2C_UNK D_80327204;
extern M2C_UNK D_80327214;
extern M2C_UNK D_80327228;
extern M2C_UNK D_8032723C;

void func_802CA660(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK *var_s0;

    var_s0 = NULL;
    if (arg3 != 8) {
        if (arg3 != 4) {
            if (arg3 != 2) {
                if (arg3 != 1) {
                    if (arg3 != 0x2000) {
                        if (arg3 != 0x8000) {
                            if (arg3 != 0x4000) {
                                if (arg3 != 0x10) {
                                    if (arg3 != 0x20) {
                                        if (arg3 != 0x800) {
                                            if (arg3 != 0x400) {
                                                switch (arg3)
                                                {
                                                  case 0x200:
                                                    var_s0 = &D_80327228;
                                                    break;
                                                  case 0x100:
                                                    var_s0 = &D_8032723C;
                                                    break;
                                                  case 513:
                                                      break;
                                                }
                                            } else {
                                                var_s0 = &D_80327214;
                                            }
                                        } else {
                                            var_s0 = &D_80327204;
                                        }
                                    } else {
                                        var_s0 = &D_803271F8;
                                    }
                                } else {
                                    var_s0 = &D_803271E8;
                                }
                            } else {
                                var_s0 = &D_803271DC;
                            }
                        } else {
                            var_s0 = &D_803271D0;
                        }
                    } else {
                        var_s0 = &D_803271C4;
                    }
                } else {
                    var_s0 = &D_803271BC;
                }
            } else {
                var_s0 = &D_803271B4;
            }
        } else {
            var_s0 = &D_803271A8;
        }
    } else {
        var_s0 = &D_803271A0;
    }
    if (var_s0 != NULL) {
        func_8021E87C(arg1, arg2, var_s0);
    }
}
