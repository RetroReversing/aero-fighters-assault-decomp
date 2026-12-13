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

M2C_UNK func_80212C84(s32, s32, s32, s32, s32);     /* extern */
s32 func_80215AA8(f32, f32, M2C_UNK *, M2C_UNK32, f32, f32, f32, s32, s32, s32, s32, f32, f32 *); /* extern */
u8 func_80219B84(f32, f32, M2C_UNK32, f32, f32, f32, s32, f32 *, f32 *, s16 *, s16 *); /* extern */
M2C_UNK func_8021A528(M2C_UNK *, s16, s32);         /* extern */
M2C_UNK func_8022A2F0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8022A4F4(M2C_UNK *, f32 *, f32 *);     /* extern */
M2C_UNK func_80231C58(s32, M2C_UNK *, u16 *);       /* extern */
extern M2C_UNK D_80000000;
extern s32 gLastHitPacked;
extern s32 gHitCount;
extern s32 gHitIdArray;
extern s32 gHitScoreArray;
extern s32 gHitPosArray;
extern u16 gHitQueryCapacity;

s16 func_80219500(f32 arg0, f32 arg1, M2C_UNK32 arg2, f32 arg3, f32 arg4, f32 arg5, M2C_UNK *arg6, u8 *arg7, void *arg8) {
    s32 *__g_D_80280BD8 = &gHitQueryCapacity;
    s32 sp98[16];
    M2C_UNK sp110;
    M2C_UNK32 sp10C;
    f32 sp108;
    f32 sp104;
    f32 sp100;
    f32 spFC;
    f32 spF8;
    u8 spF7;
    f32 spF0;
    f32 spEC;
    f32 spE8;
    s16 spE4[2];
    s16 spE0[2];
    s16 spDE;
    M2C_UNK *var_a0;
    f32 *temp_a1_2;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v1;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t3;
    s32 temp_t7;
    s32 temp_v0_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s4;
    u8 temp_v0;

    do { func_8022A2F0(&sp110, arg6); } while (0);
    sp104 = arg0;
    sp108 = arg1;
    sp10C = arg2;
    spF8 = arg3;
    spFC = arg4;
    sp100 = arg5;
    func_8022A4F4(&sp110, &sp104, &sp104);
    func_8022A4F4(&sp110, &spF8, &spF8);
    spE4[1] = (s16) gHitCount;
    if (M2C_FIELD(arg8, u8 *, 0x11) & 2) {
        temp_v0 = func_80219B84(sp104, sp108, sp10C, spF8, spFC, sp100, arg7 + 8, &spEC, &spE8, spE0, &spDE);
        spF7 = temp_v0;
        if (temp_v0 == 0) {
            return -1;
        }
    }
    var_v0_2 = 0;
    if (!(M2C_FIELD(arg8, u8 *, 0x11) & 4)) {
        func_8021A528(arg6, spE0[0], (gHitCount * 0xC) + gHitPosArray);
        *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
        if (spF7 == 1) {
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = spEC;
        } else if (spF7 == 2) {
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = spEC;
            gHitCount = gHitCount + 1;
            var_s1_2 = gHitCount;
            if (gHitCount >= (s32) (*__g_D_80280BD8)) {
                func_80231C58(gHitCount, "DB_NQUERIES", __g_D_80280BD8);
                var_s1_2 = gHitCount - 1;
                gHitCount = var_s1_2;
            }
            *(s32 *)(gHitIdArray + (var_s1_2 * 4)) = gLastHitPacked;
            func_8021A528(arg6, spDE, (gHitCount * 0xC) + gHitPosArray);
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = spE8;
        } else if (spF7 == 3) {
            *(s32 *)(gHitScoreArray + (gHitCount * 4)) = 1.0f;
        }
        temp_t7 = gHitCount + 1;
        var_s1 = temp_t7;
        gHitCount = temp_t7;
        if (temp_t7 >= (s32) (*__g_D_80280BD8)) {
            func_80231C58(temp_t7, "DB_NQUERIES", __g_D_80280BD8);
            var_s1 = gHitCount - 1;
            gHitCount = var_s1;
        }
        return (s16) (var_s1 - spE4[1]);
    }
    do {
        temp_v0_2 = var_v0_2 + 1;
        (&sp98[0])[var_v0_2] = -1;
        var_v0_2 = temp_v0_2;
    } while (temp_v0_2 < 0x10);
    spE4[0] = 0;
    var_a0 = &D_80000000;
    if ((s32) M2C_FIELD(arg7, u8 *, 4) > 0) {
      s16 temp_t6;
        do {
            var_s4 = M2C_FIELD((M2C_FIELD(arg7, s32 *, 0) + (spE4[0] * 0x10)), s32 *, 0xC) | (s32) var_a0;
loop_19:
            temp_a2 = *(s32 *)var_s4;
            temp_v0_3 = temp_a2 & 0xFF000000;
            temp_t0 = *(s32 *)var_s4;
            if (temp_v0_3 == 0xB8000000) {
            temp_t6 = spE4[0] + 1;
            spE4[0] = temp_t6;
        }
            else {
                temp_t1 = M2C_FIELD(arg8, s32 *, 0);
                if (temp_v0_3 == 0x04000000) {
                    temp_v0_3 = ((s32) (temp_a2 & 0xF00000) >> 0x14) + 1;
                    var_v0_3 = 0;
                    if (temp_v0_3 > 0) {
                        do {
                            temp_v0_4 = var_v0_3 + 1;
                            (&(&sp98[0])[var_v0_3])[(s32) (temp_a2 & 0xF0000) >> 0x10] = var_v0_3 + ((u32) ((temp_t0 - temp_t1) + 0x80000000) >> 4);
                            var_v0_3 = temp_v0_4;
                        } while (temp_v0_4 < temp_v0_3);
                        var_a0 = (M2C_UNK *)0x80000000;
                    } else {
                        goto block_29;
                    }
                } else {
                    temp_s1 = (&sp98[0])[(s32) (temp_t0 & 0xFF0000) / 655360];
                    temp_s2 = (&sp98[0])[(s32) (temp_t0 & 0xFF00) / 2560];
                    temp_s3 = (&sp98[0])[(s32) (temp_t0 & 0xFF) / 10];
                    if (func_80215AA8(sp104, sp108, var_a0, sp10C, spF8, spFC, sp100, temp_t1, temp_s1, temp_s2, temp_s3, M2C_FIELD(arg8, f32 *, 0x20), &spF0) != 0) {
                        *(s32 *)(gHitIdArray + (gHitCount * 4)) = gLastHitPacked;
                        *(s32 *)(gHitScoreArray + (gHitCount * 4)) = spF0;
                        func_80212C84(M2C_FIELD(arg8, s32 *, 0), temp_s1, temp_s2, temp_s3, (gHitCount * 0xC) + gHitPosArray);
                        M2C_FIELD(arg6, f32 *, 0x30) = 0.0f;
                        M2C_FIELD(arg6, f32 *, 0x34) = 0.0f;
                        M2C_FIELD(arg6, f32 *, 0x38) = 0.0f;
                        temp_a1_2 = (gHitCount * 0xC) + gHitPosArray;
                        func_8022A4F4(arg6, temp_a1_2, temp_a1_2);
                        temp_t3 = gHitCount + 1;
                        gHitCount = temp_t3;
                        if (temp_t3 >= (s32) (*__g_D_80280BD8)) {
                            func_80231C58(temp_t3, "DB_NQUERIES", __g_D_80280BD8);
                            gHitCount -= 1;
                        }
                    }
block_29:
                    var_a0 = (M2C_UNK *)0x80000000;
                }
                goto loop_19;
            }} while (temp_t6 < (s32) M2C_FIELD(arg7, u8 *, 4));
    }
    var_v0 = -1;
    if (gHitCount - spE4[1] != 0) {
      temp_v1 = gHitCount - spE4[1];
        var_v0 = temp_v1;
    }
    return var_v0;
}
