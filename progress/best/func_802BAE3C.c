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

M2C_UNK func_8020664C(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_802297A8(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8022A0D0(void *, M2C_UNK, f32, f32);   /* extern */
M2C_UNK func_8023413C(s32);                         /* extern */
M2C_UNK func_802344F4(); /* extern */
f32 func_80234B48(f32);                             /* extern */
M2C_UNK func_802B44D0(M2C_UNK *, f32 *, f32 *, M2C_UNK *, f32, f32, f32); /* extern */
M2C_UNK func_802B459C(s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_802BBCB4(void *, M2C_UNK32, M2C_UNK *, f32 *, f32 *); /* extern */
M2C_UNK func_802CF148(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, f32 *, M2C_UNK *); /* extern */
f32 func_802CF698(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
f32 func_802E6DCC(void *);                          /* extern */
f32 func_802E6E2C(void *);                          /* extern */
f32 func_803003A4(f32);                             /* extern */
s32 func_803021B8(void *, void *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_803026EC(void *, void *, M2C_UNK);     /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
s32 func_80317D90(s32);                             /* extern */
f32 func_80318194(void *);                          /* extern */
f32 func_80318340(s32);                             /* extern */
M2C_UNK func_80318418(void *, f32 *, f32 *, f32 *); /* extern */
f32 func_80318490();          /* extern */
s32 func_80318774(s32);                             /* extern */
s32 func_80318784(void *);                          /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_803267F4;
extern u8 D_803267F8;
extern s8 D_803267FC;
extern s8 D_80326800;
extern u8 D_80326868;
extern u8 D_8032AA80;
extern f32 D_803417E8;
extern f32 D_803417EC;
extern f32 D_803417F0;
extern f32 D_803417F4;
extern f32 D_803417F8;

void func_802BAE3C(u8 *arg0, M2C_UNK32 arg1) {
    f32 __repair_pin_0 = 900.0f;
    s32 sp2A4;
    s32 sp298;
    s32 sp294;
    f32 sp290;
    f32 sp28C;
    f32 sp288;
    M2C_UNK sp284;
    M2C_UNK sp280;
    f32 sp27C;
    M2C_UNK sp278;
    f32 sp274;
    f32 sp270;
    M2C_UNK sp26C;
    f32 sp268;
    f32 sp264;
    M2C_UNK sp224;
    M2C_UNK sp1E4;
    M2C_UNK sp1A4;
    M2C_UNK sp164;
    f32 sp15C;
    f32 sp14C;
    f32 sp148;
    f32 sp140;
    M2C_UNK spF8;
    M2C_UNK spB8;
    M2C_UNK sp78;
    u8 sp77;
    s32 sp70;
    s32 sp60;
    u8 sp5F;
    u8 sp5E;
    f32 sp44;
    s32 sp40;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    s32 temp_a0;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_ft0;
    s32 temp_ft1;
    s32 temp_ft1_2;
    s32 temp_ft2;
    s32 temp_ft3;
    s32 temp_ft5;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_t7;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u8 var_s0;
    u8 var_s0_2;
    void *temp_a2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v1;
    u8 *temp_v1_2;

    { long long phantom_wide = sp2A4; }
    sp70 = -1;
    sp5F = 0;
    sp5E = 0;
    sp268 = 0.5f;
    sp264 = 0.5f;
    if (M2C_FIELD(arg0, s32 *, 0x78) & 1)
    {
        math_mtx4Identity(&sp224);
        math_mtx4Identity(&sp1E4);
        math_mtx4Identity(&sp1A4);
        math_mtx4Identity(&sp164);
        if (D_8032AA80 == 0xC)
        {
            var_v0 = 1;
        }
        else
        {
          var_v0 = 0;
        }
        if (var_v0 != 0)
        {
            if ((func_80317D90(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C) == 0) || (func_80317D90(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) == 0))
            {
                D_803267F8 = 0;
                D_803267F4 = 0;
                D_80326800 = 0;
                D_803267FC = 0;
                return;
            }
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
            temp_a2 = temp_v0 + 0x365C;
            if (temp_a2 == M2C_FIELD(arg0, M2C_UNK **, 4))
            {
                sp15C = func_80318490(arg0, temp_v0 + 0x4E3C, temp_a2, temp_a2);
                temp_fv0 = func_802E6DCC(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C);
                sp14C = temp_fv0;
                if (sp15C < temp_fv0)
                {
                    func_80318418(M2C_FIELD(arg0, s8 **, 0) + 0x4E3C, &sp290, &sp28C, &sp288);
                    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
                    temp_s0 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x4FDC);
                    M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0, s16 *, 0x60) + temp_v0_2 + 0x4E3C, &spF8);
                    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
                    temp_s0_2 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x37FC);
                    M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_2, s16 *, 0x60) + temp_v0_3 + 0x365C, &spB8);
                    M2C_FIELD(arg0, s8 *, 0x235) = 1;
                    M2C_FIELD(arg0, s32 *, 0x238) = 0x393;
                    func_8020664C(0, 2, &sp224);
                    func_8020664C(0, 3, &sp1E4);
                    goto block_14;
                }
                D_803267F4 = 0;
                D_803267F8 = 0;
                D_80326800 = 0;
                D_803267FC = 0;
                M2C_FIELD(arg0, s8 *, 0x235) = 0;
                M2C_FIELD(arg0, s32 *, 0x238) = 0x11DF;
                return;
            }
            sp15C = func_80318490(temp_a2, temp_v0 + 0x4E3C, temp_a2);
            temp_fv0_2 = func_802E6DCC(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C);
            sp14C = temp_fv0_2;
            if (sp15C < temp_fv0_2)
            {
                func_80318418(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C, &sp290, &sp28C, &sp288);
                temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0);
                temp_s0_3 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0x37FC);
                M2C_FIELD(temp_s0_3, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_3, s16 *, 0x60) + temp_v0_4 + 0x365C, &spF8);
                temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0);
                temp_s0_4 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0x4FDC);
                M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_4, s16 *, 0x60) + temp_v0_5 + 0x4E3C, &spB8);
                M2C_FIELD(arg0, s8 *, 0x235) = 1;
                M2C_FIELD(arg0, s32 *, 0x238) = 0x393;
                func_8020664C(1, 2, &sp224);
                func_8020664C(1, 3, &sp1E4);
