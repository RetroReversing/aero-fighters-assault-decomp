#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 isVehicleFlagClear(s32);
s32 getVehicleActive(s32);
s32 getVehicleState(s32);
extern u8 *gVehicleManager;

/* Returns 1 when obj's target vehicle is in gVehicleManager's list, active, not flagged, and in state 4; otherwise 0. */ s32 func_80319990(u8 *obj) {
    s32 offset;
    s32 index;
    s32 vehicle;
    s32 target;

    
    if (((*(s32 *)(obj + 0x14)) == 2) || ((*(s32 *)(obj + 0x14)) == 4)) {
        return 0;
    }
    if (obj[0x19B] != 0) {
        return 0;
    }
    /*__repair_loop_weight*/do {do { index = 0; } while (0);} while (0);
    offset = 0;
    if (gVehicleManager[0x6EFC] > 0) {
        do {
            vehicle = *(s32 *)(gVehicleManager + offset + 0x6EEC);
            if (vehicle != 0 && getVehicleActive(vehicle) != 0 && isVehicleFlagClear(*(s32 *)(gVehicleManager + offset + 0x6EEC)) != 0) {
                target = *(s32 *)(gVehicleManager + offset + 0x6EEC);
                if (target == *(s32 *)(obj + 0xD8) && getVehicleState(*(s32 *)(obj + 0xD8)) == 4) {
                    return 1;
                }
            }
            index += 1;
            offset += 4;
        } while (index < gVehicleManager[0x6EFC]);
    }
    return 0;
}


