void func_8022A784(void *a0, s32 a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6);
s32 func_80207260();
s32 func_80231C58();
extern f32 D_80252A8C;
extern s32 D_8025BEA0;
extern char D_80280BEE[];

void func_80205C7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    u8 *temp_s0;

    temp_s0 = (arg0 * 0x2D8) + D_8025BEA0;
    if (func_80231C58(arg0, "CHAN_NCHANS", D_80280BEE) == 0) {
        *(f32 *)(temp_s0 + 0x124) = *(f32 *)&arg2; *(f32 *)(temp_s0 + 0x120) = *(f32 *)&arg1; *(f32 *)(temp_s0 + 0x12C) = arg4;
        *(f32 *)(temp_s0 + 0x130) = arg5;
        *(f32 *)(temp_s0 + 0x134) = arg6;
        *(f32 *)(temp_s0 + 0x128) = *(f32 *)&arg3;
        func_8022A784(temp_s0 + 8, arg1, arg2, arg3, arg4, arg5, arg6);
        func_8022A784(temp_s0 + 0x48, arg1, arg2, arg3, arg4, arg5, D_80252A8C);
        func_80207260(temp_s0);
    }
}