block_14:
                if (D_803417E8 <= func_802CF698(&spB8, &spF8))
                {
                    var_s0 = 1;
                }
                else
                {
                    var_s0 = 0;
                }
                sp77 = var_s0;
                math_mtx4Identity(&sp1A4);
                func_802D0154(&sp1A4, -1.570797f, 0x78);
                func_802297A8(&sp164, &sp224, &sp1A4);
                func_802297A8(&sp1A4, &sp164, &sp1E4);
                func_802B44D0(&sp1A4, &sp274, &sp270, &sp26C, sp290, sp28C, sp288);
                goto block_34;
            }
            D_803267F8 = 0;
            D_803267F4 = 0;
            D_80326800 = 0;
            D_803267FC = 0;
            M2C_FIELD(arg0, s8 *, 0x235) = 0;
            M2C_FIELD(arg0, s32 *, 0x238) = 0x11DF;
            return;
        }
        sp14C = func_802E6DCC(M2C_FIELD(arg0, M2C_UNK **, 4));
        var_v1 = 0;
        /*__repair_loop_weight*/do {do {do { var_s1 = 0; } while (0);} while (0);} while (0);
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6FB8) > 0)
        {
loop_19:
            temp_a0 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s1), s32 *, 0x6F94);
            sp2A4 = var_v1;
            if ((temp_a0 != 0) && (sp2A4 = var_v1, (func_80317D90(temp_a0) != 0)) && (D_803417EC < func_80318340(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s1), s32 *, 0x6F94))) && (func_80318490(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s1), M2C_UNK **, 0x6F94), M2C_FIELD(arg0, M2C_UNK **, 4)) < sp14C))
            {
                sp15C = func_80318490(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s1), M2C_UNK **, 0x6F94), M2C_FIELD(arg0, M2C_UNK **, 4));
                temp_s0_5 = M2C_FIELD(arg0, M2C_UNK **, 4);
                if ((s32)func_80318774(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + var_s1), s32 *, 0x6F94)) == (s32)temp_s0_5)
                {
                    sp70 = sp2A4;
                }
                else
                {
                    if (sp15C < (__repair_pin_0 = 900.0f))
                    {
                        sp70 = sp2A4;
                    }
                    goto block_27;
                }
            }
            else
            {
block_27:
                var_s1 += 4;
                var_v1 = sp2A4 + 1;
                if (var_v1 < (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x6FB8))
                {
                    goto loop_19;
                }
            }
        }
        func_8020664C(0, 2, &sp224);
        func_8020664C(0, 3, &sp1E4);
        if (sp70 == -1)
        {
            D_803267F8 = 0;
            D_803267F4 = 0;
            D_80326800 = 0;
            D_803267FC = 0;
            M2C_FIELD(arg0, s8 *, 0x235) = 0;
            M2C_FIELD(arg0, s32 *, 0x238) = 0x11DF;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x235) = 1;
        M2C_FIELD(arg0, s32 *, 0x238) = 0x393;
        temp_t7 = sp70 * 4;
        func_80318418(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + temp_t7), M2C_UNK **, 0x6F94), &sp290, &sp28C, &sp288);
        math_mtx4Identity(&sp1A4);
        func_802D0154(&sp1A4, -1.570797f, 0x78);
        func_802297A8(&sp164, &sp224, &sp1A4);
        func_802297A8(&sp1A4, &sp164, &sp1E4);
        func_802B44D0(&sp1A4, &sp274, &sp270, &sp26C, sp290, sp28C, sp288);
        temp_v0_6 = M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0) + temp_t7), M2C_UNK **, 0x6F94);
        temp_s0_6 = M2C_FIELD(temp_v0_6, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_s0_6, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_6, s16 *, 0x60) + temp_v0_6, &spF8);
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 4);
        temp_s0_7 = M2C_FIELD(temp_v1, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_s0_7, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_7, s16 *, 0x60) + temp_v1, &spB8);
        if (D_803417F0 < func_802CF698(&spB8, &spF8))
        {
            var_s0_2 = 1;
        }
        else
        {
            var_s0_2 = 0;
        }
        sp77 = var_s0_2;
