s32 isVehicleFlagClear(void *arg0) {
    return ((u8)((*(u8 *)((s8 *)arg0 + 0x77C) != 0) == 0));
}
