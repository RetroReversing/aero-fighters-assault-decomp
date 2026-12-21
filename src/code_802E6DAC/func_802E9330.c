#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjFreeId(s32);
void setObjSoundState(void *, u8);
/* Sets an object's sound state. For state 0 on an object of type 3 (at 0x80), it also frees the object's dobj id (at +4) and clears it to 0xFFFF. */
void func_802E9330(void *obj, u8 state)
{
    s16 objType;

    setObjSoundState(obj, state);
    switch (state & 0xFF) {
    case 0:
        objType = *((s16 *) (((char *) obj) + 0x80));
        if (objType == 3) {
            uvDobjFreeId(*((s32 *) (((char *) obj) + 4)));
            *((s32 *) (((char *) obj) + 4)) = 0xFFFF;
        }
        break;
    case 1:
        break;
    }
}
