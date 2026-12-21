#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 addPartEntry(void *, s32, s32, s32);
s32 func_8030347C(void *);
s32 func_803034F8(void *);
s32 getVehicleState(void *);

/* Refreshes the object's part list when its enabled flag (+0x968) is set: adds the entry for its current state, and returns whether the object stays enabled. */ s32 func_802E7F80(u8 *obj, u8 useAltEntry) {
    s32 var_a0;
    u8 enabled;
    void *partList;
    u8 enabledFlag;

    enabledFlag = *(u8 *)(obj + 0x968);
    enabled = enabledFlag;
    partList = obj + 0xC98;
    if (enabled != 0) {
        func_8030347C(partList);
        enabled = 4;
        if (getVehicleState(obj) == enabled) {
            if (useAltEntry != 0) {
                addPartEntry(partList, 0x44, 0x3DCCCCCD, 0x3F800000);
            } else {
                func_8030347C(partList);
                addPartEntry(partList, 0x44, 0x3DCCCCCD, 0x3F800000);
            }
        } else if (getVehicleState(obj) == 2) {
            if (useAltEntry != 0) {
                addPartEntry(partList, 0x6B, 0x3DCCCCCD, 0x3F800000);
            } else {
                addPartEntry(partList, 0x6A, 0x3DCCCCCD, 0x3F800000);
            }
        }
        func_803034F8(partList);
        enabled = *(u8 *)(obj + 0x968);
    }
    var_a0 = (enabled != 0);
    if (var_a0 != 0) {
        var_a0 = func_803034F8(obj + 0xC98) != 0;
    }
    return var_a0 & 0xFF;
}
