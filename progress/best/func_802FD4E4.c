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

f32 func_8022ADA8(f32, f32);                        /* extern */
s32 func_8022EE60();
s32 func_802AEFA8();
s32 func_802AF1D4();
s32 math_mtx4Identity();
extern char D_803291C4[];
extern char D_803291D4[];
extern char D_803291E4[];

void func_802FD4E4(u8 *arg0) {
    f32 spB0;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    s32 __repair_unused_frame_6;
    s32 __repair_unused_frame_7;
    f32 spAC;
    s32 sp7C;
    s32 *sp68;
    f32 *temp_s3;
    f32 *temp_s4;
    s32 temp_s0;
    s32 var_s1;
    void *temp_v0;
    u8 *temp_v1;
    char *var_s2;

    var_s1 = 0;
    var_s2 = arg0 + 0x8000;
    loop_0: {
        temp_s0 = var_s1 * 4;
        if (M2C_FIELD(var_s2, u8 *, 0x1B1C) == 0) {
            temp_v1 = M2C_FIELD((arg0 + temp_s0), s32 **, 0x9B0C);
            temp_v0 = M2C_FIELD(temp_v1, s32 **, 0x1A0);
            temp_s3 = temp_s0 + D_803291D4;
            temp_s4 = temp_s0 + D_803291E4;
            M2C_FIELD(temp_v0, s32 (**)(void *, s32 *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + temp_v1, &sp7C);
            if (func_8022ADA8(*temp_s3 - spAC, *temp_s4 - spB0) < 125.0f) {
                M2C_FIELD(var_s2, u8 *, 0x1B1C) = 1U;
                func_8022EE60(func_802AEFA8(M2C_FIELD(arg0, s32 *, 0x14)), *(s32 *)(temp_s0 + D_803291C4), &sp68);
                math_mtx4Identity(&sp7C);
                spAC = *temp_s3;
                spB0 = *temp_s4;
                func_802AF1D4(M2C_FIELD(arg0, s32 *, 0x14), *sp68, 0, &sp7C, 5, 1);
            }
        }
        var_s1 += 1;
        var_s2 += 1;
    } if (var_s1 != 4) { goto loop_0; }
}
