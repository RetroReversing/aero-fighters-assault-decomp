#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 getStatMax(s32);
f32 getStatCurrent(s32);

/* Stores a new stat handle on this fade entry, then sets its alpha from the stat's current/max ratio (clamped to 0.4..1) and flags it when the stat is at or below 25%. */
void func_802E8784(u8 *obj, s32 stat) {
    f32 max;
    f32 ratio;
    f32 fade;

    *(s32 *)(obj + 0) = stat;
    ((void (*)(void *, f32))(*(s32 *)(*(u8 **)(obj + 0xB8) + 0x1C)))(*(s16 *)(*(u8 **)(obj + 0xB8) + 0x18) + obj + 8, 0.0f);
    *(f32 *)(obj + 0xF8) = 0.0f;
    *(f32 *)(obj + 0x100) = 0.0f;
    max = getStatMax(*(s32 *)obj);
    ratio = getStatCurrent(*(s32 *)obj) / max;
    fade = 1.0f - ratio;
    *(f32 *)(obj + 0xFC) = fade;
    if (fade < 0.4f) {
        *(f32 *)(obj + 0xFC) = 0.4f;
    } else if (*(f32 *)(obj + 0xFC) > 1.0f) {
        *(f32 *)(obj + 0xFC) = 1.0f;
    }
    *(s16 *)(obj + 0x84) = (s16)(s32)(*(f32 *)(obj + 0xFC) * 255.0f);
    if (ratio <= 0.25f) {
        *(s8 *)(obj + 0x104) = 1;
        return;
    }
    *(s8 *)(obj + 0x104) = 0;
}
