/* Partial candidate from function #1322849927567 in project #308; rechecked locally. */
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

s32 func_80230AF4(u8 *); /* matched callee */
M2C_UNK func_80230164(s32, M2C_UNK, s32 *, s32, s32, s32, s32); /* extern */
M2C_UNK func_802304A0(f32, s32 *, s32);         /* extern */

void func_8023072C(s32 arg0, u8 *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u8 sp[256];
    s32 spE4;
    u8 sp88;
    s32 sp7C ; s32 sp78 ;
    s32 sp74 ; s32 sp5C ;
    M2C_UNK *var_s1;
    M2C_UNK *var_v0_3;
    M2C_UNK *var_v1_3;
    s32 temp_a0 ; s32 temp_a0_2 ;
    s32 temp_a0_3 ; s32 temp_s1 ;
    s32 temp_s1_2 ; s32 temp_s1_3 ;
    s32 temp_s1_4 ; s32 var_a2 ;
    s32 var_a2_2 ; s32 var_s0 ;
    s32 var_s3 ; s32 var_s4 ;
    s32 var_s5 ; s32 var_s6 ;
    u8 *temp_a0_4;
    u8 *var_v0_2;
    u8 *var_v0_4;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 var_a1;
    u8 var_a1_2;
    u8 var_a3;
    u8 var_v1_4;
    u8 *var_v0;

    var_s1 = &arg2;
    var_s3 = 0;
    var_s0 = 0;
    spE4 = 0;
    var_a1 = *arg1;
    var_a3 = var_a1;
    if (var_a1 != 0)
    {
        var_s5 = sp74;
        var_s6 = sp78;
loop_2:
        if (var_s3 == 0)
        {
            if (var_a3 == 0x25)
            {
                var_s4 = -1;
                var_s5 = 0;
                var_s6 = 0;
                var_s3 = 1;
            }
            else
            {
                *(s32 *)(arg0 + spE4) = var_a1;
                spE4 += 1;
            }
            goto block_47;
        }
        else
        {
          var_s4 = sp7C;
        }
        if (var_a3 == 0x2D)
        {
            var_s0 += 1;
            var_a1 = *(arg1 + var_s0);
            var_s5 = 1;
            var_a3 = var_a1;
        }
        if (var_a3 != 0)
        {
            if (var_a3 == 0x30)
            {
                var_s0 += 1;
                var_a1 = *(arg1 + var_s0);
                var_s6 = 1;
                var_a3 = var_a1;
            }
            if (var_a3 != 0)
            {
                if (((s32) var_a3 >= 0x31) && ((s32) var_a3 < 0x3A))
                {
                    var_a2 = 0;
                    if (((s32) var_a3 >= 0x30) && ((s32) var_a3 < 0x3A))
                    {
                        var_v1 = &sp88;
                        var_v0 = arg1 + var_s0;
loop_17:
                        *var_v1 = var_a1;
                        var_a1 = M2C_FIELD(var_v0, u8 *, 1);
                        var_s0 += 1;
                        var_v0 += 1;
                        var_a2 += 1;
                        var_v1 += 1;
                        var_a3 = var_a1;
                        if ((s32) var_a1 >= 0x30)
                        {
                            if ((s32) var_a1 < 0x3A)
                            {
                                do { goto loop_17; } while (0);
                            }
                        }
                    }
                    (&sp88)[var_a2] = 0;
                    sp5C = (s32) var_a3;
                    var_a3 = (u8) sp5C;
                    var_s4 = func_80230AF4(&sp88);
                }
                if (var_a3 != 0)
                {
                    if (var_a3 == 0x2E)
                    {
                        var_s0 += 1;
                        var_v0_2 = arg1 + var_s0;
                        var_a1_2 = *var_v0_2;
                        var_a2_2 = 0;
                        var_a3 = var_a1_2;
                        if (((s32) var_a1_2 >= 0x30) && ((s32) var_a1_2 < 0x3A))
                        {
                            var_v1_2 = &sp88;
loop_25:
                            *var_v1_2 = var_a1_2;
                            var_a1_2 = M2C_FIELD(var_v0_2, u8 *, 1);
                            var_s0 += 1;
                            var_v0_2 += 1;
                            var_a2_2 += 1;
                            var_v1_2 += 1;
                            var_a3 = var_a1_2;
                            if ((s32) var_a1_2 >= 0x30)
                            {
                                if ((s32) var_a1_2 < 0x3A)
                                {
                                    goto loop_25;
                                }
                            }
                        }
                        M2C_FIELD((sp + var_a2_2), s8 *, 0x88) = 0;
                    }
                    if (var_a3 != 0)
                    {
                        if (var_a3 == 0x78)
                        {
                            temp_s1 = (s32) ((s8 *) var_s1 + 3) & ~3;
                            temp_a0 = *(s32 *)temp_s1;
                            var_s1 = temp_s1 + 4;
                            var_s3 = 0;
                            func_80230164(temp_a0, 0x10, &spE4, arg0, var_s4, var_s5, var_s6);
                        }
                        else if (var_a3 == 0x64)
                        {
                            temp_s1_2 = (s32) ((s8 *) var_s1 + 3) & ~3;
                            temp_a0_2 = *(s32 *)temp_s1_2;
                            var_s1 = temp_s1_2 + 4;
                            var_s3 = 0;
                            func_80230164(temp_a0_2, 0xA, &spE4, arg0, var_s4, var_s5, var_s6);
                        }
                        else if (var_a3 == 0x62)
                        {
                            temp_s1_3 = (s32) ((s8 *) var_s1 + 3) & ~3;
                            temp_a0_3 = *(s32 *)temp_s1_3;
                            var_s1 = temp_s1_3 + 4;
                            var_s3 = 0;
                            func_80230164(temp_a0_3, 2, &spE4, arg0, var_s4, var_s5, var_s6);
                        }
                        else if (var_a3 == 0x66)
                        {
                            var_s3 = 0;
                            if ((s32) var_s1 & 1)
                            {
                                var_s1 += 7;
                                var_v0_3 = var_s1 - 0x16;
                            }
                            else
                            {
                                if ((s32) var_s1 & 2)
                                {
                                    var_s1 += 0xA;
                                    var_v1_3 = var_s1 - 0xA;
                                }
                                else
                                {
                                    var_s1 = ((s32) ((s8 *) var_s1 + 7) & ~7) + 8;
                                    var_v1_3 = var_s1;
                                }
                                var_v0_3 = var_v1_3;
                            }
                            func_802304A0((f32) M2C_FIELD(var_v0_3, f64 *, -8), &spE4, arg0);
                        }
                        else if (var_a3 == 0x73)
                        {
                            temp_s1_4 = (s32) ((s8 *) var_s1 + 3) & ~3;
                            temp_a0_4 = *(s32 *)temp_s1_4;
                            var_s1 = temp_s1_4 + 4;
                            var_s3 = 0;
                            var_v0_4 = temp_a0_4;
                            if (*temp_a0_4 != 0)
                            {
                                var_v1_4 = *temp_a0_4;
                                do
                                {
                                    var_v0_4 += 1;
                                    *(s32 *)(arg0 + spE4) = var_v1_4;
                                    spE4 += 1;
                                    var_v1_4 = *var_v0_4;
                                } while (var_v1_4 != 0);
                            }
                        }
block_47:
                        var_s0 += 1;
                        var_a1 = *(arg1 + var_s0);
                        var_a3 = var_a1;
                        if (var_a1 == 0)
                        {
                            sp78 = var_s6;
                            sp74 = var_s5;
                            sp7C = var_s4;
                        }
                        else
                        {
                            goto loop_2;
                        }
                    }
                }
            }
        }
    }
    *(s32 *)(arg0 + spE4) = 0;
}
