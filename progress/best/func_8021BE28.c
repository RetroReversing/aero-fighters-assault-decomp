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

M2C_UNK func_8020672C(); /* extern */
s32 func_8020802C(void *, f32, f32, f32, f32);      /* extern */
M2C_UNK func_8021178C(u16, M2C_UNK, u8 *, M2C_UNK); /* extern */
s32 func_8021C52C(void *, f32);                     /* extern */
M2C_UNK func_8021C5AC(void *, void *, s32);         /* extern */
f32 func_8022AA40(f32);                             /* extern */
M2C_UNK func_80231A24(M2C_UNK *, u16, u8 *);        /* extern */
extern void *D_8024E710;
extern M2C_UNK D_80253438;
extern s32 D_8025BEA0;
extern s32 D_8025C3E0;
extern s32 D_8025C3E4;
extern s16 D_8025C3F8;
extern u16 D_80280BE6;

void func_8021BE28(u8 *arg0, s32 arg1) {
char *__repair_addr;

    u8 spC7;
    f32 spA0[3];
    M2C_UNK var_a0;
    M2C_UNK var_a0_2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    s32 temp_s5;
    s32 var_s3 = 0;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 temp_v0 ;
    s32 temp_v1 ;
    u8 temp_a0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0_2;

    temp_s5 = (s32) ((s32) arg0 - (s32) D_8025BEA0) / 728;
    if (arg1 == 0)
    {
        D_8025C3F8 = 0;
    }
    temp_v0 = D_80280BE6;
    spA0[2] = M2C_FIELD(arg0, f32 *, 0xB8);
    spA0[1] = M2C_FIELD(arg0, f32 *, 0xBC);
    spA0[0] = M2C_FIELD(arg0, f32 *, 0xC0);
    if ((s32) temp_v0 > 0)
    {
        do
        {
            temp_s2 = var_s3 + D_8025C3E0;
            temp_v1 = M2C_FIELD(temp_s2, u16 *, 0);
            if (temp_v1 == 0xFFFF)
            {
                var_v1 = temp_v0 * 9;
            }
            else
            {
                temp_a0 = M2C_FIELD(temp_s2, u8 *, 8);
                if (!(temp_a0 & 2))
                {
                    var_v1 = temp_v0 * 9;
                }
                else if (temp_a0 & 4)
                {
                    var_v1 = temp_v0 * 9;
                }
                else
                {
                    temp_s1 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x1C) + (temp_v1 * 4));
                    if (temp_s1 == NULL)
                    {
                        func_80231A24(&D_80253438, temp_v1, &spC7);
                        var_v1 = D_80280BE6 * 9;
                    }
                    else
                    {
                        func_8021178C(temp_v1, 5, &spC7, 0);
                        if (spC7 != arg1)
                        {
                            var_v1 = D_80280BE6 * 9;
                        }
                        else
                        {
                            temp_v1 = (*M2C_FIELD(temp_s2, u16 **, 4) << 6); temp_v0_2 = temp_v1 + D_8025C3E4;
                            temp_fv0 = M2C_FIELD(temp_v0_2, f32 *, 0x30);
                            temp_fs5 = M2C_FIELD(temp_v0_2, f32 *, 0x34);
                            temp_fs1 = temp_fv0 - spA0[2];
                            temp_fs2 = temp_fs5 - spA0[1];
                            temp_fs0 = M2C_FIELD(temp_v0_2, f32 *, 0x38) - spA0[0];
                            temp_fv0_2 = func_8022AA40((temp_fs1 * temp_fs1) + (temp_fs2 * temp_fs2) + (temp_fs0 * temp_fs0));
                            temp_fv1 = M2C_FIELD(temp_s2, f32 *, 0xC);
                            if (temp_fv0_2 < (M2C_FIELD(arg0, f32 *, 0x134) + temp_fv1))
                            {
                                if (!(M2C_FIELD(temp_s2, u8 *, 8) & 0x40) && (func_8020802C(arg0 + 0x218, temp_fs1, temp_fs2, temp_fs0, temp_fv1) == 0))
                                {
                                    var_v1 = D_80280BE6 * 9;
                                }
                                else
                                {
                                    temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x13C);
                                    if (temp_fv0_3 == 1.0f)
                                    {
                                        var_v0 = func_8021C52C(temp_s1, temp_fv0_2);
                                        var_v1_2 = var_v0;
                                        var_v0 = var_v1_2;
                                    }
                                    else
                                    {
                                        var_v0 = func_8021C52C(temp_s1, temp_fv0_3 * temp_fv0_2);
                                        var_v1_2 = var_v0;
                                    }
                                    if (var_v1_2 == 0xFF)
                                    {
                                        var_v1 = D_80280BE6 * 9;
                                    }
                                    else if (arg1 != 0)
                                    {
                                        func_8021C5AC(temp_s2, temp_s1, var_v0 & 0xFF);
                                        var_v1 = D_80280BE6 * 9;
                                    }
                                    else
                                    {
__repair_addr = (char *)((M2C_FIELD(temp_s1, s32 *, 8) + (var_v1_2 * 8)));

                                        if (M2C_FIELD(__repair_addr, u8 *, 5) != 0)
                                        {
                                            if (M2C_FIELD(temp_s1, u8 *, 0x11) & 1)
                                            {
                                                var_a0 = 3;
                                            }
                                            else
                                            {
                                                var_a0 = -3;
                                            }
                                            do { func_8020672C(var_a0, temp_fv0_2, temp_s2, temp_s5, temp_fv0, temp_fs5, var_v1_2, (f64) temp_fs1, (f64) temp_fs2); } while (0);
                                        }
                                        else
                                        {
                                            if (M2C_FIELD(temp_s1, u8 *, 0x11) & 1)
                                            {
                                                var_a0_2 = 2;
                                            }
                                            else
                                            {
                                              var_a0_2 = -2;
                                            }
                                            func_8020672C(var_a0_2, temp_fv0_2, temp_s2, temp_s5, temp_fv0, temp_fs5, var_v0);
                                        }
                                        goto block_32;
                                    }
                                }
                            }
                            else
                            {
block_32:
                                var_v1 = D_80280BE6 * 9;
                            }
                        }
                    }
                }
            }
            var_s3 += 0x24;
        } while (var_s3 < (var_v1 * 4));
    }
}
