#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 isEmitterRefValid(s32, void *);
void setEmitterPlaybackRate(u8, f32);
extern f32 D_80345810;

void func_803025E4(s32 arg0, void *arg1, f32 arg2) {
    if (isEmitterRefValid(arg0, arg1) != 0) {
        if (arg2 < D_80345810) {
            arg2 = D_80345810;
        } else if (arg2 > 2.0f) {
            arg2 = 2.0f;
        }
        setEmitterPlaybackRate(*((u8 *)arg1 + 4), arg2);
    }
}
