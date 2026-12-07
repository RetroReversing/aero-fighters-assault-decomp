#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8031ABE4(void *, s32);

void func_8031F7C8(void *arg0, s32 arg1) {
    void *t;
    s32 *p = &arg1;
    t = *(void **)((s8 *)arg0 + 0xB0);
    ((void (*)(void *))(*(s32 **)((s8 *)t + 0x7C)))((void *)((s8 *)arg0 + *(s16 *)((s8 *)t + 0x78)));
    func_8031ABE4(arg0, arg1);
    *(s8 *)((s8 *)arg0 + 0xAC) = 0;
}
