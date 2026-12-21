s32 getTargetMode(void *);
s32 getVehicleState(s32);

/* Sets a per-mount lock flag from the vehicle state and the target's actor type; returns 1 if the mount has a valid lock on the target. */ s32 updateMountTargetLock(u8 *mount, s32 vehicle, u8 *target) {
    s32 vehicleState;

    vehicleState = getVehicleState(vehicle);
    switch (vehicleState) {
    case 2:
        if (*(s32 *)(target + 4) == 0x21) {
            if (*(s32 *)(target + 0x18C) + 1) {
                mount[0x17D] = 1;
                return 1;
            }
            mount[0x17D] = 0;
            return 0;
        }
        mount[0x17D] = 0;
        return 0;
    case 3:
    case 10:
    case 11:
        if (*(s32 *)(target + 4) == 0x1F) {
            if (getTargetMode(target) == 4) {
                if (*(s32 *)(target + 0x18C) + 1) {
                    mount[0x17B] = 1;
                    return 1;
                }
                mount[0x17B] = 0;
                return 0;
            }
            if (getTargetMode(target) == 1) {
                if (*(s32 *)(target + 0x18C) + 1) {
                    mount[0x17B] = 1;
                    return 1;
                }
                mount[0x17B] = 0;
                return 0;
            }
            mount[0x17B] = 0;
            return 0;
        }
        mount[0x17B] = 0;
        return 0;
    case 1:
        if (*(s32 *)(target + 4) == 0x20) {
            if (*(s32 *)(target + 0x18C) + 1) {
                mount[0x17C] = 1;
                return 1;
            }
            mount[0x17C] = 0;
            return 0;
        }
        mount[0x17C] = 0;
        return 0;
    case 4:
        if (*(s32 *)(target + 4) == 0x1E) {
            if (*(s32 *)(target + 0xE8) == 4) {
                if (*(s32 *)(target + 0x18C) + 1) {
                    mount[0x17A] = 1;
                    return 1;
                }
                mount[0x17A] = 0;
                return 0;
            }
            mount[0x17A] = 0;
            return 0;
        }
        mount[0x17A] = 0;
        return 0;
    default:
        mount[0x179] = 0;
        return 0;
    }
}
