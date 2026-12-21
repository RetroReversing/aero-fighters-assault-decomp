#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void mtxTranslateBy(void *, f32, f32, f32);
void * spawnPooledProjectile(s32, s32, s32, f32, f32, f32, s32, s32, s32);
s32 getActorWorldMatrix(f32, void *);
s32 func_802CF948(void *);
s32 func_802E9710(void *, s32);

s32 func_802C2DF8(s32 *arg0, f32 arg1, s32 arg2) {
    s32 sp40[16];
    void *temp_v0;

    arg0[0x18C / 4] = arg0[0x18C / 4] - 1;
    *(f32 *)((s8 *)arg0 + 0xF4) = arg1;
    getActorWorldMatrix(arg1, sp40);
    func_802CF948(sp40);
    mtxTranslateBy(sp40, 0.0f, 0.0f, -1.0f);
    temp_v0 = spawnPooledProjectile(arg0[0], (s32)sp40, 0x44098000, 1.0f, 1.0f, 2.0f, arg0[0x8C / 4], 0x18, 3);
    if (temp_v0 != NULL) {
        func_802E9710(temp_v0, 0x65);
    }
    return 1;
}
