#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x70];
    s32 arr1[15];
    s32 arr2[15];
    s32 arr3[15];
    s16 count1;
    s16 count2;
    s16 count3;
} Obj_8028DD58;

/* Stores count and copies count values into list 1, 2 or 3 of obj (15 slots each); other list ids are ignored. */ void func_8028DD58(Obj_8028DD58 *obj, s16 listId, s16 count, s32 *values) {
    s32 i;

    if (listId == 1) {
        obj->count1 = count;
        for (i = 0; i < obj->count1; i++) {
            obj->arr1[i] = values[i];
        }
    }
    if (listId == 2) {
        obj->count2 = count;
        for (i = 0; i < obj->count2; i++) {
            obj->arr2[i] = values[i];
        }
    }
    if (listId == 3) {
        obj->count3 = count;
        for (i = 0; i < obj->count3; i++) {
            obj->arr3[i] = values[i];
        }
    }
}

