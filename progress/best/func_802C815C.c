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

s32 func_802AECE0(u8 *, s32); /* matched callee */
f32 func_802AED10(void *); /* matched callee */
s32 func_802AEE00(void *); /* matched callee */
void func_802AFEC8(u8 *, s32, s32); /* matched callee */
s32 func_802E7904(void *); /* matched callee */
f32 actorCheckPlayerSmallerThanAttacker(f32, f32, f32, void *); /* extern */
s32 func_802AEDD4(u8 *, M2C_UNK, void *);           /* extern */
f32 func_80318490(s32, s32);                        /* extern */

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0xFD4];
    f32 mFEC;
    f32 mFF0;
    f32 mFF4;
    f32 mFF8;
    f32 mFFC;
    f32 m1000;
    char pad1004[0x54];
    f32 m1058;
    f32 m105C;
    f32 m1060;
    char pad1064[0xBC];
    s32 m1120;
    char pad1124[0x8488];
    u8 m95AC;
    u8 m95AD;
    char pad95AE[0x2];
    f32 m95B0;
} Rec_func_802C815C_arg0;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_802C815C_arg1;
typedef struct {
    char pad0[0xFA4];
    f32 mFA4;
    f32 mFA8;
    f32 mFAC;
} Rec_func_802C815C_temp_v0;

void func_802C815C(u8 *arg0, void *arg1) {
    s32 sp3C;
    f32 sp34;
    s32 sp20;
    f32 temp_fv1;
    s32 temp_v0_2;
    s32 var_v1;
    void *temp_v0;

    sp3C = func_802AEDD4((((Rec_func_802C815C_arg0 *) arg0)->m14), 1, arg1);
    if (func_80318490(sp3C, func_802AEE00((((Rec_func_802C815C_arg0 *) arg0)->m14))) < 1920.0f) {
        if ((((Rec_func_802C815C_arg0 *) arg0)->m95AD) == 0) {
            temp_fv1 = func_802AED10((((Rec_func_802C815C_arg0 *) arg0)->m14));
            if ((((Rec_func_802C815C_arg0 *) arg0)->m95AC) == 0) {
                sp34 = temp_fv1;
                func_802AFEC8((((Rec_func_802C815C_arg0 *) arg0)->m14), sp3C, 1);
                (((Rec_func_802C815C_arg0 *) arg0)->m95AC) = 1U;
                (((Rec_func_802C815C_arg0 *) arg0)->m95B0) = temp_fv1;
            }
            if (((((Rec_func_802C815C_arg0 *) arg0)->m95B0) + 3.0f) < temp_fv1) {
                if (func_802AECE0((((Rec_func_802C815C_arg0 *) arg0)->m14), sp3C) == 1) {
                    if (func_802E7904((void *) sp3C) == 0xB) {
                        func_802AFEC8((((Rec_func_802C815C_arg0 *) arg0)->m14), sp3C, 0xB);
                    }
                    if (func_802E7904((void *) sp3C) == 5) {
                        func_802AFEC8((((Rec_func_802C815C_arg0 *) arg0)->m14), sp3C, 5);
                    }
                }
                (((Rec_func_802C815C_arg0 *) arg0)->m95AD) = 1U;
            }
        }
    } else {
        var_v1 = (((Rec_func_802C815C_arg0 *) arg0)->m1120) + 1;
        if ((var_v1 == 0xF) || (var_v1 == 0x13)) {
            var_v1 = 6;
        }
        temp_v0 = arg0 + (var_v1 * 0xC);
        sp20 = var_v1;
        if (actorCheckPlayerSmallerThanAttacker((((Rec_func_802C815C_arg1 *) arg1)->m30) - (((Rec_func_802C815C_temp_v0 *) temp_v0)->mFA4), (((Rec_func_802C815C_arg1 *) arg1)->m34) - (((Rec_func_802C815C_temp_v0 *) temp_v0)->mFA8), (((Rec_func_802C815C_arg1 *) arg1)->m38) - (((Rec_func_802C815C_temp_v0 *) temp_v0)->mFAC), arg1) < 500.0f) {
            (((Rec_func_802C815C_arg0 *) arg0)->m1120) = var_v1;
        }
        temp_v0_2 = (((Rec_func_802C815C_arg0 *) arg0)->m1120);
        if (temp_v0_2 == 0) {
            if (actorCheckPlayerSmallerThanAttacker((((Rec_func_802C815C_arg1 *) arg1)->m30) - (((Rec_func_802C815C_arg0 *) arg0)->m1058), (((Rec_func_802C815C_arg1 *) arg1)->m34) - (((Rec_func_802C815C_arg0 *) arg0)->m105C), (((Rec_func_802C815C_arg1 *) arg1)->m38) - (((Rec_func_802C815C_arg0 *) arg0)->m1060), arg1) < 200.0f) {
                (((Rec_func_802C815C_arg0 *) arg0)->m1120) = 0xF;
            }
        } else if ((temp_v0_2 == 1) && (actorCheckPlayerSmallerThanAttacker((((Rec_func_802C815C_arg1 *) arg1)->m30) - (((Rec_func_802C815C_arg0 *) arg0)->mFF8), (((Rec_func_802C815C_arg1 *) arg1)->m34) - (((Rec_func_802C815C_arg0 *) arg0)->mFFC), (((Rec_func_802C815C_arg1 *) arg1)->m38) - (((Rec_func_802C815C_arg0 *) arg0)->m1000), arg1) < 200.0f)) {
            (((Rec_func_802C815C_arg0 *) arg0)->m1120) = 7;
        }
        if (actorCheckPlayerSmallerThanAttacker((((Rec_func_802C815C_arg1 *) arg1)->m30) - (((Rec_func_802C815C_arg0 *) arg0)->mFEC), (((Rec_func_802C815C_arg1 *) arg1)->m34) - (((Rec_func_802C815C_arg0 *) arg0)->mFF0), (((Rec_func_802C815C_arg1 *) arg1)->m38) - (((Rec_func_802C815C_arg0 *) arg0)->mFF4), arg1) < 500.0f) {
            (((Rec_func_802C815C_arg0 *) arg0)->m1120) = 6;
        }
    }
}
