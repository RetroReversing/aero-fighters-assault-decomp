#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80303428(u8 *arg0, s32 arg1, f32 arg2, f32 arg3) {
    u8 temp_v0;

    temp_v0 = *(u8 *)(arg0 + 0x48);
    if ((s32) temp_v0 < 5) {
        *(s32 *)(arg0 + (temp_v0 * 4)) = arg1;
        *(f32 *)(arg0 + (*(u8 *)(arg0 + 0x48) * 4) + 0x18) = arg3;
        *(f32 *)(arg0 + (*(u8 *)(arg0 + 0x48) * 4) + 0x30) = arg2;
        *(u8 *)(arg0 + 0x48) = *(u8 *)(arg0 + 0x48) + 1;
    }
}
