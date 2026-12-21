#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setObjSoundState(void *, u8);
/* Sets an object's sound state; when the state is 0 (stopped), releases the resource tied to the object's type: a sound emitter for type 1, or the dobj id for type 2. */ void func_802956FC(void *obj, u8 state) {
    u8 t;
    s16 objType;

    setObjSoundState(obj, state);
    if (state != 0) {
        if (state != 1) {
        }
    } else {
        objType = *(s16 *)((s8 *)obj + 0x80);
        switch (objType) {
        case 1:
            setObjActiveState(*(s32 *)((s8 *)obj + 0xF0), 0, obj);
            break;
        case 2:
            uvDobjFreeId(*(s32 *)((s8 *)obj + 4));
            *(s32 *)((s8 *)obj + 4) = 0xFFFF;
            break;
        }
    }
}
