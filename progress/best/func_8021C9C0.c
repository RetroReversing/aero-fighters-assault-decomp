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

void func_802230E4(void); /* matched callee */
void func_8022AA40(void); /* matched callee */
M2C_UNK func_80220C44(s32);                         /* extern */
M2C_UNK func_80222F30(s32, M2C_UNK);                /* extern */
M2C_UNK func_80223108(s32);                         /* extern */
extern s32 gEntityTable;
extern s32 gResourceDataBase;
extern s32 gProcessedEntityIndices;
extern u16 gProcessedEntityCount;

void func_8021C9C0(u8 *arg0, void *arg1, u8 arg2, f32 arg3, f32 arg4) {
    s32 temp_base;
    f32 unset_f0;
    void *sp60;
    f32 sp4C;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    f32 sp44;
    M2C_UNK (*temp_v0)(f32, s32);
    M2C_UNK (*temp_v0_5)(s32);
    f32 temp_fa1;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 var_fv1;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    void *temp_s1;
    void *temp_s6;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v1;
    f32 temp;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK (**)(f32, s32), 0x14);
    temp = M2C_FIELD(arg1, f32 *, 0x20);
    temp_ft4 = temp;
    if (temp_v0 != NULL) {
        sp5C = temp_ft4;
        temp_v0(arg3, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    *(s32 *)(gProcessedEntityIndices + (gProcessedEntityCount * 4)) = (s32) ((s32) arg0 - (s32) gEntityTable) / 36;
    gProcessedEntityCount += 1;
    temp_s6 = M2C_FIELD(arg1, s32 *, 8) + (((u8)arg2) * 8);
    temp_v1 = (*M2C_FIELD(arg0, u16 **, 4) << 6) + gResourceDataBase;
    sp58 = M2C_FIELD(temp_v1, f32 *, 0);
    sp54 = M2C_FIELD(temp_v1, f32 *, 4);
    sp50 = M2C_FIELD(temp_v1, f32 *, 0x10);
    sp5C = temp_ft4;
    sp60 = temp_v1;
    sp4C = M2C_FIELD(temp_v1, f32 *, 0x14);
    sp44 = (arg3 * arg3) + (arg4 * arg4);
    func_8022AA40();
    if (unset_f0 < 1.0f) {
        var_fv1 = 1.0f;
    } else {
        sp5C = temp_ft4;
        func_8022AA40();
        var_fv1 = unset_f0;
    }
    var_s3 = 0;
    var_s4 = 0;
    var_s5 = 0;
    temp_fa1 = arg3 / var_fv1;
    temp_fv0 = -(arg4 / var_fv1) / temp_ft4;
    M2C_FIELD(sp60, f32 *, 0x14) = temp_fv0;
    M2C_FIELD(sp60, f32 *, 4) = (f32) (temp_fa1 / temp_ft4);
    M2C_FIELD(sp60, f32 *, 0) = temp_fv0;
    M2C_FIELD(sp60, f32 *, 0x10) = (f32) (-temp_fa1 / temp_ft4);
    if ((s32) M2C_FIELD(temp_s6, u8 *, 4) > 0) {
loop_6:
        temp_a0 = M2C_FIELD(temp_s6, s32 *, 0);
        temp_s1 = (void *)(temp_a0); do { } while (0); temp_s1 = (void *)((char *)temp_s1 + (s32)(var_s5));
        if ((M2C_FIELD(arg0, s32 *, 0x10) & (1 << var_s4)) || ((M2C_FIELD(temp_s1, u8 *, 7) & 1) != 0)) {
            var_s0 = 0;
        } else {
            var_s0 = 1;
        }
        if ((var_s0 == 0) && (M2C_FIELD(temp_s1, u8 *, 7) & 2)) {
            temp_v0_2 = temp_a0 + var_s5;
            if (var_s4 < (M2C_FIELD(temp_s6, u8 *, 4) - 1)) {
                s32 temp_a0_a1;
                var_s0_2 = 0;
                temp_a0_a1 = M2C_FIELD(temp_v0_2, u8 *, 6);
                temp_a0_a1 = temp_a0_a1 - M2C_FIELD(temp_v0_2, u8 *, 0x2A);
                if (temp_a0_a1 > 0) {
                    loop_0: {
                        var_s0_2 += 1;
                        func_802230E4();
                        var_s3 -= 1;
                    } if (var_s0_2 != temp_a0_a1) { goto loop_0; }
                }
            }
            goto block_26;
        }
        switch (var_s4){case 0:{
            func_80223108(gResourceDataBase + (*(M2C_FIELD(arg0, u16 **, 4) + (var_s4 * 2)) << 6));
        }break;default:{
            func_80222F30(gResourceDataBase + (*(M2C_FIELD(arg0, u16 **, 4) + (var_s4 * 2)) << 6), 1);
        }break;}
        var_s3 += 1;
        if (var_s0 != 0) {
            var_s0_3 = 0;
            if ((s32) M2C_FIELD(temp_s1, u8 *, 4) > 0) {
                loop_1: {
                    temp_base = M2C_FIELD(temp_s1, s32 *, 0);
                    func_80220C44(temp_base + (var_s0_3 * 0x4) * 4);
                    var_s0_3 += 1;
                } if (var_s0_3 < (s32) M2C_FIELD(temp_s1, u8 *, 4)) { goto loop_1; }
            }
        }
        if ((var_s4 + 1) == M2C_FIELD(temp_s6, u8 *, 4)) {
    var_s4 = 0;
    } else {
            var_s0_4 = 0;
            temp_v0_4 = M2C_FIELD(temp_s6, s32 *, 0) + var_s5;
            temp_s2_2 = M2C_FIELD(temp_v0_4, u8 *, 6);
            temp_s2_2 = temp_s2_2 - M2C_FIELD(temp_v0_4, u8 *, 0x2A);
            if (temp_s2_2 >= 0) {
                do {
                    func_802230E4();
                    var_s0_4 += 1;
                    var_s3 -= 1;
                } while ((temp_s2_2 + 1) != var_s0_4);
            }
block_26:
            var_s4 += 1;
            var_s5 += 0x24;
            if (var_s4 >= (s32) M2C_FIELD(temp_s6, u8 *, 4)) {
    var_s4 = 0;
    }
            else {
                goto loop_6;
            }}
    }
    if (var_s3 > 0) {
        do {
            func_802230E4();
            var_s4 += 1;
        } while (var_s4 != var_s3);
    }
    M2C_FIELD(sp60, f32 *, 0) = sp58;
    M2C_FIELD(sp60, f32 *, 4) = sp54;
    M2C_FIELD(sp60, f32 *, 0x10) = sp50;
    M2C_FIELD(sp60, f32 *, 0x14) = sp4C;
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x18);
    if (temp_v0_5 != NULL) {
        temp_v0_5(M2C_FIELD(arg0, s32 *, 0x20));
    }
}
