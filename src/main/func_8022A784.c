#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022A784(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_ft4;
    f32 temp_ft5;

    temp_fv0 = 2.0f * arg5;
    temp_fv1 = arg2 - arg1;
    temp_ft4 = arg4 - arg3;
    temp_ft5 = arg6 - arg5;
    *(f32 *)((char *)arg0 + 0x0) = temp_fv0 / temp_fv1;
    *(f32 *)((char *)arg0 + 0x14) = temp_fv0 / temp_ft4;
    *(f32 *)((char *)arg0 + 0x20) = (arg2 + arg1) / temp_fv1;
    *(f32 *)((char *)arg0 + 0x24) = (arg4 + arg3) / temp_ft4;
    *(f32 *)((char *)arg0 + 0x28) = -(arg6 + arg5) / temp_ft5;
    *(f32 *)((char *)arg0 + 0x2C) = -1.0f;
    *(f32 *)((char *)arg0 + 0x38) = -(temp_fv0 * arg6) / temp_ft5;
    *(f32 *)((char *)arg0 + 0x3C) = 0.0f;
    *(f32 *)((char *)arg0 + 0x34) = 0.0f;
    *(f32 *)((char *)arg0 + 0x30) = 0.0f;
    *(f32 *)((char *)arg0 + 0x1C) = 0.0f;
    *(f32 *)((char *)arg0 + 0x18) = 0.0f;
    *(f32 *)((char *)arg0 + 0x10) = 0.0f;
    *(f32 *)((char *)arg0 + 0xC) = 0.0f;
    *(f32 *)((char *)arg0 + 0x8) = 0.0f;
    *(f32 *)((char *)arg0 + 0x4) = 0.0f;
}

