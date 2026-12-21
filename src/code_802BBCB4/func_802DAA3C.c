#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_8022ADA8(f32, f32);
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
} Arg0;

void func_802DAA3C(Arg0 *arg0) {
    u8 i;
    f32 sp3C[4][4];
    u8 *temp_v0;
    s16 *temp_v1;
    f32 dx;
    f32 dy;

    temp_v0 = getObjectSlot(gSlotBase, 1);
    temp_v1 = *(s16 **)(temp_v0 + 0x1A0);
    ((void (*)(void *, void *))(*(s32 *)((s8 *)temp_v1 + 0x64)))(temp_v0 + *(s16 *)((s8 *)temp_v1 + 0x60), sp3C);
    dx = arg0->x - sp3C[3][0];
    dy = arg0->y - sp3C[3][1];
    if (!(1000.0f <= func_8022ADA8(dx, dy))) {
        for (i = 0; i < arg0->count; i++) {
            updateItemState(&arg0->items[i]);
        }
    }
}

