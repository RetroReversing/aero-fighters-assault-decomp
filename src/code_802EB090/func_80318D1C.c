#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Vehicle::setPosition: hands pos to the control object's method (slot 0x8C) for the owner at +0xC. If the owner is missing, it reports a null pointer and then faults on purpose. */
s32 debugPrintf(s32 *, s32 *, void *);
extern s32 D_8032BC1C;
extern s32 D_8032BC30;

void func_80318D1C(void *vehicle, s32 pos) {
    void *ctrl;
    u8 *owner;

    owner = *(u8 **)((s8 *)vehicle + 0xC);
    if (owner == NULL) {
        debugPrintf(&D_8032BC1C, &D_8032BC30, vehicle);
        *(s32 *)0 = (s32)(0x29A);
        owner = *(u8 **)((s8 *)vehicle + 0xC);
    }
    ctrl = *(void **)(owner + 0xD8);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)ctrl + 0x8C)))((s8 *)(*(s16 *)((s8 *)ctrl + 0x88)) + (s32)owner, pos);
}

