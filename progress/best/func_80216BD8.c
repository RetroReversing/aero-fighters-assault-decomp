typedef struct { s32 w[16]; } Blk16;

void func_80228CE0(void);
s32 func_80228CF0(void);
void func_80228D9C(void);
s16 func_80216534(f32, f32, s32, s32, void *);
void func_80228D0C(void *);
void func_80228F38(void *, s32, Blk16);
void func_8022A210(void *, f32, f32, f32);
extern void *D_8024E710;
extern s32 D_8025C394;

s16 func_80216BD8(f32 arg0, f32 arg1, s32 arg2, u16 *arg3, f32 arg4) {
    void *spE0;
    s32 spPad[2];
    s8 *spBase;
    s32 sp9C[3];
    f32 spCC[3];
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_ft2;
    s16 temp_s1;
    s16 var_s0_2;
    s16 var_s2;
    s16 var_s3;
    s16 var_v1;
    s32 *temp_s7;
    s32 temp_s5;
    s32 var_s0;
    u8 temp_fp;
    void *temp_s4;
    void *temp_t4;
    void *temp_v0;

    temp_v0 = *(s32 *)(((s8 *)D_8024E710 + 0x1C) + (arg3[0] * 4));
    temp_s7 = *(s32 **)((s8 *)temp_v0 + 8);
    temp_fp = *(u8 *)((s8 *)temp_s7 + 4);
    spE0 = temp_v0;
    temp_fs1 = 1.0f / *(f32 *)((s8 *)temp_v0 + 0x20);
    func_80228CE0();
    var_s2 = 0;
    var_s3 = 0;
    if ((s32) temp_fp > 0) {
loop_2:
        temp_s5 = var_s3 * 0x24;
        temp_s4 = (s8 *)*temp_s7 + temp_s5;
        if (((*(s32 *)((s8 *)arg3 + 0x1C) & (1 << var_s3)) && (var_s3 < 0x20)) || (var_s0 = 1, ((*(u8 *)((s8 *)temp_s4 + 7) & 1) != 0))) {
            var_s0 = 0;
        }
        if ((var_s0 != 0) || !(*(u8 *)((s8 *)temp_s4 + 7) & 2)) {
            temp_t4 = (s8 *)*(s32 *)((s8 *)arg3 + 4) + (var_s3 << 6);
            func_80228F38(sp9C, 0, *(Blk16 *)temp_t4);
            if (var_s3 == 0) {
                temp_fv0 = *(f32 *)((s8 *)spE0 + 0x20) / arg4;
                func_8022A210(sp9C, temp_fv0, temp_fv0, temp_fv0);
                spCC[0] /= arg4;
                var_ft2 = spCC[2] / arg4;
                spCC[1] /= arg4;
            } else {
                var_ft2 = spCC[2] * temp_fs1;
                spCC[0] *= temp_fs1;
                spCC[1] *= temp_fs1;
            }
            spCC[2] = var_ft2;
            func_80228D0C(sp9C);
            var_s2 += 1;
            if (var_s0 != 0) {
                D_8025C394 = (D_8025C394 & 0xFFFFFF) | (var_s3 << 0x18);
                var_v1 = func_80216534(arg0, arg1, arg2, func_80228CF0(), temp_s4);
            } else {
                var_v1 = -1;
            }
            if (var_v1 >= 0) {
                return var_v1;
            }
            if ((var_s3 + 1) == temp_fp) {
                goto block_22;
            }
            var_s0_2 = 0;
            temp_s1 = *(u8 *)((s8 *)temp_s4 + 6) - *(u8 *)((s8 *)*temp_s7 + temp_s5 + 0x2A);
            if (temp_s1 >= 0) {
                do {
                    func_80228D9C();
                    var_s0_2 += 1;
                    var_s2 -= 1;
                } while (temp_s1 >= var_s0_2);
            }
            goto block_21;
        }
block_21:
        var_s3 += 1;
        if (var_s3 >= (s32) temp_fp) {
block_22:
            var_s3 = 0;
            goto block_23;
        }
        goto loop_2;
    }
block_23:
    if (var_s2 > 0) {
        do {
            func_80228D9C();
            var_s3 += 1;
        } while (var_s3 < var_s2);
    }
    return -1;
}
