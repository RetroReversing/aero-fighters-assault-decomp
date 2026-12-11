#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022A784(void *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s32 func_80207260();
s32 func_80231C58();
extern f32 sProjFarPlaneDist;
extern s32 gChanRecords;
extern char gChanCount[];

void func_80205C7C(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    u8 *temp_s0;

    temp_s0 = (arg0 * 0x2D8) + gChanRecords;
    if (func_80231C58(arg0, "CHAN_NCHANS", gChanCount) == 0) {
        *(f32 *)(temp_s0 + 0x120) = arg1;
        *(f32 *)(temp_s0 + 0x124) = arg2;
        *(f32 *)(temp_s0 + 0x12C) = arg4;
        *(f32 *)(temp_s0 + 0x130) = arg5;
        *(f32 *)(temp_s0 + 0x134) = arg6;
        *(f32 *)(temp_s0 + 0x128) = arg3;
        func_8022A784(temp_s0 + 8, arg1, arg2, arg3, arg4, arg5, arg6);
        func_8022A784(temp_s0 + 0x48, arg1, arg2, arg3, arg4, arg5, sProjFarPlaneDist);
        func_80207260(temp_s0);
    }
}
