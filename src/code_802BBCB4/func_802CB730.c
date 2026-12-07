#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 update_rgba(s32, s32, s32, s32);
s32 func_8021E87C(s32, s32, s32);
s32 func_8022FFC8(s32, void *);
extern char D_80327678[];

void func_802CB730(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (func_8022FFC8(arg1, D_80327678) != 0) {
        if (arg5 == *(u8 *)((s8 *)(*(s32 *)((s8 *)arg0 + 0x28)) + arg4)) {
            update_rgba(0, 0xFF, 0, 0xFF);
        } else {
            update_rgba(0, 0x80, 0, 0xFF);
        }
        func_8021E87C(arg2, arg3, arg1);
    }
}

