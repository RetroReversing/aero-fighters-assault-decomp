#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setDobjProps(s32, s32, s32, s32);
void uvDobjFreeId(s32);
void setObjSoundState(u8 *, u8);

/* Sets the object's sound state. State 0 runs the stateObj vtable teardown, frees the drawable object and clears its id; state 1 sets drawable property 2. */ /* Sets the object's sound state, then for state 0 frees its drawable object and clears the id, and for state 1 sets dobj property 2 on it. */ void func_802D17B8(u8 *obj, u8 state) {
    u8 objState;
    void *stateObj;

    setObjSoundState(obj, state);
    objState = *(u8 *)obj;
    switch (objState) {
        case 0:
            stateObj = *(void **)((s8 *)obj + 0x270);
            (*(void (**)(void *))((s8 *)stateObj + 0x7C))((s8 *)obj + *(s16 *)((s8 *)stateObj + 0x78) + 0x1C0);
            uvDobjFreeId(*(s32 *)((s8 *)obj + 4));
            *(s32 *)((s8 *)obj + 4) = 0xFFFF;
            break;
        case 1:
            setDobjProps(*(s32 *)((s8 *)obj + 4), 2, 0, 0);
            return;
    }
    return;
}

