#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 trySpawnPart(void *, s32, s32, s32, s32, s32);

/* Tries to spawn a part from a packed entry (low 24 bits: part id, high 8 bits: type) if the vehicle has room. Returns 1 when spawned, 5 on failure, 0 when nothing was requested. */ s32 func_802A9928(void *vehicle, s32 count, u32 *packedEntry, s32 arg3, s32 arg4, u8 arg5) {
    s32 spawnResult;
    volatile s32 sp20;
    s32 result;
    u32 packed;

    result = 0;
    if (count != 0) {
        if (*(s16 *)((s8 *)vehicle + 0x6C38) > 0) {
            if (count > 0) {
                packed = *packedEntry;
                sp20 = 0;
                spawnResult = trySpawnPart(vehicle, packed & 0xFFFFFF, packed >> 0x18, arg3, arg4, arg5);
                result = sp20;
                if (spawnResult == 1) {
                    result = 1;
                } else if (spawnResult != 8) {
                    result = 5;
                }
            }
        } else {
            result = 5;
        }
    }
    return result;
}
