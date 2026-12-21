#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setObjSoundState(u8 *, u8);

/* Clears the object's sound state, then calls the sound definition's volume hook with 0.0 to silence it. */ void func_8029E8D4(u8 *obj)
{
    void *soundDef;

    setObjSoundState(obj, 0);
    soundDef = *(void **)((s8 *)obj + 0x1B4);
    ((void (*)(s8 *, f32, u8 *))(*(s32 **)((s8 *)soundDef + 0x54)))((s8 *)obj + *(s16 *)((s8 *)soundDef + 0x50) + 0x104, 0.0f, obj);
}

