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

s32 func_80214E7C(f32, f32, s32, float, s32 *, s32 *, s32 *); /* extern */
s32 uvDobjSetModel();
s32 getEntityPartMatrix();
s32 func_8021B6D4();
s32 uvDobjSetFlags();
s32 uvDobjFreeId();
s32 mtxTranslateBy();
s32 mtxRotateAxis(s32 *, f32, s32);     /* extern */
s32 startSoundEmitter();
s32 func_80305E10();
s32 func_803138B4();
s32 math_mtx4Identity();
extern f32 D_803470BC;

int func_80312BA8(u8 *arg0, s32 arg1, u8 arg2) {
    f32 temp_fs0;
    s32 spC0[15];
    u8 spB8[0x8];
    s32 spB4;
    s32 spB0;
    int var_s1;
    s32 temp_s2;
    void *temp_s0;
    char *var_s0;
    u8 sp68[0x38];

    var_s1 = 0;
    if (arg1 > 0) {
        var_s0 = arg0;
loop_2:
        if (M2C_FIELD((M2C_FIELD(var_s0, s32 **, 0x550)), s32 *, 0x20) == 0) {
            func_8021B6D4(M2C_FIELD((M2C_FIELD(var_s0, s32 **, 0x550)), s32 *, 0x1C), 0, spC0);
            if (func_80214E7C(arg1, arg1, arg1, 40.0f, spB8, &spB4, &spB0) & 0xFF) {
                uvDobjFreeId(M2C_FIELD(M2C_FIELD(var_s0, s32 **, 0x550), s32 *, 0x1C));
                M2C_FIELD(M2C_FIELD(var_s0, s32 **, 0x550), s32 *, 0x1C) = 0xFFFF;
                M2C_FIELD(M2C_FIELD(var_s0, s32 **, 0x550), s32 *, 0x20) = 1;
                if (M2C_FIELD(M2C_FIELD(var_s0, s32 **, 0x550), s32 *, 0x20) != 0) {
                    temp_s2 = var_s1 + 1;
                    startSoundEmitter(M2C_FIELD(arg0, s8 **, 0x14) + 0x8F4, arg0 + 0x470, 0x2F, func_80305E10(0x1388, 0), 0x38);
                    if (temp_s2 < 0x32) {
                        temp_s0 = (void *) ((s32) arg0 + ((temp_s2 * 4)));
                        if (M2C_FIELD((M2C_FIELD(temp_s0, s32 **, 0x550)), s32 *, 0x20) == 0) {
                            uvDobjSetModel(M2C_FIELD((M2C_FIELD(temp_s0, s32 **, 0x550)), s32 *, 0x1C), 0xBE);
                            do { math_mtx4Identity(sp68); } while (0);
                            mtxTranslateBy(sp68, M2C_FIELD((M2C_FIELD(temp_s0, s32 **, 0x550)), s32 *, 0), M2C_FIELD((M2C_FIELD(temp_s0, s32 **, 0x550)), s32 *, 4), M2C_FIELD((M2C_FIELD(temp_s0, s32 **, 0x550)), s32 *, 8));
                            temp_fs0 = D_803470BC;
                            mtxRotateAxis(sp68, temp_fs0 * M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 0x550), f32 *, 0xC), 0x7A);
                            mtxRotateAxis(sp68, temp_fs0 * M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 0x550), f32 *, 0x10), 0x78);
                            mtxRotateAxis(sp68, temp_fs0 * M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 0x550), f32 *, 0x14), 0x79);
                            getEntityPartMatrix(M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 0x550), s32 *, 0x1C), 0, sp68);
                            uvDobjSetFlags(M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 0x550), s32 *, 0x1C), 2);
                        }
                    }
                }
                if (arg2 != 0) {
                    if (func_803138B4(arg0, var_s1) != 0) {
                        M2C_FIELD((M2C_FIELD(arg0, s32 **, 0x14)), s32 *, 0x890) += 1;
                    }
                    M2C_FIELD(arg0, s16 *, 0x3FC) = var_s1;
                }
                M2C_FIELD((M2C_FIELD(arg0, s32 **, 0x14)), u8 *, 0x898) += 1;
                return var_s1;
            }
        }
        var_s1 += 1;
        var_s0 += 4;
        if (arg1 == var_s1) {
            goto block_14;
        }
        goto loop_2;
    }
block_14:
    return 0;
}
