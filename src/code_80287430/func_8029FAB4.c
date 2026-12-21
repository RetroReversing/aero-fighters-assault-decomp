#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 D_803246F4;

/* Steps an object's behaviour table: calls its update slot (0x54) with the time step and mode, then its slot 0x64 with the constant D_803246F4. */ void func_8029FAB4(u8 *obj, f32 dt, s32 mode) {
    void *behaviour;
    void *behaviourAfter;

    behaviour = *(void **)((s8 *)obj + 0x130);
    ((void (*)(void *, f32, s32, void *))(*(void **)((s8 *)behaviour + 0x54)))((s8 *)obj + *(s16 *)((s8 *)behaviour + 0x50) + 0x80, dt, mode, obj);
    behaviourAfter = *(void **)((s8 *)obj + 0x130);
    ((void (*)(void *, s32 *, s32, void *))(*(void **)((s8 *)behaviourAfter + 0x64)))((s8 *)obj + *(s16 *)((s8 *)behaviourAfter + 0x60) + 0x80, &D_803246F4, 4, obj);
}
