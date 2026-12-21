#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 D_803477B0;

/* Sets a sub-object's default state: type 6, max-range value from D_803477B0, sound 0x18D, scale fields at 10.0, and a 15.0 radius at 0xA0. */
void func_8031C844(void *subObj)
{
    *((s16 *)((s8 *)subObj + 0)) = 6;
    *((f32 *)((s8 *)subObj + 0x64)) = D_803477B0;
    *((s16 *)((s8 *)subObj + 0x9C)) = 0x18D; *((s16 *)((s8 *)subObj + 0xA6)) = 0xC; *((s16 *)((s8 *)subObj + 0xA4)) = 1;
    *((s16 *)((s8 *)subObj + 0x98)) = 0x20;
    *((s16 *)((s8 *)subObj + 0x9A)) = 0x20;
    *((f32 *)((s8 *)subObj + 0x4C)) = 10.0f;
    *((f32 *)((s8 *)subObj + 0x48)) = 10.0f;
    *((f32 *)((s8 *)subObj + 0x44)) = 10.0f;
    *((f32 *)((s8 *)subObj + 0xA0)) = 15.0f;
}
