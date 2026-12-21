#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
u8 func_8030361C(s32, u8);
s32 updateMusicVolume(s32, s32);
s32 setMusicFadeMode(s32, f32, f32, s32);
extern s32 gCurrentMusicTrack;

u8 func_8030382C(s32 arg0, u8 arg1, s32 arg2) {
    u8 sp1F;

    sp1F = func_8030361C(arg0, arg1);
    if (sp1F != 0) {
        gCurrentMusicTrack = arg1;
        setMusicFadeMode(arg0, 0.0f, 0.0f, 0);
        updateMusicVolume(arg0, arg2);
    }
    return sp1F;
}
