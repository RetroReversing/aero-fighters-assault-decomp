#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void mtxTranslateBy(void *, f32, f32, f32);
s32 func_8029F9FC(s32, s32, s32, s32, f32, f32, f32);
s32 func_8029FAB4(s32, s32);
s32 func_802AB448(s32, s32 *, s32, s32, f32, f32, f32, s32, s32);
void getActorWorldMatrix(void *, f32 *);
extern f32 D_80341AF4;

/* Each frame, spawns the actor's emitter effect at its world position, offset in front of it, and tunes its parameters; every frame the actor's timer at 0xF8 counts up, and when it passes zero it is reset along with the value at 0xF4. */ void func_802C2048(void *actor, f32 resetValue, s32 unused) {
    f32 worldMtx[16];
    s32 effectId;
    s32 temp_t9;

    getActorWorldMatrix(actor, worldMtx);
    mtxTranslateBy(worldMtx, 0.0f, -30.0f, -2.0f);
    effectId = func_802AB448(*(s32 *)actor, (s32 *)worldMtx, *(s32 *)((u8 *)actor + 0xE0), 0x44DAC000, 9.0f, 400.0f, 1.0f, *(s32 *)((u8 *)actor + 0x8C), 1);
    if (effectId != 0) {
        func_8029FAB4(effectId, 0x40D00000);
        func_8029F9FC(effectId, 0x3F59999A, 0x3EE66666, 0x3D4CCCCD, 1.0f, 1.0f, D_80341AF4);
    }
    if (++*(s32 *)((u8 *)actor + 0xF8) > 0) {
        *(f32 *)((u8 *)actor + 0xF4) = resetValue;
        *(s32 *)((u8 *)actor + 0xF8) = 0;
    }
}

