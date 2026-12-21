#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
u8 getVehicleActive(void *);
s32 getVehicleEntityId(void *);

typedef struct {
    u8 pad_0[0x6EEC];
    void *arr1[4];
    u8 count1;
    u8 pad_6EFD[0x6F94 - 0x6EFD];
    void *arr2[9];
    u8 count2;
    u8 pad_6FB9[0x7050 - 0x6FB9];
    void *arr3[40];
} Arg0Struct;

/* Returns the first object in the first, second or third pool whose kind (from getVehicleEntityId) matches; the first two pools must also pass the active check. */ void *func_802A9238(Arg0Struct *pools, s32 kind) {
    Arg0Struct *arg0_2 = pools;
    void *found = NULL;
    s32 i;

    for (i = 0; i < (s32)pools->count1; i++) {
        if (arg0_2->arr1[i] != NULL && getVehicleActive(pools->arr1[i]) != 0 && getVehicleEntityId(pools->arr1[i]) == kind) {
            found = pools->arr1[i];
            break;
        }
    }
    if (found != NULL) {
        return found;
    }

    for (i = 0; i < (s32)pools->count2; i++) {
        if (pools->arr2[i] != NULL && getVehicleActive(pools->arr2[i]) != 0 && getVehicleEntityId(pools->arr2[i]) == kind) {
            found = pools->arr2[i];
            break;
        }
    }
    if (found != NULL) {
        return found;
    }

    for (i = 0; i < 40; i++) {
        if (pools->arr3[i] == NULL || getVehicleEntityId(pools->arr3[i]) != kind) {
            continue;
        }
        found = pools->arr3[i];
        break;
    }
    if (found != NULL) {
        return found;
    }

    return found;
}

