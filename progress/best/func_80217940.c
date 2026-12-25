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

void copyActorVector();
void mtxTransformPoint();
s32 sphereTriangleCollide(f32, f32, void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32); /* extern */
s32 mtxInvertRigid();
s32 uvSysPropsCheckCapacity();
extern s32 D_80000000;
extern s32 gLastHitPacked;
extern volatile s32 gHitCount;
extern s32 gHitIdArray;
extern s32 gHitScoreArray;
extern s32 gHitPosArray;
extern u16 gHitQueryCapacity;

s16 func_80217940(f32 arg0, f32 arg1, f32 arg2, f32 arg3, void *arg4, u8 *arg5, void *arg6) {
    s32 *__g_D_80280BD8 = &gHitQueryCapacity;
    s32 spA0[16];
    s32 sp140;
    f32 sp134[3];
    s32 sp124;
    f32 spE8[6];
    s32 spE0;
    s32 sp94;
    f32 *temp_v0_4;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_s3;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_t6;
    s32 temp_t6_2;
    s32 temp_t7;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s4;
    u32 *temp_t7_2;
    char *var_v0;
    char *var_v0_2;
    u32 var_v1;
    u8 temp_v1;
    void *temp_a0_2;
    void *temp_a1_2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v1_2;

    sp134[0] = arg0;
    sp134[1] = arg1;
    sp134[2] = arg2;
    sp124 = gHitCount;
    mtxInvertRigid(&sp140, arg4);
    mtxTransformPoint(&sp140, sp134, sp134);
    temp_v1 = (*(u8 *)((s8 *)arg6 + 0x11));
    { s8 *__loop_base = (s8 *)arg5 + 8;
    if (temp_v1 & 2) {
        u8 *temp;
        temp = arg5 + 8;
        temp_v0 = temp;
        temp_fv1 = (*(f32 *)(__loop_base)) - sp134[0];
        if (arg3 < temp_fv1) {
            return -1;
        }
        temp_fs1 = sp134[0] - (*(f32 *)((s8 *)temp_v0 + 0xC));
        if (arg3 < temp_fs1) {
            return -1;
        }
        spE8[3] = (*(f32 *)((s8 *)temp_v0 + 4)) - sp134[1];
        if (arg3 < spE8[3]) {
            return -1;
        }
        temp_ft4 = sp134[1] - (*(f32 *)((s8 *)temp_v0 + 0x10));
        spE8[2] = temp_ft4;
        if (arg3 < temp_ft4) {
            return -1;
        }
        spE8[1] = (*(f32 *)((s8 *)temp_v0 + 8)) - sp134[2];
        if (arg3 < spE8[1]) {
            return -1;
        }
        spE8[4] = temp_fs1;
        spE8[5] = temp_fv1;
        temp_ft5 = sp134[2] - (*(f32 *)((s8 *)temp_v0 + 0x14));
        if (arg3 < temp_ft5) {
            spE8[0] = temp_ft5;
            return -1;
        }
        spE8[0] = temp_ft5;
        goto block_13;
    }
block_13:
    if (!(temp_v1 & 4)) {
        if (spE8[5] > 0.0f) {
            var_fv0 = spE8[5];
        } else {
            var_fv0 = -spE8[5];
        }
        if (var_fv0 < arg3) {
            copyActorVector(arg4, -1, (gHitCount * 0xC) + gHitPosArray);
            *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = -spE8[5] / arg3;
            temp_t5 = gHitCount + 1;
            gHitCount = temp_t5;
            if (temp_t5 >= (s32) (*__g_D_80280BD8)) {
                uvSysPropsCheckCapacity(temp_t5, "DB_NQUERIES", __g_D_80280BD8);
                gHitCount -= 1;
            }
        }
        var_s4 = gHitCount;
        if (spE8[4] > 0.0f) {
            var_fv0_2 = spE8[4];
        } else {
            var_fv0_2 = -spE8[4];
        }
        if (var_fv0_2 < arg3) {
            copyActorVector(arg4, 1, (var_s4 * 0xC) + gHitPosArray);
            *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = -spE8[4] / arg3;
            temp_t8 = gHitCount + 1;
            gHitCount = temp_t8;
            var_s4 = temp_t8;
            if (temp_t8 >= (s32) (*__g_D_80280BD8)) {
                uvSysPropsCheckCapacity(temp_t8, "DB_NQUERIES", __g_D_80280BD8);
                var_s4 = gHitCount - 1;
                gHitCount = var_s4;
            }
        }
        if (spE8[3] > 0.0f) {
            var_fv0_3 = spE8[3];
        } else {
            var_fv0_3 = -spE8[3];
        }
        if (var_fv0_3 < arg3) {
            copyActorVector(arg4, -2, (var_s4 * 0xC) + gHitPosArray);
            *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = -spE8[3] / arg3;
            temp_t4 = gHitCount + 1;
            gHitCount = temp_t4;
            var_s4 = temp_t4;
            if (temp_t4 >= (s32) (*__g_D_80280BD8)) {
                uvSysPropsCheckCapacity(temp_t4, "DB_NQUERIES", __g_D_80280BD8);
                var_s4 = gHitCount - 1;
                gHitCount = var_s4;
            }
        }
        if (spE8[2] > 0.0f) {
            var_fv0_4 = spE8[2];
        } else {
            var_fv0_4 = -spE8[2];
        }
        if (var_fv0_4 < arg3) {
            copyActorVector(arg4, 2, (var_s4 * 0xC) + gHitPosArray);
            *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = -spE8[2] / arg3;
            temp_t6 = gHitCount + 1;
            gHitCount = temp_t6;
            var_s4 = temp_t6;
            if (temp_t6 >= (s32) (*__g_D_80280BD8)) {
                uvSysPropsCheckCapacity(temp_t6, "DB_NQUERIES", __g_D_80280BD8);
                var_s4 = gHitCount - 1;
                gHitCount = var_s4;
            }
        }
        if (spE8[1] > 0.0f) {
            var_fv0_5 = spE8[1];
        } else {
            var_fv0_5 = -spE8[1];
        }
        if (var_fv0_5 < arg3) {
            copyActorVector(arg4, -3, (var_s4 * 0xC) + gHitPosArray);
            *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = -spE8[1] / arg3;
            temp_t5_2 = gHitCount + 1;
            gHitCount = temp_t5_2;
            var_s4 = temp_t5_2;
            if (temp_t5_2 >= (s32) (*__g_D_80280BD8)) {
                uvSysPropsCheckCapacity(temp_t5_2, "DB_NQUERIES", __g_D_80280BD8);
                var_s4 = gHitCount - 1;
                gHitCount = var_s4;
            }
        }
        if (spE8[0] > 0.0f) {
            var_fv0_6 = spE8[0];
        } else {
            var_fv0_6 = -spE8[0];
        }
        if (var_fv0_6 < arg3) {
            copyActorVector(arg4, 3, (var_s4 * 0xC) + gHitPosArray);
            *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = -spE8[0] / arg3;
            temp_t8_2 = gHitCount + 1;
            gHitCount = temp_t8_2;
            var_s4 = temp_t8_2;
            if (temp_t8_2 >= (s32) (*__g_D_80280BD8)) {
                uvSysPropsCheckCapacity(temp_t8_2, "DB_NQUERIES", __g_D_80280BD8);
                var_s4 = gHitCount - 1;
                gHitCount = var_s4;
            }
        }
        if (sp124 == var_s4) {
            *(s32 *)(gHitPosArray + (var_s4 * 0xC)) = (*(f32 *)((s8 *)arg4 + 0x20));
            (*(f32 *)((s8 *)(gHitPosArray + (gHitCount * 0xC)) + 4)) = (f32) (*(f32 *)((s8 *)arg4 + 0x24));
            (*(f32 *)((s8 *)(gHitPosArray + (gHitCount * 0xC)) + 8)) = (f32) (*(f32 *)((s8 *)arg4 + 0x28));
            *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = 1.0f;
            temp_t7 = gHitCount + 1;
            gHitCount = temp_t7;
            var_s4 = temp_t7;
            if (temp_t7 >= (s32) (*__g_D_80280BD8)) {
                uvSysPropsCheckCapacity(temp_t7, "DB_NQUERIES", __g_D_80280BD8);
                var_s4 = gHitCount - 1;
                gHitCount = var_s4;
            }
        }
        return (s16) (var_s4 - sp124);
    }
    temp_s3 = (*(s32 *)((s8 *)arg6 + 0));
    var_v0 = &spA0[0];
    sp134[0] *= (*(f32 *)((s8 *)arg6 + 0x20));
    sp134[1] *= (*(f32 *)((s8 *)arg6 + 0x20));
    sp134[2] *= (*(f32 *)((s8 *)arg6 + 0x20));
    temp_fs2 = arg3 * (*(f32 *)((s8 *)arg6 + 0x20));
    do {
        var_v0 += 4;
        (*(s32 *)((s8 *)var_v0 + (-4))) = -1;
    } while ((u32) var_v0 < (u32) &spE0);
    do {
        sp94 = 0;
    } while (0);
    if ((s32) (*(u8 *)((s8 *)arg5 + 4)) > 0) {
        do {
            var_s0 = (*(s32 *)((s8 *)((*(s32 *)((s8 *)arg5 + 0)) + sp94) + 0xC)) | (s32) &D_80000000;
loop_59:
            temp_a3 = *(s32 *)var_s0;
            temp_v0_2 = temp_a3 & 0xFF000000;
            temp_a1 = *(s32 *)var_s0;
            if (temp_v0_2 == 0xB8000000) {
            temp_t6_2 = sp94 + 0x10;
            sp94 = temp_t6_2;
        }
            else {
                if (temp_v0_2 == 0x04000000) {
                    temp_a0 = ((u32) (temp_a3 & 0xF00000) >> 0x14) + 1;
                    if (temp_a0 > 0) {
                        var_v0_2 = &spA0[0];
                        var_v1 = (u32) ((temp_a1 - (*(s32 *)((s8 *)arg6 + 0))) + &D_80000000) >> 4;
                        do {
                            temp_t7_2 = &var_v0_2[(u32) (temp_a3 & 0xF0000) >> 0x10];
                            var_v0_2 += 4;
                            *temp_t7_2 = var_v1;
                            var_v1 += 1;
                        } while ((u32) var_v0_2 < (u32) &(&spA0[0])[temp_a0]);
                    }
                } else {
                    temp_v1_2 = temp_s3 + ((&spA0[0])[(u32) (temp_a1 & 0xFF00) / 2560] * 0x10);
                    temp_v0_3 = temp_s3 + ((&spA0[0])[(u32) (temp_a1 & 0xFF0000) / 655360] * 0x10);
                    temp_a0_2 = temp_s3 + ((&spA0[0])[(u32) (temp_a1 & 0xFF) / 10U] * 0x10);
                    if (sphereTriangleCollide(sp134[0], sp134[1], temp_a0_2, temp_a1, sp134[2], temp_fs2, (f32) (*(s16 *)((s8 *)temp_v0_3 + 0)), (f32) (*(s16 *)((s8 *)temp_v0_3 + 2)), (f32) (*(s16 *)((s8 *)temp_v0_3 + 4)), (f32) (*(s16 *)((s8 *)temp_v1_2 + 0)), (f32) (*(s16 *)((s8 *)temp_v1_2 + 2)), (f32) (*(s16 *)((s8 *)temp_v1_2 + 4)), (f32) (*(s16 *)((s8 *)temp_a0_2 + 0)), (f32) (*(s16 *)((s8 *)temp_a0_2 + 2)), (f32) (*(s16 *)((s8 *)temp_a0_2 + 4)), (gHitCount * 0xC) + gHitPosArray, (gHitCount * 4) + gHitScoreArray) != 0) {
                        (*(f32 *)((s8 *)arg4 + 0x30)) = 0.0f;
                        (*(f32 *)((s8 *)arg4 + 0x34)) = 0.0f;
                        (*(f32 *)((s8 *)arg4 + 0x38)) = 0.0f;
                        temp_a1_2 = (void *)(s32)gHitCount;
                        temp_a1_2 = (((s32)temp_a1_2 * 0xC) + gHitPosArray);
                        mtxTransformPoint(arg4, temp_a1_2, temp_a1_2);
                        temp_v0_4 = gHitScoreArray + (gHitCount * 4);
                        *temp_v0_4 /= -temp_fs2;
                        *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
                        temp_t3 = gHitCount + 1;
                        gHitCount = temp_t3;
                        if (temp_t3 >= (s32) (*__g_D_80280BD8)) {
                            uvSysPropsCheckCapacity(temp_t3, "DB_NQUERIES", __g_D_80280BD8);
                            gHitCount -= 1;
                        }
                    }
                }
                goto loop_59;
            }} while (temp_t6_2 < ((*(u8 *)((s8 *)arg5 + 4)) * 0x10));
    }
    return (s16) (gHitCount - sp124);
}
 }
