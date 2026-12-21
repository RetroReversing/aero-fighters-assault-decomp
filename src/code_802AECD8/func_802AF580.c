#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_80213490(s32, s32, s32, s32, f32, s32 *, s32 *, s32 *);
s32 func_80213BA8(s32, s32, s32, s32, f32, s32 *, s32 *, s32 *);
s32 func_80214E7C(f32, f32, s32, f32, s32 *, s32 *, s32 *);
s32 func_802A93AC(void *, s32, s32, s32, f32, s32, s32);
s32 trySpawnPartEntry(void *, s32, s32, void *, s32, s32);
f32 approxPosDistance(void *, void *);
s32 tryQueueSentence(void *);
s32 func_80308728(s32);
void *getVehicleObj(void *);
void math_mtx4Identity(void *);
extern u8 sGameMode;

/* Probes the stage around the object's position for a contact and applies the hit it finds. Returns the contact kind, or 0 for none. */
s32 func_802AF580(u8 *obj, void *pos, f32 radius, s32 extra, f32 extraF, s32 kind, u8 flags) {
    s32 result;
    s32 count;
    s32 hitIdx;
    s32 hitA;
    s32 hitB;
    s32 slot;
    u8 *sub;
    void *vt;
    f32 mtx[16];

    result = 0;
    slot = func_80308728(*(s32 *)(obj + 0x65FC));
    if (slot != -1) {
        count = func_80213BA8(func_80308728(*(s32 *)(obj + 0x65FC)), *(s32 *)((u8 *)pos + 0x30), *(s32 *)((u8 *)pos + 0x34), *(s32 *)((u8 *)pos + 0x38), radius, &hitIdx, &hitA, &hitB);
        if (count > 0) {
            result = trySpawnPartEntry(obj, count, hitIdx, pos, kind, (s32) flags);
        }
    }
    count = func_80214E7C(*(f32 *)((u8 *)pos + 0x30), *(f32 *)((u8 *)pos + 0x34), *(s32 *)((u8 *)pos + 0x38), radius, &hitIdx, &hitA, &hitB);
    if (count > 0) {
        result = func_802A93AC(obj, count, hitIdx, extra, extraF, kind, (s32) flags);
    }
    if (result == 0) {
        u8 mode = sGameMode;
        if (mode == 7) {
            result = func_80213490(slot, *(s32 *)((u8 *)pos + 0x30), *(s32 *)((u8 *)pos + 0x34), *(s32 *)((u8 *)pos + 0x38), radius, &hitIdx, &hitA, &hitB);
        }
    }
    if ((kind == 4) && (result != 0) && (result != 1) && (result != 5)) {
        math_mtx4Identity(mtx);
        sub = getVehicleObj(obj + 0x365C);
        vt = *(void **)(sub + 0xD8);
        (*(void (**)(void *, void *))((u8 *)vt + 0x14))(sub + *(s16 *)((u8 *)vt + 0x10), mtx);
        if (approxPosDistance(pos, mtx) > 1000.0f) {
            tryQueueSentence(obj + 0x3230);
        }
    }
    return result;
}
