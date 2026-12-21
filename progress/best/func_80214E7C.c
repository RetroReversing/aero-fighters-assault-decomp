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

s32 func_802164C8(f32, f32, f32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK func_802165D0(f32, f32, f32, f32, void *);  /* extern */
f32 func_8022AA40(f32, f32);                        /* extern */
M2C_UNK uvSysPropsCheckCapacity(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK vec3Normalize(void *, void *);              /* extern */
extern void *gChanState;
extern s32 gLastHitPacked;
extern s32 gHitCount;
extern s32 gHitIdArray;
extern s32 gHitScoreArray;
extern s32 gHitPosArray;
extern s32 gEntityTable;
extern s32 D_8025C3E4;
extern M2C_UNK gPoolConfig;
extern M2C_UNK gHitQueryCapacity;

s32 func_80214E7C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
char *__repair_addr;

    f32 __repair_fzero = 0.0f;

    f32 temp_fa1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 var_s4;
    u16 temp_v0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s2;

    gHitCount = 0;
    var_s4 = 0;
    if ((s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26) > 0) {
        f32 var_fs0;
        var_fs0 = arg3;
loop_2:
        temp_s0 = (((var_s4 * 9) << 2)) + gEntityTable;
        temp_v0 = M2C_FIELD(temp_s0, u16 *, 0);
        if ((temp_v0 != 0xFFFF) && (M2C_FIELD(temp_s0, u8 *, 8) & 1) && (temp_s2 = *(s32 *)(M2C_FIELD(gChanState, s32 *, 0x1C) + (temp_v0 * 4)), (temp_s2 != NULL))) {
            temp_fv0 = M2C_FIELD(temp_s0, f32 *, 0xC);
            temp_s1 = (*M2C_FIELD(temp_s0, u16 **, 4) << 6) + D_8025C3E4;
            var_fs0 *= M2C_FIELD(temp_s2, f32 *, 0x1C) / temp_fv0;
            if (func_802164C8(arg0, arg1, arg2, var_fs0, M2C_FIELD(temp_s1, f32 *, 0x30), M2C_FIELD(temp_s1, f32 *, 0x34), M2C_FIELD(temp_s1, f32 *, 0x38), temp_fv0) != 0) {
                gLastHitPacked = var_s4;
                if (M2C_FIELD(temp_s2, u8 *, 0x11) & 6) {
                    func_802165D0(arg0, arg1, arg2, var_fs0, temp_s0);
                    if (gHitCount >= (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x18)) {

                    } else {
                        goto block_14;
                    }
                } else {
                    *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
                    temp_s0_2 = (gHitCount * 0xC) + gHitPosArray;
                    M2C_FIELD(temp_s0_2, f32 *, 0) = (f32) (arg0 - M2C_FIELD(temp_s1, f32 *, 0x30));
                    M2C_FIELD(temp_s0_2, f32 *, 4) = (f32) (arg1 - M2C_FIELD(temp_s1, f32 *, 0x34));
                    M2C_FIELD(temp_s0_2, f32 *, 8) = (f32) (arg2 - M2C_FIELD(temp_s1, f32 *, 0x38));
                    vec3Normalize(temp_s0_2, temp_s0_2);
                    temp_fv0_2 = M2C_FIELD(temp_s0_2, f32 *, 0);
                    temp_fv1 = M2C_FIELD(temp_s0_2, f32 *, 4);
                    temp_fa1 = M2C_FIELD(temp_s0_2, f32 *, 8);
                    temp_fv1_2 = (M2C_FIELD(temp_s2, f32 *, 0x1C) - func_8022AA40((temp_fv0_2 * temp_fv0_2) + (temp_fv1 * temp_fv1) + (temp_fa1 * temp_fa1), temp_fa1)) / var_fs0;
                    if (temp_fv1_2 < 0.0f) {

                        *(s32 *)(((char *)(gHitScoreArray + (gHitCount * 4)))) = temp_fv1_2;
                    } else {
                        *(s32 *)(gHitScoreArray + (gHitCount * 4)) = __repair_fzero;
                    }
                    gHitCount = gHitCount + 1;
                    if (gHitCount >= (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x18)) {
                        uvSysPropsCheckCapacity(gHitCount, "DB_NQUERIES", &gHitQueryCapacity);
                        gHitCount -= 1;
                    }
                    goto block_14;
                }
            } else {
block_14:
                goto block_15;
            }
        } else {
block_15:
            var_s4 = (var_s4 + 1) & 0xFFFF;
            if (var_s4 < (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26)) {
                goto loop_2;
            }
        }
    }
    if (gHitCount != 0) {
        *arg4 = gHitIdArray;
        *arg5 = gHitScoreArray;
        *arg6 = gHitPosArray;
    }
    return gHitCount;
}
