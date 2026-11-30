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

s32 func_80214E7C(f32, f32, s32, s32, s32 *, s32 *, s32 *); /* extern */
s32 func_8021B6D4(s32, s32, s32 *);     /* extern */
s32 func_802297A8(s32 *, s32 *, s32 *); /* extern */
s32 func_8022A0D0(s32 *, s32, s32, s32); /* extern */
void *func_802AEDD4(s32, s32);                  /* extern */
s32 func_802C5364(void *, s32, s32, s32 *, f32); /* extern */
s32 func_802C53E8(void *, s32, s32);    /* extern */
s32 func_802D0154(s32 *, s32, s32);     /* extern */
s32 func_803142F8(void *, s32, s32);    /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */
extern s32 D_8032B734;
extern f32 D_8033F270;
extern s32 D_8033F274;

void func_80291DA0(u8 *arg0, s32 arg1, s32 arg2) {
    f32 sp1F8;
    f32 sp1F4;
    f32 sp1F0;
    s32 sp1C0;
    s32 sp17C;
    s32 sp13C;
    s32 spFC;
    s32 spBC;
    
    f32 spB0;
    f32 spAC;
    s32 sp7C;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    u8 *temp_s2;
    void *temp_v0_2;
    u8 *var_s2;
    s32 temp;

    if ((*(u8 *)((s8 *)arg0 + 0xE18)) != 2) {
        /*__repair_loop_weight*/do { var_s1 = 0; } while (0);
        var_s2 = arg0;
        do {
            if ((*(f32 *)((s8 *)var_s2 + 0x2B8)) > 0.0f) {
                temp = var_s1 * 0x194;
                temp_s0 = arg0 + temp + 0x2CC;
                func_8021B6D4((*(s32 *)((s8 *)var_s2 + 0x2A4)), 0, &sp1C0);
                func_802C5364(temp_s0, arg1, arg2, &sp1C0, 0.0f);
                func_802C53E8(temp_s0, arg1, arg2);
            do { var_s1 += 1; } while (0); } else { do { var_s1 += 1; } while (0); }
            do { var_s2 += 4; } while (0);
        } while (var_s1 < 5);
        if ((*(u8 *)((s8 *)arg0 + 0xAC8)) != 0) {
            math_mtx4Identity(&sp1C0);
            temp_s0_2 = arg0 + 0xAE4;
            sp1F0 = 500.0f;
            sp1F4 = 500.0f;
            sp1F8 = 50.0f;
            func_802C5364(temp_s0_2, arg1, arg2, &sp1C0, 0.0f);
            func_803142F8(temp_s0_2, arg1, arg2);
            func_8021B6D4((*(s32 *)((s8 *)arg0 + 4)), 0, &sp13C);
            func_8021B6D4((*(s32 *)((s8 *)arg0 + 4)), 1, &spFC);
            func_802297A8(&sp17C, &sp13C, &spFC);
            func_8021B6D4((*(s32 *)((s8 *)arg0 + 4)), 2, &spBC);
            func_802297A8(&sp1C0, &sp17C, &spBC);
            temp_s0_3 = arg0 + 0xC84;
            func_802C5364(temp_s0_3, arg1, arg2, &sp1C0, 0.0f);
            func_802C53E8(temp_s0_3, arg1, arg2);
        }
        if ((*(u8 *)((s8 *)arg0 + 0xAC8)) == 0) {
            math_mtx4Identity(&sp7C);
            spAC = D_8033F270;
            spB0 = 500.0f;
            var_s1 = D_8033F274;
            func_802D0154(&sp7C, (*(s32 *)((s8 *)arg0 + 0x288)), 0x7A);
            func_8022A0D0(&sp7C, 0, 0x43B40000, 0);
            temp_s2 = func_802AEDD4(D_8032B734, 1);
            temp_v0 = func_80214E7C(spAC, spB0, var_s1, 0x428C0000, &sp74, &sp70, &sp6C);
            do { var_s0 = 0; } while (0);
            if (temp_v0 > 0) {
                do {
                    temp_v0_2 = (*(s32 **)((s8 *)temp_s2 + 0x1A0));
                    do { var_s0 += 4; } while (0);
                    if ((*(s32 (**)(void *, s32))((s8 *)temp_v0_2 + 0x8C))((*(s16 *)((s8 *)temp_v0_2 + 0x88)) + temp_s2, *(s32 *)(sp74 + var_s0)) != 0) {
                        (*(f32 *)((s8 *)arg0 + 0xACC)) = 0.0f;
                        (*(s8 *)((s8 *)arg0 + 0xAC9)) = 1;
                    }
                } while (var_s0 < (temp_v0 * 4));
            }
        }
    }
}
