typedef struct { s32 w[16]; } Buf64;
extern void *gChanState;
extern s32 gLastHitPacked;
void func_80228CE0(void);
s32 func_80228CF0(void);
void func_80228D9C(void);
void func_80219500(f32, f32, f32, f32, f32, f32, s32, void *, void *);
void func_80228D0C(f32 *);
void mtxFixedToFloat(f32 *);
void scaleMatrix(f32 *, f32, f32, f32);

s32 func_802175F4(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u16 *arg6, f32 arg7) {
    Buf64 sp8;
    f32 spC0[12];
    f32 spF0[3];
    s16 sp116;
    s32 *sp108;
    s16 var_s2;
    s16 var_s3;
    s32 var_s0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_ft2;
    void *temp_s4;
    void *temp_s7;
    s32 temp_s5;
    s16 temp_s1;
    s16 var_s0_2;
    s32 *temp_v0;

    temp_s7 = *(s32 *)((u8 *)gChanState + 0x1C) + (arg6[0] * 4);
    temp_v0 = *(s32 **)((u8 *)temp_s7 + 8);
    sp116 = *(u8 *)((u8 *)temp_v0 + 4);
    sp108 = temp_v0;
    temp_fs1 = 1.0f / *(f32 *)((u8 *)temp_s7 + 0x20);
    func_80228CE0();
    var_s2 = 0;
    var_s3 = 0;
    if (sp116 > 0) {
loop_2:
        temp_s5 = var_s3 * 0x24;
        temp_s4 = (u8 *)*sp108 + temp_s5;
        if ((((*(s32 *)((u8 *)arg6 + 0x1C)) & (1 << var_s3)) && (var_s3 < 0x20)) || ((*((u8 *)temp_s4 + 7) & 1) != 0)) {
            var_s0 = 0;
        } else {
            var_s0 = 1;
        }
        if ((var_s0 != 0) || !(*((u8 *)temp_s4 + 7) & 2)) {
            sp8 = *(Buf64 *)((u8 *)*(s32 *)((u8 *)arg6 + 4) + (var_s3 << 6));
            mtxFixedToFloat(spC0);
            if (var_s3 == 0) {
                temp_fv0 = *(f32 *)((u8 *)temp_s7 + 0x20) / arg7;
                scaleMatrix(spC0, temp_fv0, temp_fv0, temp_fv0);
                spF0[0] /= arg7;
                var_ft2 = spF0[2] / arg7;
                spF0[1] /= arg7;
            } else {
                var_ft2 = spF0[2] * temp_fs1;
                spF0[0] *= temp_fs1;
                spF0[1] *= temp_fs1;
            }
            spF0[2] = var_ft2;
            func_80228D0C(spC0);
            var_s2 += 1;
            if (var_s0 != 0) {
                gLastHitPacked = (gLastHitPacked & 0xFFFFFF) | (var_s3 << 0x18);
                func_80219500(arg0, arg1, arg2, arg3, arg4, arg5, func_80228CF0(), temp_s4, temp_s7);
            }
            if (var_s3 == (sp116 - 1)) {
            } else {
                var_s0_2 = 0;
                temp_s1 = *((u8 *)temp_s4 + 6) - *((u8 *)(*sp108 + temp_s5) + 0x2A);
                if (temp_s1 >= 0) {
                    do {
                        func_80228D9C();
                        var_s0_2 += 1;
                        var_s2 -= 1;
                    } while (temp_s1 >= var_s0_2);
                }
                goto block_18;
            }
        } else {
block_18:
            var_s3 += 1;
            if (var_s3 < sp116) {
                goto loop_2;
            }
        }
        var_s3 = 0;
    }
    if (var_s2 > 0) {
        do {
            func_80228D9C();
            var_s3 += 1;
        } while (var_s3 < var_s2);
    }
    return -1;
}
