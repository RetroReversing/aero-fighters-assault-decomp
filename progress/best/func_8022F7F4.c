typedef struct { s32 w[16]; } Buf64;

s32 func_80220C44(s32);
s32 func_80222FE0(s32, s32, s32, s32, s32);
s32 func_802230E4(void);
f32 func_8022AA40(f32, f32);

void func_8022F7F4(void *arg0, void *arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    Buf64 sp;
    s32 spA0, spB8, spC0, sp98;
    f32 sp78;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_ft4;
    s32 temp_ft0;
    s32 temp_ft3;
    s32 temp_ft3_2;
    s32 temp_a0;
    s32 i;
    s32 j;
    s32 k;
    s32 cnt;
    s32 var_s3;
    s32 var_s5;
    s32 var_s0;
    void *temp_fp;
    void *temp_s1;
    void *temp_s6;
    s32 temp_s2;

    temp_fp = *(void **)((u8 *)arg0 + 4);
    temp_fv1 = *(f32 *)((u8 *)arg1 + 0x20) / arg5;
    sp98 = *(s32 *)((u8 *)temp_fp + 0);
    spA0 = *(s32 *)((u8 *)temp_fp + 8);
    spB8 = *(s32 *)((u8 *)temp_fp + 0x20);
    spC0 = *(s32 *)((u8 *)temp_fp + 0x28);
    temp_s6 = (u8 *)*(s32 *)((u8 *)arg1 + 8) + ((arg2 & 0xFF) * 8);
    temp_fv0 = func_8022AA40(arg3 * arg3 + arg4 * arg4, arg3);
    var_ft4 = arg4;
    if (temp_fv0 != 0.0f) {
        arg3 /= temp_fv0;
        var_ft4 /= temp_fv0;
    }
    temp_ft0 = (s32)(((-var_ft4 / temp_fv1) * 65536.0f) + 0.5f);
    temp_ft3 = (s32)(((arg3 / temp_fv1) * 65536.0f) + 0.5f);
    temp_a0 = temp_ft0 >> 16;
    *(s16 *)((u8 *)temp_fp + 0) = (s16)temp_a0;
    *(s16 *)((u8 *)temp_fp + 0xA) = (s16)temp_a0;
    *(s16 *)((u8 *)temp_fp + 0x20) = (s16)temp_ft0;
    *(s16 *)((u8 *)temp_fp + 2) = (s16)(temp_ft3 >> 16);
    *(s16 *)((u8 *)temp_fp + 0x2A) = (s16)temp_ft0;
    *(s16 *)((u8 *)temp_fp + 0x22) = (s16)temp_ft3;
    temp_ft3_2 = (s32)(((-arg3 / temp_fv1) * 65536.0f) + 0.5f);
    *(s16 *)((u8 *)temp_fp + 8) = (s16)(temp_ft3_2 >> 16);
    *(s16 *)((u8 *)temp_fp + 0x28) = (s16)temp_ft3_2;
    var_s5 = 0;
    var_s3 = 0;
    cnt = 0;
    for (i = 0; i < *(u8 *)((u8 *)temp_s6 + 4); i++) {
        temp_s1 = (u8 *)*(s32 *)temp_s6 + var_s5;
        var_s0 = 1;
        if ((*(s32 *)((u8 *)arg0 + 0x1C) & (1 << i)) || (*((u8 *)temp_s1 + 7) & 1)) {
            var_s0 = 0;
        }
        if (var_s0 == 0 && (*((u8 *)temp_s1 + 7) & 2)) {
            temp_s2 = *((u8 *)temp_s1 + 6) - *((u8 *)temp_s1 + 0x2A);
            if (i < *(u8 *)((u8 *)temp_s6 + 4) - 1) {
                for (j = 0; j < temp_s2; j++) {
                    func_802230E4();
                    var_s3 -= 1;
                }
            }
            continue;
        }
        var_s3 += 1;
        sp = *(Buf64 *)((u8 *)*(s32 *)((u8 *)arg0 + 4) + (i << 6));
        func_80222FE0(sp.w[0], sp.w[1], sp.w[2], sp.w[3], 1);
        if (var_s0 != 0) {
            for (k = 0; k < *(u8 *)((u8 *)temp_s1 + 4); k++) {
                func_80220C44(*(s32 *)((u8 *)temp_s1 + 0) + k * 0x10);
            }
        }
        if (i + 1 == *(u8 *)((u8 *)temp_s6 + 4)) {
            continue;
        }
        temp_s2 = *((u8 *)temp_s1 + 6) - *((u8 *)temp_s1 + 0x2A);
        var_s3 = (var_s3 - temp_s2) - 1;
        for (j = 0; j <= temp_s2; j++) {
            func_802230E4();
        }
        var_s5 += 0x24;
    }
    if (var_s3 > 0) {
        for (i = 0; i < var_s3; i++) {
            func_802230E4();
        }
    }
    *(s32 *)((u8 *)temp_fp + 0) = sp98;
    *(s32 *)((u8 *)temp_fp + 8) = spA0;
    *(s32 *)((u8 *)temp_fp + 0x20) = spB8;
    *(s32 *)((u8 *)temp_fp + 0x28) = spC0;
}
