#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 uvDobjSetFlags(s32, s32);
s32 initWeaponMount(void *, s32, void *, s32);
s32 func_802D515C(void *, f32, f32);
s32 func_80317114(void *, s32, f32, s32, s32);

/* Sets up a weapon-carrying actor: model and display flags, state 1, scale 4.0, the vtable's init callback, then its sub-objects and weapon mount. */ void func_802DCCBC(u8 *actor) {
    void *vtable;

    uvDobjSetModel(*(s32 *)(actor + 4), 0x7E);
    uvDobjSetFlags(*(s32 *)(actor + 4), 3);
    vtable = *(void **)(actor + 0x1A0);
    *(s32 *)(actor + 0x14) = 1;
    *(f32 *)(actor + 0x44) = 4.0f;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)vtable + 0xBC)))((s8 *)actor + *(s16 *)((s8 *)vtable + 0xB8), 0xD);
    *(s8 *)(actor + 0x5E8) = 0;
    func_80317114(actor, 2, 1.0f, 0x21, 0x22);
    func_802D515C(actor + 0x1A4, 5.0f, 5.0f);
    initWeaponMount(actor + 0xEDC, 0, actor + 0x668, *(s32 *)(actor + 0x14));
}

