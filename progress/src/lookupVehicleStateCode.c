typedef struct { s32 w[6]; } Blk;
extern Blk sVehicleStateCodes;

/* Returns the vehicle state code selected by the vehicle's index byte (at 0xC) from sVehicleStateCodes, for modes 1 and 2. */ s32 lookupVehicleStateCode(void *vehicle, s32 mode) {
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
