#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 D_80347834;

/* Sets the default state of a sprite effect: type 0x1F, sound 0x18D, 0x20 size fields, 10.0 scale and 15.0 radius, plus the 0x64 value from D_80347834. */ void func_8031E380(void *effect)
{
    s16 k = 0x18D;
    *((s16 *)((s8 *)effect + 0)) = 0x1F;
    *((f32 *)((s8 *)effect + 0x64)) = D_80347834;
    *((s16 *)((s8 *)effect + 0x9C)) = k; *((s16 *)((s8 *)effect + 0xA6)) = 0xC; *((s16 *)((s8 *)effect + 0xA4)) = 1;
    *((s16 *)((s8 *)effect + 0x98)) = 0x20;
    *((s16 *)((s8 *)effect + 0x9A)) = 0x20;
    *((f32 *)((s8 *)effect + 0x4C)) = 10.0f;
    *((f32 *)((s8 *)effect + 0x48)) = 10.0f;
    *((f32 *)((s8 *)effect + 0x44)) = 10.0f;
    *((f32 *)((s8 *)effect + 0xA0)) = 15.0f;
}
