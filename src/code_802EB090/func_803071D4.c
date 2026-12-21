#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 func_802C5364(void *a0, f32 a1, f32 a2, void *a3, f32 a4);
extern s32 actorDispatchMode(void *a0, f32 a1, f32 a2);
extern f32 func_80318194(void *a0);

void func_803071D4(u8 *arg0, f32 arg1, f32 arg2) {
    void *sp40;
    void *sp44;
    void *sp48;
    void *sp4C;
    s32 sp58[12];
    f32 temp_fs2;
    void *temp_v0;

    if (arg0[0x47C] == 0) {
        temp_v0 = *(void **)(arg0 + 0x1A0);
        ((void (*)(void *, void *))(*(s32 *)((s8 *)temp_v0 + 0x64)))(arg0 + *(s16 *)((s8 *)temp_v0 + 0x60), sp58);
        temp_fs2 = func_80318194(arg0);
        if (arg0[0x47D] != 0) {
            sp4C = arg0 + 0xC78;
            func_802C5364(sp4C, arg1, arg2, sp58, temp_fs2);
            actorDispatchMode(sp4C, arg1, arg2);
        }
        if (arg0[0x47E] != 0) {
            sp4C = arg0 + 0xAE4;
            func_802C5364(sp4C, arg1, arg2, sp58, temp_fs2);
            actorDispatchMode(sp4C, arg1, arg2);
        }
        if (arg0[0x47F] != 0) {
            sp4C = arg0 + 0x494;
            func_802C5364(sp4C, arg1, arg2, sp58, temp_fs2);
            sp48 = arg0 + 0x628;
            func_802C5364(sp48, arg1, arg2, sp58, temp_fs2);
            sp44 = arg0 + 0x7BC;
            func_802C5364(sp44, arg1, arg2, sp58, temp_fs2);
            sp40 = arg0 + 0x950;
            func_802C5364(sp40, arg1, arg2, sp58, temp_fs2);
            actorDispatchMode(sp4C, arg1, arg2);
            actorDispatchMode(sp48, arg1, arg2);
            actorDispatchMode(sp44, arg1, arg2);
            actorDispatchMode(sp40, arg1, arg2);
        }
    }
}