block_34:
        sp148 = func_80318194(M2C_FIELD(arg0, M2C_UNK **, 4));
        if (func_80318784(M2C_FIELD(arg0, M2C_UNK **, 4)) == 2)
        {
            var_fv0 = D_803417F4;
        }
        else
        {
            var_fv0 = 800.0f;
        }
        sp148 += var_fv0;
        if (D_80326868 == 0)
        {
            math_mtx4Identity(&sp78);
            func_802BBCB4(arg0, arg1, &sp1A4, &sp268, &sp264);
        }
        else
        {
            D_80326868 = 0;
        }
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x220), M2C_UNK32 *, 0) = arg1;
        temp_fv0_3 = sp15C / sp148;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x220), f32 *, 4) = temp_fv0_3;
        sp44 = temp_fv0_3;
        math_mtx4Identity(M2C_FIELD(arg0, M2C_UNK **, 0x220) + 8);
        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
        temp_s0_8 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_s0_8, M2C_UNK (**)(void *, void *), 0x64)(M2C_FIELD(temp_s0_8, s16 *, 0x60) + temp_v1_2, M2C_FIELD(arg0, M2C_UNK **, 0x220) + 8);
        func_802D0154(M2C_FIELD(arg0, M2C_UNK **, 0x220) + 8, -func_802E6E2C(M2C_FIELD(arg0, M2C_UNK **, 4)), 0x7A);
        func_802CF148(M2C_FIELD(arg0, M2C_UNK **, 0x220) + 8, &sp284, &sp284, &sp284, &sp280, &sp27C, &sp278);
        sp140 = 4.0f * sp44;
        func_803003A4(sp27C);
        func_8022A0D0(M2C_FIELD(arg0, M2C_UNK **, 0x220) + 8, 0, sp14C, -func_80234B48(func_803003A4(sp27C + D_803417F8)) * sp140);
        M2C_FIELD(arg0, M2C_UNK **, 0x220) = (void *) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x220), M2C_UNK **, 0x48);
        temp_ft1 = (s32) ((sp274 * 144.0f) + 144.0f);
        temp_ft0 = (s32) ((sp270 * 104.0f) + 104.0f);
        temp_ft5 = (s32) ((sp268 * 144.0f) + 144.0f);
        temp_ft3 = (s32) ((sp264 * 104.0f) + 104.0f);
        if (sp77 != 0)
        {
            sp298 = temp_ft5;
            sp294 = temp_ft3;
            func_802B459C(0x130 - temp_ft1, temp_ft0, temp_ft5 + 0x10, temp_ft3, 0xFF, 0, 0x14, 0x91);
        }
        else
        {
            sp298 = temp_ft5;
            sp294 = temp_ft3;
            func_802B459C(temp_ft1 + 0x10, temp_ft0 + 0x10, temp_ft5 + 0x10, temp_ft3, 0, 0xFF, 0x14, 0x91);
        }
        var_v0_2 = 0;
        if (D_8032AA80 == 0xC)
        {
            var_v0_2 = 1;
        }
        if (var_v0_2 != 0)
        {
            if ((M2C_FIELD(arg0, M2C_UNK **, 0) + 0x4E3C) == M2C_FIELD(arg0, M2C_UNK **, 4))
            {
                temp_s1 = sp298 + 0xC;
                temp_a3 = (s32) (((f32) sp294 * 0.5f) + 4.0f) + 8;
                sp40 = temp_a3;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x44), 2, temp_s1, temp_a3, 9, 0x39, 0);
                func_8023413C(M2C_FIELD(arg0, s32 *, 0x44));
                if (D_803267F4 == 0)
                {
                    sp5F = 1;
                    D_803267F4 = 1;
                }
                if (sp77 == 0)
                {
                    temp_ft2 = (s32) ((((sp274 * 144.0f) + 144.0f) - 8.0f) + 16.0f);
                    temp_ft1_2 = (s32) ((sp270 * 104.0f * 0.5f) + (104.0f * 0.5f) + 7.0f + 16.0f);
                    sp60 = temp_ft1_2;
                    func_802344F4(0x41800000, 0x3F000000, M2C_FIELD(arg0, s32 *, 0x34), 2, temp_ft2, temp_ft1_2, 0);
                    func_8023413C(M2C_FIELD(arg0, s32 *, 0x34));
                    temp_fv1 = (f32) temp_ft2 + 8.0f;
                    temp_fa0 = (f32) temp_s1 + 4.5f;
                    if (temp_fv1 < temp_fa0)
                    {
                        var_fv0_2 = temp_fa0 - temp_fv1;
                    }
                    else
                    {
                        var_fv0_2 = -(temp_fa0 - temp_fv1);
                    }
                    temp_fv1_2 = (f32) sp60 + 8.0f;
                    temp_fa0_2 = (f32) sp40 + 4.5f;
                    if (temp_fv1_2 < temp_fa0_2)
                    {
                        var_fv0_3 = temp_fa0_2 - temp_fv1_2;
                    }
                    else
                    {
                        var_fv0_3 = -(temp_fa0_2 - temp_fv1_2);
                    }
                    if ((var_fv0_2 < 12.5f) && (var_fv0_3 < 12.5f))
                    {
                        sp5E = 1;
                    }
                }
            }
            if ((M2C_FIELD(arg0, M2C_UNK **, 0) + 0x365C) == M2C_FIELD(arg0, M2C_UNK **, 4))
            {
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x48), 2, (s32) ((f32) sp298 - 4.0f) + 0x10, (s32) (((f32) sp294 * 0.5f) + 104.0f + 4.0f) + 8, 9, 0x39, 0);
                func_8023413C(M2C_FIELD(arg0, s32 *, 0x48));
                if (sp77 == 0)
                {
                    func_802344F4(M2C_FIELD(arg0, s32 *, 0x38), 2, (s32) ((((sp274 * 144.0f) + 144.0f) - 8.0f) + 16.0f), (s32) ((sp270 * 104.0f * 0.5f) + (104.0f * 1.5f) + 7.0f + 16.0f), 0);
                    func_8023413C(M2C_FIELD(arg0, s32 *, 0x38));
                }
            }
        }
        else
        {
            temp_s1_2 = sp298 + 0xC;
            temp_a3_2 = sp294 + 4;
            sp40 = temp_a3_2;
            func_802344F4(M2C_FIELD(arg0, s32 *, 0x44), 2, temp_s1_2, temp_a3_2, 9, 0x39, 0);
            func_8023413C(M2C_FIELD(arg0, s32 *, 0x44));
            if (D_803267F8 == 0)
            {
                sp5F = 1;
                D_803267F8 = 1;
            }
            if (sp77 == 0)
            {
                temp_a2_2 = (s32) (((sp274 * 144.0f) + 144.0f) - 8.0f) + 0x10;
                temp_a3_3 = (s32) ((sp270 * 104.0f) + 104.0f + 7.0f) + 0x10;
                sp60 = temp_a3_3;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x34), 2, temp_a2_2, temp_a3_3, 0);
                func_8023413C(M2C_FIELD(arg0, s32 *, 0x34));
                temp_fv1_3 = (f32) temp_a2_2 + 8.0f;
                temp_fa0_3 = (f32) temp_s1_2 + 4.5f;
                if (temp_fv1_3 < temp_fa0_3)
                {
                    var_fv0_4 = temp_fa0_3 - temp_fv1_3;
                }
                else
                {
                    var_fv0_4 = -(temp_fa0_3 - temp_fv1_3);
                }
                temp_fv1_4 = (f32) sp60 + 8.0f;
                temp_fa0_4 = (f32) sp40 + 4.5f;
                if (temp_fv1_4 < temp_fa0_4)
                {
                    var_fv0_5 = temp_fa0_4 - temp_fv1_4;
                }
                else
                {
                    var_fv0_5 = -(temp_fa0_4 - temp_fv1_4);
                }
                if ((var_fv0_4 < 12.5f) && (var_fv0_5 < 12.5f))
                {
                    sp5E = 1;
                }
            }
        }
        if (sp5E != 0)
        {
            temp_s0_9 = arg0 + 0x22C;
            if (func_803021B8(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x8F4, temp_s0_9, 0x2A, func_80305E10(0x1388, 0), 0x38) != 0)
            {
                func_803026EC(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x8F4, temp_s0_9, 0);
            }
        }
        if (sp5F != 0)
        {
            func_803021B8(M2C_FIELD(arg0, M2C_UNK **, 0) + 0x8F4, arg0 + 0x224, 0x36, func_80305E10(0x1388, 0), 0x38);
        }
    }
}
