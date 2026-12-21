#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 gDefaultMaxDist;

/* Sets the default state of a sprite effect object: type 6, 32x32 sprite 0x18D, full opacity, and the global default max distance. */ /* Sets the default state of a sprite effect object: type 6, 32x32 sprite 0x18D, full opacity, a 0.5 scale and the global default max distance. */ void func_8031CE0C(void *effect)
{
    f32 opacity;
    s32 opacityByte;

    if (1) { opacity = 1.0f; }
    *((s16 *)((s8 *)effect + 0)) = 6;
    *((f32 *)((s8 *)effect + 0x64)) = (f32) gDefaultMaxDist;
    *((s16 *)((s8 *)effect + 0x98)) = 0x20; *((s16 *)((s8 *)effect + 0x9A)) = 0x20; *((s16 *)((s8 *)effect + 0x9C)) = 0x18D; *((s16 *)((s8 *)effect + 0xA6)) = 0xC; *((s16 *)((s8 *)effect + 0xA4)) = 1;
    *((s16 *)((s8 *)effect + 0x8A)) = 1;
    *((f32 *)((s8 *)effect + 0x4C)) = 10.0f;
    *((f32 *)((s8 *)effect + 0x48)) = 10.0f;
    *((f32 *)((s8 *)effect + 0x44)) = 10.0f;
    *((f32 *)((s8 *)effect + 0xA0)) = 15.0f;
    opacityByte = (s32)(opacity * 255.0f);
    *((s16 *)((s8 *)effect + 0x76)) = (s16) opacityByte;
    *((f32 *)((s8 *)effect + 0x8C)) = 0.5f;
    *((s16 *)((s8 *)effect + 0x78)) = (s16) opacityByte;
    *((s16 *)((s8 *)effect + 0x7A)) = (s16) opacityByte;
}

