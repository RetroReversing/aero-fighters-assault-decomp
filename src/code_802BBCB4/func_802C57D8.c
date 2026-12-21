#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 getVehicleState(s32);

/* Sets the mount's per-kind target flag (offsets 0x174-0x178) when the target is of the matching actor type and has a valid lock; returns 1 if locked. */ s32 func_802C57D8(u8 *mount, s32 mountSlot, u8 *target) {
    s32 mountKind;

    mountKind = getVehicleState(mountSlot);
    switch (mountKind) {
    case 4:
    case 11:
        if (*(s32 *)(target + 4) == 0x14) {
            if (*(s32 *)(target + 0x18C) + 1) {
                mount[0x175] = 1;
                return 1;
            }
            mount[0x175] = 0;
            return 0;
        }
        mount[0x175] = 0;
        return 0;
    case 2:
        if (*(s32 *)(target + 4) == 0x17) {
            if (*(s32 *)(target + 0x18C) + 1) {
                mount[0x178] = 1;
                return 1;
            }
            mount[0x178] = 0;
            return 0;
        }
        mount[0x178] = 0;
        return 0;
    case 1:
    case 10:
        if (*(s32 *)(target + 4) == 0x16) {
            if (*(s32 *)(target + 0x18C) + 1) {
                mount[0x177] = 1;
                return 1;
            }
            mount[0x177] = 0;
            return 0;
        }
        mount[0x177] = 0;
        return 0;
    case 3:
        if (*(s32 *)(target + 4) == 0x15) {
            if (*(s32 *)(target + 0xEC) == 5) {
                if (*(s32 *)(target + 0x18C) + 1) {
                    mount[0x176] = 1;
                    return 1;
                }
                mount[0x176] = 0;
                return 0;
            }
            mount[0x176] = 0;
            return 0;
        }
        mount[0x176] = 0;
        return 0;
    default:
        mount[0x174] = 0;
        return 0;
    }
}

