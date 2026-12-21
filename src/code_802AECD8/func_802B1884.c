#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80308728(void *);
s32 func_802141C8(s32, f32, f32, f32, f32, f32, f32, s32 *, s32 *, s32 *);
s32 func_80211DA4(s32, f32, f32, f32, f32, f32, f32, s32 *, s32 *);
s32 func_802151B8(f32, f32, f32, f32, f32, f32, s32 *, s32 *, s32 *);
extern u8 sGameMode;

/* Tests the line from one position to another against the world, returning 5 when something blocks it; which extra test runs depends on the game mode. */ s32 func_802B1884(u8 *owner, u8 *from, u8 *to) {
    s32 result;
    s32 world;
    s32 hitCount;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    u8 mode;

    result = 0;
    world = func_80308728(*(void **)(owner + 0x65FC));
    hitCount = func_802141C8(world, *(f32 *)(from + 0x30), *(f32 *)(from + 0x34), *(f32 *)(from + 0x38), *(f32 *)(to + 0x30), *(f32 *)(to + 0x34), *(f32 *)(to + 0x38), &sp48, &sp44, &sp40);
    if (hitCount > 0) {
        result = 5;
    }
    if (result == 0 && ((mode = sGameMode) == 7 || *(s32 *)(owner + 0x7168) == 5)) {
        result = func_80211DA4(world, *(f32 *)(from + 0x30), *(f32 *)(from + 0x34), *(f32 *)(from + 0x38), *(f32 *)(to + 0x30), *(f32 *)(to + 0x34), *(f32 *)(to + 0x38), &sp48, &sp44);
        if (hitCount > 0) {
            result = 5;
        }
    }
    if (result == 0 && (mode = sGameMode) == 3) {
        if (func_802151B8(*(f32 *)(from + 0x30), *(f32 *)(from + 0x34), *(f32 *)(from + 0x38), *(f32 *)(to + 0x30), *(f32 *)(to + 0x34), *(f32 *)(to + 0x38), &sp48, &sp44, &sp40) > 0) {
            result = 5;
        }
    }
    return result;
}

