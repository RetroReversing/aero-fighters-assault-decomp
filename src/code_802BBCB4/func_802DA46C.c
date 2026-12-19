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

s32 func_802DA46C(void *arg0, f32 arg1, f32 arg2) {
    f32 sp54[3];
    f32 r2;
    f32 r1;
    s32 i;
    Item *self = arg0;
    List *t;
    Item *item;

    t = self->list;
    if (t == NULL) {
        return 0;
    }
    i = 0;
    r1 = self->radius * 0.5f;
    arg0 = t;
    if ((s32)t->count > 0) {
        do {
            item = &((List *)arg0)->items[i];
            if (self != item) {
                sp54[1] = item->x;
                sp54[0] = item->y;
                r2 = item->radius * 0.5f;
                if (func_8022ADA8(sp54[1] - arg1, sp54[0] - arg2) < (r1 + r2)) {
                    return 1;
                }
            }
            arg0 = self->list;
            i = (i + 1) & 0xFF;
        } while (i < (s32)((List *)arg0)->count);
    }
    return 0;
}

