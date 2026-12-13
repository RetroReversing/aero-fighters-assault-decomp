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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_80238B80();
s32 __osIdCheckSum();
s32 __osPfsSelectBank();
s32 func_80245710();
s32 func_80246660();

s32 __osRepairPackId(void *arg0, void *arg1, u8 *arg2) {
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __rise;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 sp9C[3];
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 var_v0_3;
    char *var_s0;
    u8 sp7D;
    u8 sp7C;
    char *var_v0_2;
    char *var_v0_4;
    char *var_v1;
    char *var_v1_2;
    u8 temp_t4;
    u8 temp_t5;
    u8 var_s3;
    u8 sp5C;
    s32 sp50[3];
    u16 sp48[4];

    if (M2C_FIELD(arg0, u8 *, 0x65) != 0)
    {
        M2C_FIELD(arg0, u8 *, 0x65) = 0U;
        temp_v0 = __osPfsSelectBank();
        if (temp_v0 != 0)
        {
            return temp_v0;
        }
        goto block_4;
    }
block_4:
    M2C_FIELD(arg2, s32 *, 0) = -1;
    M2C_FIELD(arg2, s32 *, 4) = func_80238B80();
    __rise = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg2, s32 *, 8) = __rise;
    /*__repair_loop_weight*/do {do {do { var_s3 = 0; } while (0);} while (0);} while (0);
    __repair_store_0 = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    __repair_store_1 = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg2, s32 *, 0x14) = __repair_store_0;
    M2C_FIELD(arg2, s32 *, 0x10) = __repair_store_1;
loop_5:
    M2C_FIELD(arg0, u8 *, 0x65) = var_s3;
    temp_v0_9 = __osPfsSelectBank(arg0);
    if (temp_v0_9 != 0)
    {
        return temp_v0_9;
    }
    temp_v0_8 = func_80245710(M2C_FIELD(arg0, s32 *, 8), 0, &sp7C);
    if (temp_v0_8 != 0)
    {
        return temp_v0_8;
    }
    sp7C = var_s3 | 0x80;
    var_s0 = &sp7D;
    do
    {
        temp_t4 = *(u8 *)var_s0;
        var_s0 += 1;
        M2C_FIELD(var_s0, s8 *, -1) = (s8) ~temp_t4;
    } while ((u32) var_s0 < (u32) sp9C);
    temp_v0_7 = func_80246660(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0U, &sp7C, 0);
    if (temp_v0_7 != 0)
    {
        return temp_v0_7;
    }
    temp_v0_6 = func_80245710(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, &sp5C);
    if (temp_v0_6 != 0)
    {
        return temp_v0_6;
    }
    var_v1 = &sp5C;
    var_v0_2 = &sp7C;
loop_16:
    if (*(u8 *)var_v1 == *(u8 *)var_v0_2)
    {
        var_v1 += 1;
        var_v0_2 += 1;
        if ((u32) var_v1 >= (u32) &sp7C)
        {

        }
        else
        {
            goto loop_16;
        }
    }
    if (var_v1 == &sp7C)
    {
        if ((s32) var_s3 > 0)
        {
            M2C_FIELD(arg0, u8 *, 0x65) = 0U;
            temp_v0_5 = __osPfsSelectBank(arg0);
            if (temp_v0_5 != 0)
            {
                return temp_v0_5;
            }
            temp_v0_4 = func_80245710(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, &sp7C);
            if (temp_v0_4 != 0)
            {
                return temp_v0_4;
            }
            if (sp7C == 0x80)
            {
                goto block_27;
            }
            goto block_28;
        }
block_27:
        var_s3 += 1;
        if ((s32) var_s3 >= 0x3E)
        {
            goto block_28;
        }
        goto loop_5;
    }
block_28:
    M2C_FIELD(arg0, u8 *, 0x65) = 0U;
    temp_v0_3 = __osPfsSelectBank(arg0);
    if (temp_v0_3 != 0)
    {
        return temp_v0_3;
    }
    if ((s32) var_s3 > 0)
    {
        var_v0_3 = 1;
    }
    else
    {
      var_v0_3 = 0;
    }
    M2C_FIELD(arg2, s16 *, 0x18) = (s16) ((M2C_FIELD(arg1, u16 *, 0x18) & 0xFFFE) | var_v0_3);
    M2C_FIELD(arg2, u8 *, 0x1A) = var_s3;
    M2C_FIELD(arg2, u8 *, 0x1B) = (u8) M2C_FIELD(arg1, u8 *, 0x1B);
    __osIdCheckSum(arg2, arg2 + 0x1C, arg2 + 0x1E);
    sp48[0] = 1;
    sp48[1] = 3;
    sp48[2] = 4;
    sp48[3] = 6;
    var_s0 = sp48;
loop_34:
    temp_v0_2 = func_80246660(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), *(u16 *)var_s0, arg2, 1);
    var_s0 += 2;
    if (temp_v0_2 != 0)
    {
        return temp_v0_2;
    }
    if ((u32) var_s0 >= (u32) sp50)
    {
        temp_v0 = func_80245710(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 1, &sp7C);
        var_v1_2 = arg2;
        if (temp_v0 != 0)
        {
            return temp_v0;
        }
        var_v0_4 = &sp7C;
loop_40:
        if (M2C_FIELD(var_v0_4, u8 *, 0) != M2C_FIELD(var_v1_2, u8 *, 0))
        {
            return 0xA;
        }
        if (M2C_FIELD(var_v0_4, u8 *, 1) != M2C_FIELD(var_v1_2, u8 *, 1))
        {
            return 0xA;
        }
        if (M2C_FIELD(var_v0_4, u8 *, 2) != M2C_FIELD(var_v1_2, u8 *, 2))
        {
            return 0xA;
        }
        temp_t5 = M2C_FIELD(var_v0_4, u8 *, 3);
        var_v0_4 += 4;
        if (temp_t5 != M2C_FIELD(var_v1_2, u8 *, 3))
        {
            return 0xA;
        }
        var_v1_2 += 4;
        if ((s32)var_v0_4 == (s32)sp9C)
        {
            return 0;
        }
        goto loop_40;
    }
    goto loop_34;
}
