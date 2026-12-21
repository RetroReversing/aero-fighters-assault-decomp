#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { s32 w[6]; } Blk;
extern Blk sVehicleStateCodes;

/* Returns the vehicle state code selected by the vehicle's index byte (at 0xC) from sVehicleStateCodes, for modes 1 and 2. */ s32 func_802FB134(void *vehicle, s32 mode) {
    Blk codes;
    s32 code;

    codes = sVehicleStateCodes;
    if (mode == 1) {
        code = codes.w[*(s8 *)((s8 *)vehicle + 0xC)];
    } else if (mode == 2) {
        code = codes.w[*(s8 *)((s8 *)vehicle + 0xC)];
    }
    return code;
}

