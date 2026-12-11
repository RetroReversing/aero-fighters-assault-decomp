#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8029F9FC(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    s16 c;
    f32 one;
    one = (f32)1.0;
    *(s16 *)((u8 *)arg0 + 0x160) = (s16)(arg1 * 255.0f);
    *(s16 *)((u8 *)arg0 + 0x162) = (s16)(arg2 * 255.0f);
    *(s16 *)((u8 *)arg0 + 0x164) = (s16)(arg3 * 255.0f);
    c = (s16)(one * 255.0f);
    *(s16 *)((u8 *)arg0 + 0x166) = c;
    *(s16 *)((u8 *)arg0 + 0xF6) = (s16)(arg4 * 255.0f);
    *(s16 *)((u8 *)arg0 + 0xF8) = (s16)(arg5 * 255.0f);
    *(s16 *)((u8 *)arg0 + 0xFA) = (s16)(arg6 * 255.0f);
    *(s16 *)((u8 *)arg0 + 0x10A) = 1;
    *(s16 *)((u8 *)arg0 + 0xFC) = c;
}

