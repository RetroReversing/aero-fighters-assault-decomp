#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 randomUnitFloat(void);
extern f32 sRandomVecs[];

/* Stores strength (0..1, as 0..255) at obj+0xE8 and fills the 20-entry sRandomVecs table with random vectors in the range -1..1. */ void func_8031F694(void *obj, f32 strength) {
    s16 i;
    f32 *p;
    f32 *q;
    f32 range;
    f32 center;
    f32 v;
    s16 *strengthField;

    range = 2.0f;
    center = 0.5f;
    strengthField = (s16 *)((u8 *)obj + 0xE8);
    *strengthField = (s16)(s32)(strength * 255.0f);
    for (i = 0; i < 20; i++) {
        v = (randomUnitFloat() - center) * range;
        p = (f32 *)((u8 *)sRandomVecs + i * 12);
        p[0] = v;
        p[1] = (randomUnitFloat() - center) * range;
        p += 2;
        *p = (randomUnitFloat() - center) * range;
    }
}
