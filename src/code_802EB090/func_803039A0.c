#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setVehicleMoveTarget(void *, void *, f32, f32, f32);
void func_802AFFF8(void *, f32);
extern f32 D_80345C50[];

/* Advances an actor's hit timer by dt; on the first hit state it nudges the sub-object's value and sets the actor's pose before moving to the next state. */ void func_803039A0(u8 *actor, f32 dt) {
  
    f32 temp2;
    f32 sp68[3];
    f32 staged_value;
    s32 sp38[11];
    s32 pad[1];
    void *sub;
    void *ctrl;
    s16 state;

    state = *(s16 *)((s8 *)actor + 0x140C);
    if (state == 0xA) {
        sub = *(void **)((s8 *)actor + 0x14);
        temp2 = *(f32 *)((s8 *)sub + 0x32AC);
        staged_value = temp2;
        staged_value += 60.0f;
        func_802AFFF8(sub, staged_value);
        ctrl = *(void **)((s8 *)actor + 0x210);
        (*(void (**)(void *, s32 *))((s8 *)ctrl + 0x64))((s8 *)actor + 0x70 + *(s16 *)((s8 *)ctrl + 0x60), sp38);
        setVehicleMoveTarget(*(void **)((s8 *)actor + 0x14), actor + 0x70, D_80345C50[0] + sp68[0], sp68[1] + 225.0f, sp68[2] + 250.0f);
        *(s16 *)((s8 *)actor + 0x140C) = 0xB;
    }
    *(f32 *)((s8 *)actor + 0x1408) = *(f32 *)((s8 *)actor + 0x1408) + dt;
}
