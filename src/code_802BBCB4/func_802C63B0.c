#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void removeObjFxRecord(void *, f32);

/* Clears the object's state word and zeroes the float parameter of its three attached parts (at +0x650, +0x290, +0x470) through their vtable setter at +0x54. */ void func_802C63B0(u8 *obj) {
    void *part0;
    void *part1;
    void *part2;

    part0 = *(void **)(obj + 0x650);
    *(s16 *)obj = 0;
    ((void (*)(void *, f32))(*(s32 **)((s8 *)part0 + 0x54)))(((s8 *)*(s16 *)((s8 *)part0 + 0x50)) + (s32)obj + 0x5A0, 0.0f);
    removeObjFxRecord(obj + 4, 0.0f);
    part1 = *(void **)(obj + 0x290);
    ((void (*)(void *, f32))(*(s32 **)((s8 *)part1 + 0x54)))(((s8 *)*(s16 *)((s8 *)part1 + 0x50)) + (s32)obj + 0x1E0, 0.0f);
    part2 = *(void **)(obj + 0x470);
    ((void (*)(void *, f32))(*(s32 **)((s8 *)part2 + 0x54)))(((s8 *)*(s16 *)((s8 *)part2 + 0x50)) + (s32)obj + 0x3C0, 0.0f);
}

