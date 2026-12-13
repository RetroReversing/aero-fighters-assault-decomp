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

M2C_UNK func_8021E66C(M2C_UNK);                     /* extern */
M2C_UNK func_8021E87C(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8021F35C(s32, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8021F4E4();                            /* extern */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_80221B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_80222E98(f32 *, M2C_UNK);              /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_8022331C();                            /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022342C(M2C_UNK);                     /* extern */
M2C_UNK func_80223468(M2C_UNK);                     /* extern */
M2C_UNK copy_matrix(f32 *, s32);                  /* extern */
M2C_UNK func_8022A848(M2C_UNK *, f32, f32, f32, f32); /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, u8);    /* extern */
M2C_UNK func_8023413C(s32);                         /* extern */
s32 func_802AEDD4();      /* extern */
u8 func_802AEE08(s32, M2C_UNK);                     /* extern */
M2C_UNK func_802B8708(void *, f32, M2C_UNK, M2C_UNK, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, s32); /* extern */
f32 func_802C51C4(s32);                             /* extern */
f32 func_80318340(s32);                             /* extern */
f32 func_80318348(s32);                             /* extern */
M2C_UNK math_mtx4Identity(f32 *);                   /* extern */
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80326838;
extern M2C_UNK D_80326840;
extern M2C_UNK D_80326848;
extern M2C_UNK D_80326850;
extern M2C_UNK D_80326858;
extern M2C_UNK D_80326860;
extern u8 D_8032AA80;
extern f32 D_80341708;
extern f64 D_80341710;
extern f64 D_80341718;
extern f32 D_80341720;
extern f32 D_80341724;
extern u8 D_80348B98;

void func_802B7B80(void *arg0, s32 arg1, s32 arg2) {
    s32 spA8[16];
    u8 sp[256];
    f32 sp1B4;
    f32 sp174;
    f32 sp134;
    s32 sp120;
    M2C_UNK spC8;
    s32 spC0;
    M2C_UNK spB8;
    s32 spB0;
    M2C_UNK sp7C;
    s32 sp74;
    s32 sp78;
    M2C_UNK var_s4_4;
    M2C_UNK var_s4_5;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_fs0_2;
    s32 *var_s1;
    s32 *var_s2;
    s32 *var_s3;
    s32 temp_ft0;
    s32 temp_ft1;
    s32 temp_ft1_2;
    s32 temp_ft3;
    s32 temp_ft5;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_t0;
    s32 temp_t2;
    s32 var_s0;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    
    s32 var_s5_2;
    s32 var_s5_3;
    s32 var_s5_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x78) & 2;
    if (temp)
    {
        func_8022331C();
        func_8022A848(&spC8, 16.0f, 304.0f, 16.0f, 224.0f);
        func_80221B2C(&spC8);
        func_8022342C(0x400000);
        func_802233EC(0x800000);
        copy_matrix(&sp174, M2C_FIELD(arg0, s32 *, 0) + 0x7174);
        math_mtx4Identity(&sp134);
        sp134 = sp174;
        func_80222E98(&sp134, 1);
        temp_fs0 = func_80318348(M2C_FIELD(arg0, s32 *, 4));
        temp_fv0 = func_80318340(M2C_FIELD(arg0, s32 *, 4));
        temp_fs0 = temp_fv0 / temp_fs0;
        var_fa0 = temp_fs0;
        if (temp_fs0 < 0.0f)
        {
            var_fa0 = 0.0f;
        }
        else if (temp_fs0 > 100.0f)
        {
            var_fa0 = 100.0f;
        }
        if ((var_fa0 <= D_80341708) && (temp_fv0 > 0.0f))
        {
            var_fa0 = D_80341708;
        }
        sp1B4 = var_fa0;
        if (func_802AEDD4(var_fa0, 0, M2C_FIELD(arg0, s32 *, 0), 1) == M2C_FIELD(arg0, s32 *, 4))
        {
            if (D_8032AA80 == 0xC)
            {
                var_fs0 = 0.0f;
            }
            else
            {
                var_fs0 = 5.0f;
            }
        }
        else
        {
            var_fs0 = 0.0f;
        }
        if (D_8032AA80 == 0xC)
        {
            var_v0 = 1;
        }
        else
        {
            var_v0 = 0;
        }
        var_s4 = 0x3B;
        if (var_v0 != 0)
        {
            var_v0 = 0x59;
        }
        else
        {
            var_s4 = 0x1F;
            var_v0 = 0x3C;
        }
        func_80223468(0x90);
        func_8021F4E4();
        temp_ft5 = (s32) (42.0f - var_fs0);
        func_8021F35C(var_s4, temp_ft5, 0, 0, 0, 0, 0xFF, 0, 0x64);
        func_8021F35C(var_v0, temp_ft5, 0, 0x3C0, 0, 0, 0xFF, 0, 0x64);
        temp_fv0_2 = 38.0f * sp1B4;
        sp78 = temp_fv0_2;
        temp_ft5 = (s32) ((f32) temp_ft5 + temp_fv0_2);
        temp_t2 = (s32) temp_fv0_2 << 5;
        func_8021F35C(var_v0, temp_ft5, 0, 0x3C0, temp_t2, 0, 0xFF, 0, 0x64);
        func_8021F35C(var_s4, temp_ft5, 0, 0, temp_t2, 0, 0xFF, 0, 0x64);
        func_8021FCD0();
        if (sp1B4 < 1.0f)
        {
            func_8021F4E4();
            temp_ft3 = (s32) ((42.0f + sp78) - var_fs0);
            func_8021F35C(var_s4, temp_ft3, 0, 0, temp_t2, 0, 0, 0, 0x64);
            func_8021F35C(var_v0, temp_ft3, 0, 0x3C0, temp_t2, 0, 0, 0, 0x64);
            temp_ft1 = (s32) (80.0f - var_fs0);
            func_8021F35C(var_v0, temp_ft1, 0, 0x3C0, 0x4C0, 0, 0, 0, 0x64);
            func_8021F35C(var_s4, temp_ft1, 0, 0, 0x4C0, 0, 0, 0, 0x64);
            func_8021FCD0();
        }
        M2C_FIELD(&spC0, s32 *, 0) = M2C_FIELD(&D_80326838, s32 *, 0);
        M2C_FIELD(&spC0, s32 *, 4) = (s32) M2C_FIELD(&D_80326838, s32 *, 4);
        M2C_FIELD(&spB8, s32 *, 4) = (s32) M2C_FIELD(&D_80326840, s32 *, 4);
        M2C_FIELD(&spB8, s32 *, 0) = (s32) M2C_FIELD(&D_80326840, s32 *, 0);
        M2C_FIELD(&spB0, s32 *, 4) = (s32) M2C_FIELD(&D_80326848, s32 *, 4);
        M2C_FIELD(&spB0, s32 *, 0) = M2C_FIELD(&D_80326848, s32 *, 0);
        M2C_FIELD(&spA8[0], s32 *, 4) = (s32) M2C_FIELD(&D_80326850, s32 *, 4);
        M2C_FIELD(&spA8[0], s32 *, 0) = M2C_FIELD(&D_80326850, s32 *, 0);
        func_80223468(0x8A);
        var_s1 = &spA8[0];
        sp74 = 0;
        sp78 = &var_s1[arg2];
        var_s2 = &spC0;
        var_s3 = &spB0;
        do
        {
            var_s0 = 0;
            var_v0_2 = 0;
            if ((u32) var_s1 < (u32) sp78)
            {
                var_s0 = 0xFF;
            }
            if (D_8032AA80 == 0xC)
            {
                var_v0_2 = 1;
            }
            if (var_v0_2 != 0)
            {
                var_s4_2 = (s32) ((f64) *var_s2 + D_80341710);
                var_s5_2 = var_s4_2 + 5;
            }
            else
            {
                var_s4_2 = *var_s2;
                var_s5_2 = M2C_FIELD((sp + sp74), s32 *, 0xB8);
            }
            func_8021F4E4();
            func_8021F35C(var_s4_2, (s32) ((f32) *var_s3 - var_fs0), 0, 0, 0, 0, var_s0, 0, 0x64);
            func_8021F35C(var_s5_2, (s32) ((f32) *var_s3 - var_fs0), 0, 0xA0, 0, 0, var_s0, 0, 0x64);
            func_8021F35C(var_s5_2, (s32) ((f32) *var_s1 - var_fs0), 0, 0xA0, 0x2A0, 0, var_s0, 0, 0x64);
            func_8021F35C(var_s4_2, (s32) ((f32) *var_s1 - var_fs0), 0, 0, 0x2A0, 0, var_s0, 0, 0x64);
            func_8021FCD0();
            var_s1 += 1;
            sp74 += 4;
            var_s2 += 1;
            var_s3 += 1;
        } while (var_s1 != &spB0);
        if (M2C_FIELD(arg0, s32 *, 0x78) & 0x800)
        {
            if (arg1 >= 0xB)
            {
                arg1 = 0xA;
            }
            if (D_8032AA80 == 0xC)
            {
                var_v0_3 = 1;
            }
            else
            {
                var_v0_3 = 0;
            }
            var_s5_3 = 0x36;
            if (var_v0_3 != 0)
            {
                var_s4_3 = 0x29;
            }
            else
            {
                var_s5_3 = 0x1A;
                var_s4_3 = 0x1C;
            }
            sp120 = var_s4_3 + 8;
            if (func_802AEDD4(1) == M2C_FIELD(arg0, s32 *, 4))
            {
                if (D_8032AA80 == 0xC)
                {
                    var_fs0_2 = 10.0f;
                }
                else
                {
                    var_fs0_2 = 0.0f;
                }
            }
            else
            {
                var_fs0_2 = 10.0f;
            }
            var_s4_3 = (s32) ((f32) var_s4_3 - var_fs0_2);
            sp120 = (s32) ((f32) sp120 - var_fs0_2);
            func_80223468(0x89);
            func_8021F4E4();
            func_8021F35C(var_s5_3, var_s4_3, 0, 0, 0, 0, 0xFF, 0, 0x64);
            temp_t0 = arg1 * 4;
            temp_s3 = var_s5_3 + temp_t0;
            temp_s1 = temp_t0 - 1;
            temp_s2 = temp_s1 << 5;
            func_8021F35C(temp_s3, var_s4_3, 0, temp_s2, 0, 0, 0xFF, 0, 0x64);
            func_8021F35C(temp_s3, sp120, 0, temp_s2, 0xE0, 0, 0xFF, 0, 0x64);
            func_8021F35C(var_s5_3, sp120, 0, 0, 0xE0, 0, 0xFF, 0, 0x64);
            func_8021FCD0();
            if (temp_s1 < 0x27)
            {
                var_s5_4 = temp_t0 + 0x1A;
                if (D_8032AA80 == 0xC)
                {
                    var_s1_2 = 0x5E;
                    var_s5_4 = (s32) ((f64) (temp_t0 + 0x1A) + D_80341718);
                }
                else
                {
                  var_s1_2 = 0x42;
                }
                func_8021F4E4();
                func_8021F35C(var_s5_4, var_s4_3, 0, 0, 0, 0, 0, 0, 0x64);
                func_8021F35C(var_s1_2, var_s4_3, 0, 0, 0, 0, 0, 0, 0x64);
                func_8021F35C(var_s1_2, sp120, 0, 0, 0, 0, 0, 0, 0x64);
                func_8021F35C(var_s5_4, sp120, 0, 0, 0, 0, 0, 0, 0x64);
                func_8021FCD0();
            }
        }
        temp_fs0_2 = func_802C51C4(M2C_FIELD(arg0, s32 *, 4) + 0x1204);
        if (D_8032AA80 == 0xC)
        {
            var_v0_4 = 1;
        }
        else
        {
          var_v0_4 = 0;
        }
        if (var_v0_4 != 0)
        {
            var_s4_4 = 0x189;
        }
        else
        {
            func_8023413C(M2C_FIELD(arg0, s32 *, 0x1C));
            var_s4_4 = 0xED;
        }
        func_802B8708(arg0, temp_fs0_2, var_s4_4, 0x54, 5, 0x50, 0.0f, 1.0f, 0.0f, D_80341720, 0.0f, 0.0f, 0.0f, D_80341720, 3);
        temp_fs0_3 = func_802C51C4(M2C_FIELD(arg0, s32 *, 4) + 0x1070);
        if (D_8032AA80 == 0xC)
        {
            var_v0_5 = 1;
        }
        else
        {
          var_v0_5 = 0;
        }
        if (var_v0_5 != 0)
        {
            var_s4_5 = 0xF0;
        }
        else
        {
            func_8023413C(M2C_FIELD(arg0, s32 *, 0x18));
            var_s4_5 = 0x4E;
        }
        func_802B8708(arg0, temp_fs0_3, var_s4_5, 0x54, 5, 0x50, 0.0f, 1.0f, 0.0f, D_80341724, 0.0f, 0.0f, 0.0f, D_80341724, 3);
        if (M2C_FIELD(arg0, s32 *, 0x78) & 0x4000)
        {
            func_8023072C(&sp7C, &D_80326858, D_80348B98);
            update_rgba(0, 0xFF, 0, 0x64);
            func_8021E66C(7);
            func_8021E87C(0x16, 0x45, &sp7C);
            func_8023072C(&sp7C, &D_80326860, func_802AEE08(M2C_FIELD(arg0, s32 *, 0), 1));
            update_rgba(0xFF, 0xFF, 0xFF, 0x64);
            func_8021E66C(4);
            func_8021E87C(0x16, 0x12, &sp7C);
        }
        func_802230E4();
        func_8022337C();
    }
}
