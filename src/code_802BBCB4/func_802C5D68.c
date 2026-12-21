#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 getVehicleState(s32);

/* Sets the ready flag for the HVR tank mount that matches this part's type (types 3/4, 10, 1 and 2/11 each have a flag). The flag is set only when the mount state matches and a target is present; otherwise it is cleared. Unknown types clear flag 0x174. */ s32 func_802C5D68(u8 *tank, s32 partId, u8 *mountState) {
    s32 partType;

    partType = getVehicleState(partId);
    switch (partType) {
    case 3:
    case 4:
        if (*(s32 *)(mountState + 4) == 0) {
            if (*(s32 *)(mountState + 0x18C) + 1) {
                tank[0x185] = 1;
                return 1;
            }
            tank[0x185] = 0;
            return 0;
        }
        tank[0x185] = 0;
        return 0;
    case 10:
        if (*(s32 *)(mountState + 4) == 1) {
            if (*(s32 *)(mountState + 0x18C) + 1) {
                tank[0x186] = 1;
                return 1;
            }
            tank[0x186] = 0;
            return 0;
        }
        tank[0x186] = 0;
        return 0;
    case 1:
        if (*(s32 *)(mountState + 4) == 3) {
            if (*(s32 *)(mountState + 0x18C) + 1) {
                tank[0x188] = 1;
                return 1;
            }
            tank[0x188] = 0;
            return 0;
        }
        tank[0x188] = 0;
        return 0;
    case 2:
    case 11:
        if (*(s32 *)(mountState + 4) == 2) {
            if (*(s32 *)(mountState + 0x18C) + 1) {
                tank[0x187] = 1;
                return 1;
            }
            tank[0x187] = 0;
            return 0;
        }
        tank[0x187] = 0;
        return 0;
    default:
        tank[0x174] = 0;
        return 0;
    }
}
