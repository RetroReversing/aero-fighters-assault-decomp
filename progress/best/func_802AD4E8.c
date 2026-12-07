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

M2C_UNK func_802C5150(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_802C5328(u8 *, M2C_UNK);                         /* extern */
M2C_UNK func_802CF148(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, f32 *, f32 *, M2C_UNK *); /* extern */
f32 func_802CF450(f32, f32);                        /* extern */
f32 func_802CF768(M2C_UNK *, M2C_UNK *);            /* extern */
f32 func_802CF808(M2C_UNK *, M2C_UNK *);            /* extern */
f32 func_802CF8D4(M2C_UNK *, M2C_UNK *);            /* extern */
s32 func_80317D90(void *);                          /* extern */
s32 func_8031877C(void *);                          /* extern */
s32 func_80319218(void *);                          /* extern */
extern f32 D_80340EA0;
extern f32 D_80340EA8;

typedef struct { s16 off; s16 pad; void (*fn)(); } M2C_VTableEntry;
s32 func_802AD4E8(u8 *arg0_in, M2C_UNK arg1, void **arg2, f32 *arg3, f32 *arg4, s32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
  u8 * arg0;
int __repair_literal;

    M2C_UNK sp11C;
    f32 sp118;
    f32 sp114;
    M2C_UNK sp110;
    s32 spB4[23];
    M2C_UNK sp74;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs3;
    f32 temp_fs3_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_s0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s1;
    s32 var_s3;
    void *temp_a2;
    u8 *temp_a2_2;
    void *temp_s0_2;
    void *temp_v0;
    u8 *temp_v1;
    u8 *var_s0;
  arg0 = arg0_in;
  arg0_in = 0;

    var_s3 = 0;
    temp_s0 = func_802C5328(arg0, arg1);
    func_802C5150(arg1, spB4);
    func_802CF148(spB4, &sp11C, &sp11C, &sp11C, &sp118, &sp114, &sp110);
    if ((temp_s0 == 1) || (temp_s0 == 3) || (temp_s0 == 5))
    {
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x6F00);
__repair_literal = 1;

        if ((temp_v1 != NULL) && (temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x1A0), M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + temp_v1, &sp74), (func_802CF8D4(spB4, &sp74) < arg6)) && (temp_fv0 = func_802CF768(spB4, &sp74), temp_fs3 = 57.29578f, temp_fv1 = temp_fs3 * func_802CF450(sp118, temp_fv0), (-arg7 < temp_fv1)) && (temp_fv1 < arg7) && (temp_fv0_2 = func_802CF808(spB4, &sp74), temp_fv1_2 = temp_fs3 * (func_802CF450(sp114, temp_fv0_2) * -1.0f), (temp_fv1_2 < arg8)) && (arg9 < temp_fv1_2) && (var_s3 = 1, *arg2 = M2C_FIELD(arg0, M2C_UNK **, 0x6F00), *arg3 = temp_fv0, *arg4 = -temp_fv0_2, ((arg5 > __repair_literal) == 0)))
        {

        }
        else
        {
            temp_fs3_2 = D_80340EA8;
            temp_s0_2 = arg0 + 0x365C;
            if (func_8031877C(temp_s0_2) == 4)
            {
                M2C_FIELD(arg0, M2C_VTableEntry **, 0x37FC)[12].fn(arg0 + 0x365C + M2C_FIELD(arg0, M2C_VTableEntry **, 0x37FC)[12].off, &sp74);
                temp_fs0 = func_802CF8D4(spB4, &sp74);
                if (func_80319218(temp_s0_2) != 0)
                {
                    var_fv0 = 500.0f;
                }
                else
                {
                  var_fv0 = arg6;
                }
                if ((temp_fs0 < var_fv0) && (temp_fv0_3 = func_802CF768(spB4, &sp74), temp_fv1_3 = temp_fs3_2 * func_802CF450(sp118, temp_fv0_3), (-arg7 < temp_fv1_3)) && (temp_fv1_3 < arg7) && (temp_fv0_4 = func_802CF808(spB4, &sp74), temp_fv1_4 = temp_fs3_2 * (func_802CF450(sp114, temp_fv0_4) * -1.0f), (temp_fv1_4 < arg8)) && (temp_v1_2 = var_s3 * 4, (arg9 < temp_fv1_4)) && (*(arg2 + temp_v1_2) = temp_s0_2, var_s3 += 1, *(arg3 + temp_v1_2) = temp_fv0_3, *(arg4 + temp_v1_2) = -temp_fv0_4, ((var_s3 < arg5) == 0)))
                {

                }
                else
                {
                    goto block_21;
                }
            }
            else
            {
block_21:
                var_s1 = 0;
                var_s0 = arg0;
                if ((s32) M2C_FIELD(arg0, u8 *, 0x6EFC) > 0)
                {
loop_22:
                    temp_a2 = M2C_FIELD(var_s0, M2C_UNK **, 0x6EEC);
                    if ((temp_a2 != NULL) && (func_80317D90(temp_a2) != 0))
                    {
                        temp_a2_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x6EEC);
                        M2C_FIELD(temp_a2_2, M2C_VTableEntry **, 0x1A0)[12].fn(temp_a2_2 + M2C_FIELD(temp_a2_2, M2C_VTableEntry **, 0x1A0)[12].off, &sp74, temp_a2_2);
                        temp_fs0_2 = func_802CF8D4(spB4, &sp74);
                        if (func_80319218(M2C_FIELD(var_s0, M2C_UNK **, 0x6EEC)) != 0)
                        {
                            var_fv0_2 = 500.0f;
                        }
                        else
                        {
                          var_fv0_2 = arg6;
                        }
                        if ((temp_fs0_2 < var_fv0_2) && (temp_fv0_5 = func_802CF768(spB4, &sp74), temp_fv1_5 = temp_fs3_2 * func_802CF450(sp118, temp_fv0_5), (-arg7 < temp_fv1_5)) && (temp_fv1_5 < arg7) && (temp_fv0_6 = func_802CF808(spB4, &sp74), temp_fv1_6 = temp_fs3_2 * (func_802CF450(sp114, temp_fv0_6) * -1.0f), (temp_fv1_6 < arg8)) && (arg9 < temp_fv1_6) && (temp_v1_3 = var_s3 * 4, *(arg2 + temp_v1_3) = M2C_FIELD(var_s0, M2C_UNK **, 0x6EEC), var_s3 += 1, *(arg3 + temp_v1_3) = temp_fv0_5, *(arg4 + temp_v1_3) = -temp_fv0_6, ((var_s3 < arg5) == 0)))
                        {

                        }
                        else
                        {
                            goto block_33;
                        }
                    }
                    else
                    {
block_33:
                        var_s1 += 1;
                        var_s0 += 4;
                        if (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6EFC))
                        {
                            goto loop_22;
                        }
                    }
                }
            }
        }
    }
    return var_s3;
}
