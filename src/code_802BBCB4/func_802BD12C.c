#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802C5364(void *, f32, f32, s32 *, f32);
void actorDispatchMode(void *, f32, f32);

void func_802BD12C(u8 *arg0, f32 arg1, f32 arg2) {
    s32 sp44[14];
    void *sp38;
    s32 sp40;
    s32 *temp_v0;

    temp_v0 = *(s32 **)(arg0 + 0x1A0);
    ((void (*)(u8 *, s32 *))(*(s32 *)((u8 *)temp_v0 + 0x64)))((u8 *)arg0 + *(s16 *)((u8 *)temp_v0 + 0x60), &sp40);
    sp38 = arg0 + 0x364;
    func_802C5364(sp38, arg1, arg2, &sp40, 0.0f);
    actorDispatchMode(sp38, arg1, arg2);
    sp38 = arg0 + 0x68C;
    func_802C5364(sp38, arg1, arg2, &sp40, 0.0f);
    actorDispatchMode(sp38, arg1, arg2);
    sp38 = arg0 + 0x4F8;
    func_802C5364(sp38, arg1, arg2, &sp40, 0.0f);
    actorDispatchMode(sp38, arg1, arg2);
}
