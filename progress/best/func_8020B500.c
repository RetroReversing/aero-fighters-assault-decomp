/* Partial candidate from function #1322849927269 in project #308; rechecked locally. */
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

void func_80209914(f32, f32, f32, f32 *, f32 *, f32 *); /* matched callee */
M2C_UNK func_802096F4(f32, f32, f32, f32 *, f32 *, f32 *); /* extern */
extern f32 D_802530C0;
extern f32 D_802530C4;

void func_8020B500(s32 arg0_in, s32 arg1, s32 arg2, u16 *arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
  s32 arg0;
    s32 unset_t8;
    s32 unset_t1;
    f32 spB0[2];
    f32 spAC;
    f32 spA8;
    f32 sp80[2];
    f32 sp7C;
    f32 sp78;
    s32 sp44[4];
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_ft5_3;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_fs1_3;
    f32 var_fs1_4;
    f32 var_fs1_5;
    f32 var_fv0;
    f32 var_fv0_10;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f32 var_fv0_8;
    f32 var_fv0_9;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a1;
    s32 temp_a1_12;
    s32 temp_a1_13;
    s32 temp_a1_14;
    s32 temp_a1_4;
    s32 temp_a1_7;
    s32 temp_t2;
    u8 temp_t3;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t6;
    s32 temp_t6_2;
    s32 temp_t7;
    s32 temp_t8;
    s32 temp_t9;
    s32 var_a0;
    s32 var_t0;
    s32 var_t0_10;
    s32 var_t0_2;
    s32 var_t0_3;
    s32 var_t0_4;
    s32 var_t0_5;
    s32 var_t0_6;
    s32 var_t0_7;
    s32 var_t0_8;
    s32 var_t0_9;
    
    u8 temp_a0_12;
    u8 temp_a0_14;
    s8 temp_a0_7;
    s8 temp_a0_9;
    s8 temp_a1_11;
    s8 temp_a1_16;
    s8 temp_a1_18;
    s8 temp_a1_9;
    s8 temp_a2_11;
    s8 temp_a2_5;
    s8 temp_a2_7;
    s8 temp_a2_9;
    s8 temp_v1_3;
    s8 temp_v1_4;
    s8 temp_v1_5;
    s8 temp_v1_6;
    s8 temp_v1_7;
    s8 temp_v1_8;
    u16 *var_s0;
    
    u16 *var_s0_4;
    s32 temp_a0_2 ;
    s32 temp_a0_3 ;
    s32 temp_a1_2 ;
    s32 temp_a1_3 ;
    s32 temp_t2_2 ;
    s32 temp_t7_2 ;
    s32 temp_v0 ;
    s32 temp_v1 ;
    s32 temp_v1_2 ;
    s32 var_v0 ;
    
    u8 *var_v0_10;
    u8 *var_v0_6;
    u8 temp_a0_11;
    u8 temp_a0_13;
    u8 temp_a0_4;
    u8 temp_a0_5;
    u8 temp_a0_6;
    u8 temp_a0_8;
    u8 temp_a1_10;
    u8 temp_a1_15;
    u8 temp_a1_17;
    u8 temp_a1_5;
    u8 temp_a1_6;
    u8 temp_a1_8;
    u8 temp_a2_10;
    u8 temp_a2_2;
    u8 temp_a2_3;
    u8 temp_a2_4;
    u8 temp_a2_6;
    u8 temp_a2_8;
    u8 temp_t7_3;
    u8 temp_v1_10;
    u8 temp_v1_9;
    u8 var_v1;
    u8 var_v1_2;
    u8 var_v1_3;
    u8 var_v1_4;
    u8 var_v1_5;
    u8 var_v1_6;
    void *temp_a2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    u8 *var_s0_3;
    u8 *var_s0_5;
    u8 *var_v0_8;
  arg0_in = 0;
  do { arg0 = arg0_in; } while (0);

    if (arg0 != 1)
    {
        if (arg0 != 2)
        {
            do
            {
              var_t0 = 0;
            }
            while (0);
            if (arg0 == 4)
            {
                do { var_a0 = arg2 / 2;
                if (var_a0 > 0)
                {
                    s32 temp_a0_a1;
                    
                    temp_a0_a1 = (1.0f - arg7); sp44[3] = temp_a0_a1 * arg4;
                    sp44[2] = (1.0f - arg8) * arg5;
                    sp44[1] = (1.0f - arg9) * arg6;
                    do
                    {
                        temp_v0 = *arg3;
                        spB0[1] = var_t0;
                        sp44[0] = var_a0;
                        func_80209914((f32) ((s32) (temp_v0 & 0xF800) >> 0xB) / 31.0f, (f32) ((s32) (temp_v0 & 0x7C0) >> 6) / 31.0f, (f32) ((s32) (temp_v0 & 0x3E) >> 1) / 31.0f, spB0, &spAC, &spA8);
                        func_802096F4((arg7 * spB0[0]) + sp44[3], (arg8 * spAC) + sp44[2], (arg9 * spA8) + sp44[1], sp80, &sp7C, &sp78);
                        temp_ft4 = sp80[0] * 31.0f;
                        var_a0 = sp44[0];
                        temp_ft0 = sp7C * 31.0f;
                        var_t0 = spB0[1] + 1;
                        arg3 += 2;
                        temp_ft2 = sp78 * 31.0f;
                        sp80[0] = temp_ft4;
                        sp7C = temp_ft0;
                        sp78 = temp_ft2;
                        M2C_FIELD(arg3, u16 *, -2) = (u16) ((M2C_FIELD(arg3, u16 *, -2) & 1) | ((s32) temp_ft4 << 0xB) | ((s32) temp_ft0 << 6) | ((s32) temp_ft2 * 2));
                    } while (var_t0 != var_a0);
                } } while (0);
            }
        }
        else if (arg1 != 4)
        {
            /*__repair_loop_weight*/do {do {do { var_t0_2 = 0; } while (0);} while (0);} while (0);
            if (arg1 != 8)
            {
                
                if (arg1 != 0x10)
                {
                    return;
                }
                temp_a0 = arg2 / 2;
                temp_a1 = temp_a0 & 3;
                if (temp_a0 > 0)
                {
                    if (temp_a1 != 0)
                    {
                        var_s0 = (void *) (((0 * 2)) + (s32) arg3);
                        temp_fv1 = (1.0f - arg9) * arg6 * 255.0f;
                        var_v0 = *var_s0;
                        var_t0_2 = 1;
                        var_fs1 = arg9 * (f32) ((s32) (var_v0 & 0xFF00) >> 8);
                        if (temp_a1 != 1)
                        {
                            do
                            {
                                temp_t5 = var_v0 & 0xFF;
                                var_v0 = M2C_FIELD(var_s0, u16 *, 2);
                                var_t0_2 += 1;
                                var_s0 += 2;
                                M2C_FIELD(var_s0, u16 *, -2) = (s16) (temp_t5 | ((s32) (var_fs1 + temp_fv1) << 8));
                                var_fs1 = arg9 * (f32) ((s32) (var_v0 & 0xFF00) >> 8);
                            } while (temp_a1 != var_t0_2);
                        }
                        M2C_FIELD((var_s0 + 2), u16 *, -2) = (s16) ((var_v0 & 0xFF) | ((s32) (var_fs1 + temp_fv1) << 8));
                        if (var_t0_2 != temp_a0)
                        {
                            goto block_32;
                        }
                    }
                    else
                    {
block_32:
                        temp_a2 = (void *) (((temp_a0 * 2)) + (s32) arg3);
                        temp_fv1_2 = (1.0f - arg9) * arg6 * 255.0f;
                        var_s0_3 = (void *) (((var_t0_2 * 2) + 8) + (s32) arg3);
                        var_t0_2 = M2C_FIELD(var_s0_3, u16 *, -8);
                        if (var_s0_3 != temp_a2)
                        {
                            do
                            {
                                temp_v1 = M2C_FIELD(var_s0_3, u16 *, -6);
                                temp_a0_2 = M2C_FIELD(var_s0_3, u16 *, -4);
                                temp_a1_2 = M2C_FIELD(var_s0_3, u16 *, -2);
                                temp_t9 = var_t0_2 & 0xFF;
                                temp_t6 = temp_v1 & 0xFF;
                                temp_ft5 = (f32) ((s32) (temp_v1 & 0xFF00) >> 8);
                                temp_fs1 = arg9 * (f32) ((s32) (var_t0_2 & 0xFF00) >> 8);
                                temp_t3 = temp_a0_2;
                                var_s0_3 += 8;
                                var_t0_2 = M2C_FIELD(var_s0_3, u16 *, -8);
                                M2C_FIELD(var_s0_3, u16 *, -0x10) = (s16) (temp_t9 | ((s32) (temp_fs1 + temp_fv1_2) << 8));
                                M2C_FIELD(var_s0_3, u16 *, -0xE) = (s16) (temp_t6 | ((s32) ((arg9 * temp_ft5) + temp_fv1_2) << 8));
                                M2C_FIELD(var_s0_3, u16 *, -0xC) = (s16) (temp_t3 | ((s32) ((arg9 * (f32) ((s32) (temp_a0_2 & 0xFF00) >> 8)) + temp_fv1_2) << 8));
                                M2C_FIELD(var_s0_3, u16 *, -0xA) = (s16) ((temp_a1_2 & 0xFF) | ((s32) ((arg9 * (f32) ((s32) (temp_a1_2 & 0xFF00) >> 8)) + temp_fv1_2) << 8));
                            } while (var_s0_3 != temp_a2);
                        }
                        temp_v1_2 = M2C_FIELD(var_s0_3, u16 *, -6);
                        temp_a0_3 = M2C_FIELD(var_s0_3, u16 *, -4);
                        temp_a1_3 = M2C_FIELD(var_s0_3, u16 *, -2);
                        M2C_FIELD(var_s0_3, u16 *, -8) = (s16) ((var_t0_2 & 0xFF) | ((s32) ((arg9 * (f32) ((s32) (var_t0_2 & 0xFF00) >> 8)) + temp_fv1_2) << 8));
                        M2C_FIELD(var_s0_3, u16 *, -6) = (u16) ((temp_v1_2 & 0xFF) | ((s32) ((arg9 * (f32) ((s32) (temp_v1_2 & 0xFF00) >> 8)) + temp_fv1_2) << 8));
                        M2C_FIELD(var_s0_3, u16 *, -4) = (u16) ((temp_a0_3 & 0xFF) | ((s32) ((arg9 * (f32) ((s32) (temp_a0_3 & 0xFF00) >> 8)) + temp_fv1_2) << 8));
                        M2C_FIELD(var_s0_3, u16 *, -2) = (u16) ((temp_a1_3 & 0xFF) | ((s32) ((arg9 * (f32) ((s32) (temp_a1_3 & 0xFF00) >> 8)) + temp_fv1_2) << 8));
                    }
                }
            }
            else
            {
                if (arg2 > 0)
                {
                    temp_a1_4 = arg2 & 3;
                    if (temp_a1_4 != 0)
                    {
                        
                        temp_fv1_3 = (1.0f - arg9) * arg6 * 15.0f;
                        var_v1 = *arg3;
                        var_t0_3 = 1;
                        var_fs1_2 = arg9 * (f32) ((s32) (var_v1 & 0xF0) >> 4);
                        if (temp_a1_4 != 1)
                        {
                            do
                            {
                                temp_t4 = var_v1 & 0xF;
                                var_v1 = M2C_FIELD(arg3, u8 *, 1);
                                var_t0_3 += 1;
                                arg3 += 1;
                                M2C_FIELD(arg3, u8 *, -1) = (s8) (temp_t4 | ((s32) (var_fs1_2 + temp_fv1_3) * 0x10));
                                var_fs1_2 = arg9 * (f32) ((s32) (var_v1 & 0xF0) >> 4);
                            } while (temp_a1_4 != var_t0_3);
                        }
                        M2C_FIELD((arg3 + 1), u8 *, -1) = (s8) ((var_v1 & 0xF) | ((s32) (var_fs1_2 + temp_fv1_3) * 0x10));
                        if (var_t0_3 != arg2)
                        {
                            u8 *var_v0_4 = (void *) ((var_t0_3) + (s32) arg3); goto block_24;
                        }
                    }
                    else
                    {
u8 *var_v0_4 = (void *) ((var_t0_3) + (s32) arg3);
block_24:
                        temp_fv1_4 = (1.0f - arg9) * arg6 * 15.0f;
                        var_t0_3 = var_t0_3 + 4;
                        var_v1_2 = *var_v0_4;
                        if (var_t0_3 != arg2)
                        {
                            do
                            {
                                temp_a0_4 = M2C_FIELD(var_v0_4, u8 *, 1);
                                temp_a1_5 = M2C_FIELD(var_v0_4, u8 *, 2);
                                temp_a2_2 = M2C_FIELD(var_v0_4, u8 *, 3);
                                temp_t2 = var_v1_2 & 0xF;
                                temp_t8 = temp_a0_4 & 0xF;
                                temp_ft5_2 = (f32) ((s32) (temp_a0_4 & 0xF0) >> 4);
                                temp_fs1_2 = arg9 * (f32) ((s32) (var_v1_2 & 0xF0) >> 4);
                                temp_t7 = temp_a1_5 & 0xF;
                                var_t0_3 += 4;
                                var_v0_4 += 4;
                                var_v1_2 = M2C_FIELD(var_v0_4, u8 *, 0);
                                M2C_FIELD(var_v0_4, u16 *, -4) = (s8) (temp_t2 | ((s32) (temp_fs1_2 + temp_fv1_4) * 0x10));
                                M2C_FIELD(var_v0_4, u8 *, -3) = (s8) (temp_t8 | ((s32) ((arg9 * temp_ft5_2) + temp_fv1_4) * 0x10));
                                M2C_FIELD(var_v0_4, u16 *, -2) = (s8) (temp_t7 | ((s32) ((arg9 * (f32) ((s32) (temp_a1_5 & 0xF0) >> 4)) + temp_fv1_4) * 0x10));
                                M2C_FIELD(var_v0_4, u8 *, -1) = (s8) ((temp_a2_2 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a2_2 & 0xF0) >> 4)) + temp_fv1_4) * 0x10));
                            } while (var_t0_3 != arg2);
                        }
                        temp_a0_5 = M2C_FIELD(var_v0_4, u8 *, 1);
                        temp_a1_6 = M2C_FIELD(var_v0_4, u8 *, 2);
                        temp_a2_3 = M2C_FIELD(var_v0_4, u8 *, 3);
                        temp_v0_2 = (void *) ((4) + (s32) var_v0_4);
                        M2C_FIELD(temp_v0_2, u16 *, -4) = (s8) ((var_v1_2 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (var_v1_2 & 0xF0) >> 4)) + temp_fv1_4) * 0x10));
                        M2C_FIELD(temp_v0_2, u8 *, -3) = (s8) ((temp_a0_5 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a0_5 & 0xF0) >> 4)) + temp_fv1_4) * 0x10));
                        M2C_FIELD(temp_v0_2, u16 *, -2) = (s8) ((temp_a1_6 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a1_6 & 0xF0) >> 4)) + temp_fv1_4) * 0x10));
                        M2C_FIELD(temp_v0_2, u8 *, -1) = (s8) ((temp_a2_3 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a2_3 & 0xF0) >> 4)) + temp_fv1_4) * 0x10));
                    }
                }
                else
                {
                  
                }
            }
        }
        else
        {
            if (arg2 <= 0)
            {
              var_t0_5 = 0;
            }
            else
            {
                temp_a1_7 = arg2 & 3;
                if (temp_a1_7 != 0)
                {
                    
                    temp_fv1_5 = (1.0f - arg9) * arg6 * 7.0f;
                    var_v1_3 = *arg3;
                    var_t0_5 = 1;
                    var_fs1_3 = arg9 * (f32) ((s32) (var_v1_3 & 0xE) >> 1);
                    if (temp_a1_7 != 1)
                    {
                        do
                        {
                            var_t0_5 += 1;
                            arg3 += 1;
                            temp_v1_3 = (var_v1_3 & 0xF1) | ((s32) (var_fs1_3 + temp_fv1_5) * 2);
                            M2C_FIELD(arg3, u8 *, -1) = temp_v1_3;
                            var_v1_3 = M2C_FIELD(arg3, u8 *, 0);
                            M2C_FIELD(arg3, u8 *, -1) = (s8) ((temp_v1_3 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_v1_3 & 0xE0) >> 5)) + sp80[1]) << 5));
                            var_fs1_3 = arg9 * (f32) ((s32) (var_v1_3 & 0xE) >> 1);
                        } while (temp_a1_7 != var_t0_5);
                    }
                    temp_v0_3 = (void *) ((1) + (s32) arg3);
                    temp_v1_4 = (var_v1_3 & 0xF1) | ((s32) (var_fs1_3 + temp_fv1_5) * 2);
                    M2C_FIELD(temp_v0_3, u8 *, -1) = temp_v1_4;
                    M2C_FIELD(temp_v0_3, u8 *, -1) = (s8) ((temp_v1_4 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_v1_4 & 0xE0) >> 5)) + sp80[1]) << 5));
                    if (var_t0_5 != arg2)
                    {
                        goto block_16;
                    }
                }
                else
                {
block_16:
                    var_v0_6 = (void *) ((var_t0_5) + (s32) arg3);
                    temp_fv1_6 = (1.0f - arg9) * arg6 * 7.0f;
                    var_v1_4 = *var_v0_6;
                    var_t0_6 = var_t0_5 + 4;
                    var_t0_5 = (s32) (var_v1_4 & 0xE) >> 1;
                    if (var_t0_6 != arg2)
                    {
                        do
                        {
                            temp_a0_6 = M2C_FIELD(var_v0_6, u8 *, 1);
                            temp_a1_8 = M2C_FIELD(var_v0_6, u8 *, 2);
                            temp_a2_4 = M2C_FIELD(var_v0_6, u8 *, 3);
                            var_t0_6 += 4;
                            var_v0_6 += 4;
                            temp_v1_5 = (var_v1_4 & 0xF1) | ((s32) ((arg9 * (f32) var_t0_5) + temp_fv1_6) * 2);
                            M2C_FIELD(var_v0_6, u16 *, -4) = temp_v1_5;
                            var_v1_4 = M2C_FIELD(var_v0_6, u8 *, 0);
                            M2C_FIELD(var_v0_6, u16 *, -4) = (s8) ((temp_v1_5 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_v1_5 & 0xE0) >> 5)) + sp80[1]) << 5));
                            temp_a0_7 = (temp_a0_6 & 0xF1) | ((s32) ((arg9 * (f32) ((s32) (temp_a0_6 & 0xE) >> 1)) + temp_fv1_6) * 2);
                            M2C_FIELD(var_v0_6, u8 *, -3) = temp_a0_7;
                            M2C_FIELD(var_v0_6, u8 *, -3) = (s8) ((temp_a0_7 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_a0_7 & 0xE0) >> 5)) + sp80[1]) << 5));
                            temp_a1_9 = (temp_a1_8 & 0xF1) | ((s32) ((arg9 * (f32) ((s32) (temp_a1_8 & 0xE) >> 1)) + temp_fv1_6) * 2);
                            M2C_FIELD(var_v0_6, u16 *, -2) = temp_a1_9;
                            M2C_FIELD(var_v0_6, u16 *, -2) = (s8) ((temp_a1_9 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_a1_9 & 0xE0) >> 5)) + sp80[1]) << 5));
                            temp_a2_5 = (temp_a2_4 & 0xF1) | ((s32) ((arg9 * (f32) ((s32) (temp_a2_4 & 0xE) >> 1)) + temp_fv1_6) * 2);
                            M2C_FIELD(var_v0_6, u8 *, -1) = temp_a2_5;
                            M2C_FIELD(var_v0_6, u8 *, -1) = (s8) ((temp_a2_5 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_a2_5 & 0xE0) >> 5)) + sp80[1]) << 5));
                            var_t0_5 = (s32) (var_v1_4 & 0xE) >> 1;
                        } while (var_t0_6 != arg2);
                    }
                    temp_a0_8 = M2C_FIELD(var_v0_6, u8 *, 1);
                    temp_a1_10 = M2C_FIELD(var_v0_6, u8 *, 2);
                    temp_a2_6 = M2C_FIELD(var_v0_6, u8 *, 3);
                    temp_v0_4 = (void *) ((4) + (s32) var_v0_6);
                    temp_v1_6 = (var_v1_4 & 0xF1) | ((s32) ((arg9 * (f32) var_t0_5) + temp_fv1_6) * 2);
                    M2C_FIELD(temp_v0_4, u16 *, -4) = temp_v1_6;
                    M2C_FIELD(temp_v0_4, u16 *, -4) = (s8) ((temp_v1_6 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_v1_6 & 0xE0) >> 5)) + sp80[1]) << 5));
                    temp_a0_9 = (temp_a0_8 & 0xF1) | ((s32) ((arg9 * (f32) ((s32) (temp_a0_8 & 0xE) >> 1)) + temp_fv1_6) * 2);
                    M2C_FIELD(temp_v0_4, u8 *, -3) = temp_a0_9;
                    M2C_FIELD(temp_v0_4, u8 *, -3) = (s8) ((temp_a0_9 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_a0_9 & 0xE0) >> 5)) + sp80[1]) << 5));
                    temp_a1_11 = (temp_a1_10 & 0xF1) | ((s32) ((arg9 * (f32) ((s32) (temp_a1_10 & 0xE) >> 1)) + temp_fv1_6) * 2);
                    M2C_FIELD(temp_v0_4, u16 *, -2) = temp_a1_11;
                    M2C_FIELD(temp_v0_4, u16 *, -2) = (s8) ((temp_a1_11 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_a1_11 & 0xE0) >> 5)) + sp80[1]) << 5));
                    temp_a2_7 = (temp_a2_6 & 0xF1) | ((s32) ((arg9 * (f32) ((s32) (temp_a2_6 & 0xE) >> 1)) + temp_fv1_6) * 2);
                    M2C_FIELD(temp_v0_4, u8 *, -1) = temp_a2_7;
                    M2C_FIELD(temp_v0_4, u8 *, -1) = (s8) ((temp_a2_7 & 0x1F) | ((s32) ((arg9 * (f32) ((s32) (temp_a2_7 & 0xE0) >> 5)) + sp80[1]) << 5));
                }
            }
        }
    }
    else if (arg1 != 4)
    {
        if (arg1 != 8)
        {
            var_t0_7 = 0;
            if (arg1 != 0x10)
            {
                return;
            }
            temp_a0_10 = arg2 / 2;
            temp_a1_12 = temp_a0_10 & 3;
            if (temp_a0_10 > 0)
            {
                if (temp_a1_12 != 0)
                {
                    var_s0_4 = (void *) (((0 * 2)) + (s32) arg3);
                    do
                    {
                        temp_t2_2 = *var_s0_4;
                        var_t0_7 += 1;
                        var_fv0 = (f32) temp_t2_2;
                        if ((s32) temp_t2_2 < 0)
                        {
                            var_fv0 += 4294967296.0f;
                        }
                        *var_s0_4 = (u16) (s32) ((arg9 * var_fv0) + ((1.0f - arg9) * arg6 * D_802530C0));
                        var_s0_4 += 2;
                    } while (temp_a1_12 != var_t0_7);
                    if (var_t0_7 != temp_a0_10)
                    {
                        goto block_72;
                    }
                }
                else
                {
block_72:
                    var_s0_5 = (void *) (((var_t0_7 * 2)) + (s32) arg3);
                    temp_fv1_7 = (1.0f - arg9) * arg6 * D_802530C4;
                    do
                    {
                        temp_t7_2 = M2C_FIELD(var_s0_5, u16 *, 0);
                        var_fv0_2 = (f32) temp_t7_2;
                        if ((s32) temp_t7_2 < 0)
                        {
                            var_fv0_2 += 4294967296.0f;
                        }
                        M2C_FIELD(var_s0_5, u16 *, 0) = (u16) (s32) ((arg9 * var_fv0_2) + temp_fv1_7);
                        var_fv0_3 = (f32) unset_t8;
                        if (unset_t8 < 0)
                        {
                            var_fv0_3 += 4294967296.0f;
                        }
                        M2C_FIELD(var_s0_5, s16 *, 2) = (s16) (s32) ((arg9 * var_fv0_3) + temp_fv1_7);
                        var_fv0_4 = (f32) unset_t1;
                        if (unset_t1 < 0)
                        {
                            var_fv0_4 += 4294967296.0f;
                        }
                        M2C_FIELD(var_s0_5, s16 *, 4) = (s16) (s32) ((arg9 * var_fv0_4) + temp_fv1_7);
                        var_fv0_5 = (f32) temp_t7_2;
                        if ((s32) temp_t7_2 < 0)
                        {
                            var_fv0_5 += 4294967296.0f;
                        }
                        var_s0_5 += 8;
                        M2C_FIELD(var_s0_5, u16 *, -2) = (s16) (s32) ((arg9 * var_fv0_5) + temp_fv1_7);
                    } while ((s32)var_s0_5 != (s32)((temp_a0_10 * 2) + arg3));
                }
            }
        }
        else
        {
            var_t0_8 = 0;
            if (arg2 > 0)
            {
                temp_a1_13 = arg2 & 3;
                if (temp_a1_13 == 0)
                {
block_54:
                    var_v0_8 = (void *) ((var_t0_8) + (s32) arg3);
                    temp_fv1_8 = (1.0f - arg9) * arg6 * 255.0f;
                    do
                    {
                        temp_t7_3 = M2C_FIELD(var_v0_8, u8 *, 0);
                        var_t0_8 += 4;
                        var_fv0_7 = (f32) temp_t7_3;
                        if ((s32) temp_t7_3 < 0)
                        {
                            var_fv0_7 += 4294967296.0f;
                        }
                        M2C_FIELD(var_v0_8, u8 *, 0) = (u8) (s32) ((arg9 * var_fv0_7) + temp_fv1_8);
                        var_fv0_8 = (f32) unset_t8;
                        if (unset_t8 < 0)
                        {
                            var_fv0_8 += 4294967296.0f;
                        }
                        M2C_FIELD(var_v0_8, u8 *, 1) = (s8) (s32) ((arg9 * var_fv0_8) + temp_fv1_8);
                        var_fv0_9 = (f32) unset_t1;
                        if (unset_t1 < 0)
                        {
                            var_fv0_9 += 4294967296.0f;
                        }
                        M2C_FIELD(var_v0_8, s8 *, 2) = (s8) (s32) ((arg9 * var_fv0_9) + temp_fv1_8);
                        var_fv0_10 = (f32) temp_t7_3;
                        if ((s32) temp_t7_3 < 0)
                        {
                            var_fv0_10 += 4294967296.0f;
                        }
                        M2C_FIELD(var_v0_8, u8 *, 3) = (s8) (s32) ((arg9 * var_fv0_10) + temp_fv1_8);
                        var_v0_8 += 4;
                    } while (var_t0_8 != arg2);
                }
                else
                {
                    
                    do
                    {
                        var_t0_8 += 1;
                        var_fv0_6 = (f32) (*arg3);
                        if ((s32) (*arg3) < 0)
                        {
                            var_fv0_6 += 4294967296.0f;
                        }
                        *arg3 = (u8) (s32) ((arg9 * var_fv0_6) + ((1.0f - arg9) * arg6 * 255.0f));
                        arg3 += 1;
                    } while (temp_a1_13 != var_t0_8);
                    if (var_t0_8 != arg2)
                    {
                        goto block_54;
                    }
                }
            }
        }
    }
    else
    {
        if (arg2 > 0)
        {
            temp_a1_14 = arg2 & 3;
            if (temp_a1_14 != 0)
            {
                
                temp_fv1_9 = (1.0f - arg9) * arg6 * 15.0f;
                var_v1_5 = *arg3;
                var_t0_9 = 1;
                var_fs1_4 = (arg9 * (f32) (var_v1_5 & 0xF)) + temp_fv1_9;
                if (temp_a1_14 != 1)
                {
                    do
                    {
                        var_t0_9 += 1;
                        arg3 += 1;
                        temp_v1_7 = (var_v1_5 & 0xF0) | ((s32) var_fs1_4 & 0xF);
                        M2C_FIELD(arg3, u8 *, -1) = temp_v1_7;
                        var_v1_5 = M2C_FIELD(arg3, u8 *, 0);
                        var_fs1_4 = (arg9 * (f32) (var_v1_5 & 0xF)) + temp_fv1_9;
                        M2C_FIELD(arg3, u8 *, -1) = (s8) ((temp_v1_7 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_v1_7 & 0xF0) >> 4)) + temp_fv1_9) * 0x10));
                    } while (temp_a1_14 != var_t0_9);
                }
                temp_v0_5 = (void *) ((1) + (s32) arg3);
                temp_v1_8 = (var_v1_5 & 0xF0) | ((s32) var_fs1_4 & 0xF);
                M2C_FIELD(temp_v0_5, u8 *, -1) = temp_v1_8;
                M2C_FIELD(temp_v0_5, u8 *, -1) = (s8) ((temp_v1_8 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_v1_8 & 0xF0) >> 4)) + temp_fv1_9) * 0x10));
                if (var_t0_9 != arg2)
                {
                    goto block_44;
                }
            }
            else
            {
block_44:
                var_v0_10 = (void *) ((var_t0_9) + (s32) arg3);
                temp_fv1_10 = (1.0f - arg9) * arg6 * 15.0f;
                var_v1_6 = *var_v0_10;
                var_t0_9 = var_t0_9 + 4;
                var_fs1_5 = (arg9 * (f32) (var_v1_6 & 0xF)) + temp_fv1_10;
                do { if (var_t0_9 != arg2)
                {
                    do
                    {
                        temp_a0_11 = M2C_FIELD(var_v0_10, u8 *, 1);
                        temp_a1_15 = M2C_FIELD(var_v0_10, u8 *, 2);
                        temp_v1_9 = (var_v1_6 & 0xF0) | ((s32) var_fs1_5 & 0xF);
                        M2C_FIELD(var_v0_10, u8 *, 0) = temp_v1_9;
                        temp_t6_2 = temp_a0_11 & 0xF0;
                        temp_a2_8 = M2C_FIELD(var_v0_10, u8 *, 3);
                        var_v1_6 = M2C_FIELD(var_v0_10, u8 *, 4);
                        var_t0_9 += 4;
                        temp_ft5_3 = (f32) (temp_a0_11 & 0xF);
                        var_v0_10 += 4;
                        M2C_FIELD(var_v0_10, u16 *, -4) = (s8) ((temp_v1_9 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_v1_9 & 0xF0) >> 4)) + temp_fv1_10) * 0x10));
                        temp_a0_12 = temp_t6_2 | ((s32) ((arg9 * temp_ft5_3) + temp_fv1_10) & 0xF);
                        M2C_FIELD(var_v0_10, u8 *, -3) = temp_a0_12;
                        M2C_FIELD(var_v0_10, u8 *, -3) = (s8) ((temp_a0_12 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a0_12 & 0xF0) >> 4)) + temp_fv1_10) * 0x10));
                        temp_a1_16 = (temp_a1_15 & 0xF0) | ((s32) ((arg9 * (f32) (temp_a1_15 & 0xF)) + temp_fv1_10) & 0xF);
                        M2C_FIELD(var_v0_10, u16 *, -2) = temp_a1_16;
                        M2C_FIELD(var_v0_10, u16 *, -2) = (s8) ((temp_a1_16 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a1_16 & 0xF0) >> 4)) + temp_fv1_10) * 0x10));
                        temp_a2_9 = (temp_a2_8 & 0xF0) | ((s32) ((arg9 * (f32) (temp_a2_8 & 0xF)) + temp_fv1_10) & 0xF);
                        M2C_FIELD(var_v0_10, u8 *, -1) = temp_a2_9;
                        var_fs1_5 = (arg9 * (f32) (var_v1_6 & 0xF)) + temp_fv1_10;
                        M2C_FIELD(var_v0_10, u8 *, -1) = (s8) ((temp_a2_9 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a2_9 & 0xF0) >> 4)) + temp_fv1_10) * 0x10));
                    } while (var_t0_9 != arg2);
                } } while (0);
                temp_a0_13 = M2C_FIELD(var_v0_10, u8 *, 1);
                temp_a1_17 = M2C_FIELD(var_v0_10, u8 *, 2);
                temp_v1_10 = (var_v1_6 & 0xF0) | ((s32) var_fs1_5 & 0xF);
                M2C_FIELD(var_v0_10, u8 *, 0) = temp_v1_10;
                temp_a2_10 = M2C_FIELD(var_v0_10, u8 *, 3);
                temp_v0_6 = (void *) ((4) + (s32) var_v0_10);
                temp_a0_14 = (temp_a0_13 & 0xF0) | ((s32) ((arg9 * (f32) (temp_a0_13 & 0xF)) + temp_fv1_10) & 0xF);
                M2C_FIELD(temp_v0_6, u16 *, -4) = (s8) ((temp_v1_10 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_v1_10 & 0xF0) >> 4)) + temp_fv1_10) * 0x10));
                M2C_FIELD(temp_v0_6, u8 *, -3) = temp_a0_14;
                M2C_FIELD(temp_v0_6, u8 *, -3) = (s8) ((temp_a0_14 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a0_14 & 0xF0) >> 4)) + temp_fv1_10) * 0x10));
                temp_a1_18 = (temp_a1_17 & 0xF0) | ((s32) ((arg9 * (f32) (temp_a1_17 & 0xF)) + temp_fv1_10) & 0xF);
                M2C_FIELD(temp_v0_6, u16 *, -2) = temp_a1_18;
                temp_a2_11 = (temp_a2_10 & 0xF0) | ((s32) ((arg9 * (f32) (temp_a2_10 & 0xF)) + temp_fv1_10) & 0xF);
                M2C_FIELD(temp_v0_6, u16 *, -2) = (s8) ((temp_a1_18 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a1_18 & 0xF0) >> 4)) + temp_fv1_10) * 0x10));
                M2C_FIELD(temp_v0_6, u8 *, -1) = temp_a2_11;
                M2C_FIELD(temp_v0_6, u8 *, -1) = (s8) ((temp_a2_11 & 0xF) | ((s32) ((arg9 * (f32) ((s32) (temp_a2_11 & 0xF0) >> 4)) + temp_fv1_10) * 0x10));
            }
        }
        else
        {
          var_t0_9 = 0;
        }
    }
}
