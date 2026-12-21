#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 vec2Dist(f32, f32);
void *getObjectSlot(s32, s32);
void updateItemState(void *);
extern s32 gSlotBase;

typedef struct {
    u8 count;
    u8 pad[7];
    f32 x;
    f32 y;
    u8 pad2[4];
    u8 items[1][0x90];
} ItemGroup;

/* Updates every item in the group unless the group is at least 1000 units from the slot 1 object's target point. */
void func_802DAA3C(ItemGroup *group) {
    u8 i;
    f32 targetMtx[4][4];
    u8 *slotObj;
    s16 *slotModel;
    f32 dx;
    f32 dy;

    slotObj = getObjectSlot(gSlotBase, 1);
    slotModel = *(s16 **)(slotObj + 0x1A0);
    ((void (*)(void *, void *))(*(s32 *)((s8 *)slotModel + 0x64)))(slotObj + *(s16 *)((s8 *)slotModel + 0x60), targetMtx);
    dx = group->x - targetMtx[3][0];
    dy = group->y - targetMtx[3][1];
    if (!(1000.0f <= vec2Dist(dx, dy))) {
        for (i = 0; i < group->count; i++) {
            updateItemState(&group->items[i]);
        }
    }
}

