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

void func_8028DD58(Obj_8028DD58 *arg0, s16 arg1, s16 arg2, s32 *arg3) {
    s32 i;

    if (arg1 == 1) {
        arg0->count1 = arg2;
        for (i = 0; i < arg0->count1; i++) {
            arg0->arr1[i] = arg3[i];
        }
    }
    if (arg1 == 2) {
        arg0->count2 = arg2;
        for (i = 0; i < arg0->count2; i++) {
            arg0->arr2[i] = arg3[i];
        }
    }
    if (arg1 == 3) {
        arg0->count3 = arg2;
        for (i = 0; i < arg0->count3; i++) {
            arg0->arr3[i] = arg3[i];
        }
    }
}

