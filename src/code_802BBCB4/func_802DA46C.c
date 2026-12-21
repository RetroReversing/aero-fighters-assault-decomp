#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct Item Item;
typedef struct List List;

struct Item {
    f32 radius;
    u8 pad04[0x58];
    f32 x;
    f32 y;
    u8 pad64[0x0C];
    List *list;
    u8 pad74[0x1C];
};

struct List {
    u8 count;
    u8 pad01[0x13];
    Item items[1];
};

f32 func_8022ADA8(f32, f32);

/* Returns 1 if the item at obj overlaps any other item in its list (distance under the sum of half-radii), 0 otherwise. */
s32 func_802DA46C(void *obj, f32 x, f32 y) {
    f32 sp54[3];
    f32 selfHalfRadius;
    f32 otherHalfRadius;
    s32 i;
    Item *self = obj;
    List *list;
    Item *item;

    list = self->list;
    if (list == NULL) {
        return 0;
    }
    i = 0;
    selfHalfRadius = self->radius * 0.5f;
    obj = list;
    if ((s32)list->count > 0) {
        do {
            item = &((List *)obj)->items[i];
            if (self != item) {
                sp54[1] = item->x;
                sp54[0] = item->y;
                otherHalfRadius = item->radius * 0.5f;
                if (func_8022ADA8(sp54[1] - x, sp54[0] - y) < (selfHalfRadius + otherHalfRadius)) {
                    return 1;
                }
            }
            obj = self->list;
            i = (i + 1) & 0xFF;
        } while (i < (s32)((List *)obj)->count);
    }
    return 0;
}

