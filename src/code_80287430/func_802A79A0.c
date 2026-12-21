#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 isVehicleFlagClear(void *);
u8 getVehicleActive(void *);
s32 func_80319E80(void *);

typedef struct {
    u8 pad0[0x32A8];
    s32 unk_32A8;
    u8 pad1[4];
    s32 unk_32B0;
    u8 pad2[0x6EEC - 0x32B4];
    u8 *arr1[4];
    u8 count1;
    u8 pad3[0x6F94 - 0x6EFD];
    u8 *arr2[9];
    u8 count2;
    u8 pad4[0x7050 - 0x6FB9];
    u8 *arr3[40];
    u8 count3;
} UnkArg0;

/* Runs each live object in the three object pools for one frame: calls its update method and releases any object whose status check reports it finished (pool 3 also clears the slot). */ void func_802A79A0(UnkArg0 *pools) {
    u8 idx;
    u8 *obj1;
    u8 *obj2;
    u8 *obj3;
    u8 *vtbl;

    for (idx = 0; idx < pools->count1; idx++) {
        obj1 = pools->arr1[idx];
        if (obj1 != NULL && getVehicleActive(obj1) != 0 && isVehicleFlagClear(pools->arr1[idx]) != 0) {
            obj1 = pools->arr1[idx];
            vtbl = *(u8 **)(obj1 + 0x1A0);
            ((void (*)(void *, s32, s32, void *))(*(s32 *)(vtbl + 0x54)))(*(s16 *)(vtbl + 0x50) + obj1, pools->unk_32A8, pools->unk_32B0, obj1);
            func_80319E80(pools->arr1[idx]);
            obj1 = pools->arr1[idx];
            vtbl = *(u8 **)(obj1 + 0x1A0);
            if ((((s32 (*)(void *, s32, s32, void *))(*(s32 *)(vtbl + 0x9C)))(*(s16 *)(vtbl + 0x98) + obj1, pools->unk_32A8, pools->unk_32B0, obj1) & 0xFF) == 0) {
                obj1 = pools->arr1[idx];
                vtbl = *(u8 **)(obj1 + 0x1A0);
                ((void (*)(void *, s32))(*(s32 *)(vtbl + 0xAC)))(*(s16 *)(vtbl + 0xA8) + obj1, 0);
            }
        }
    }
    for (idx = 0; idx < pools->count2; idx++) {
        obj2 = pools->arr2[idx];
        if (obj2 != NULL && getVehicleActive(obj2) != 0 && isVehicleFlagClear(pools->arr2[idx]) != 0) {
            obj2 = pools->arr2[idx];
            vtbl = *(u8 **)(obj2 + 0x1A0);
            ((void (*)(void *, s32, s32))(*(s32 *)(vtbl + 0x54)))(*(s16 *)(vtbl + 0x50) + obj2, pools->unk_32A8, pools->unk_32B0);
            obj2 = pools->arr2[idx];
            vtbl = *(u8 **)(obj2 + 0x1A0);
            if ((((s32 (*)(void *, s32, s32))(*(s32 *)(vtbl + 0x9C)))(*(s16 *)(vtbl + 0x98) + obj2, pools->unk_32A8, pools->unk_32B0) & 0xFF) == 0) {
                obj2 = pools->arr2[idx];
                vtbl = *(u8 **)(obj2 + 0x1A0);
                ((void (*)(void *, s32))(*(s32 *)(vtbl + 0xAC)))(*(s16 *)(vtbl + 0xA8) + obj2, 0);
            }
        }
    }
    for (idx = 0; idx < pools->count3; idx++) {
        obj3 = pools->arr3[idx];
        if (obj3 == NULL) {
            continue;
        }
        vtbl = *(u8 **)(obj3 + 0x1A0);
        ((void (*)(void *, s32, s32))(*(s32 *)(vtbl + 0x54)))(*(s16 *)(vtbl + 0x50) + obj3, pools->unk_32A8, pools->unk_32B0);
        obj3 = pools->arr3[idx];
        vtbl = *(u8 **)(obj3 + 0x1A0);
        if ((((s32 (*)(void *, s32, s32))(*(s32 *)(vtbl + 0x9C)))(*(s16 *)(vtbl + 0x98) + obj3, pools->unk_32A8, pools->unk_32B0) & 0xFF) == 0) {
            obj3 = pools->arr3[idx];
            vtbl = *(u8 **)(obj3 + 0x1A0);
            ((void (*)(void *, s32))(*(s32 *)(vtbl + 0xAC)))(*(s16 *)(vtbl + 0xA8) + obj3, 0);
            pools->arr3[idx] = NULL;
        }
    }
}

