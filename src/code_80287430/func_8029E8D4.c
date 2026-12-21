#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void setObjSoundState(u8 *, u8);

void func_8029E8D4(u8 *arg0)
{
    void *temp_v0;

    setObjSoundState(arg0, 0);
    temp_v0 = *(void **)((s8 *)arg0 + 0x1B4);
    ((void (*)(s8 *, f32, u8 *))(*(s32 **)((s8 *)temp_v0 + 0x54)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0x50) + 0x104, 0.0f, arg0);
}

