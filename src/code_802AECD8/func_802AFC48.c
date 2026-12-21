#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f64 getTimerSeconds(s32);
void debugPrintf(void *, ...);
extern s32 D_803265FC;
extern s32 D_80326600;
extern s32 D_80326604;
extern s32 D_803481C4;
extern f32 D_803481C8;
extern f32 D_803481CC;

void func_802AFC48(s32 arg0)
{
    f32 temp_fa1;

    if (D_803481C4 == 0)
    {
        D_803481C4 = 1;
        D_803481C8 = (f32) getTimerSeconds(0);
    }
    temp_fa1 = (f32) getTimerSeconds(0);
    D_803481CC = temp_fa1 - D_803481C8;
    if (D_803481CC >= 60.0f)
    {
        D_80326600 += 1;
        D_803481CC -= 60.0f;
        debugPrintf(&D_80326604, D_80326600, D_803265FC);
        D_803481C8 = temp_fa1;
    }
    D_803265FC += 1;
}

