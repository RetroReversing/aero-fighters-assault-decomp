extern u8 sGameMode;
extern u8 menuCursorFlags[];
extern u8 D_80348B9B;
extern u8 D_80348BBC;

void teardownStageState(u8 *);
void setupStageViewport(u8 *);
void initGameplayState(u8 *);
void vehicleGetPosition(u8 *, s32 *, s32 *, s32 *);
void resetVehicleSubObjects(u8 *);
void initVehicleSpawn(u8 *, s32, s32);
s32 lookupVehicleStateCode(u8 *, s32);
void setVehicleControlState(u8 *, u16);
void setObjWord20(u8 *, s32);
void releaseObjectResources(u8 *, s32);
void setObjLevel(u8 *, s32);
void setObjectPosition(u8 *, s32, s32, f32);
void setObjStatus(u8 *, s32);

/* After a lost life, either restarts the stage (for game modes 3,5-9,0xA,0xB) or respawns the player vehicle at height 450 in its place. */ void respawnPlayerAfterLoss(u8 *stage) {
    u8 *__repair_byte_address;
    u8 *vehicle;
    s32 i;
    s32 posX;
    s32 posZ;
    f32 posY;
    u8 *entry;
    u8 livesLeft;
    u8 livesBefore;

    livesBefore = menuCursorFlags[0x48];
    livesLeft = livesBefore - 1;
    menuCursorFlags[0x49] = menuCursorFlags[0x48] = livesLeft;
    vehicle = stage + 0x365C;
    if (stage[0x3628] == 5) {
        teardownStageState(stage);
        setupStageViewport(stage);
        initGameplayState(stage);
    } else {
        __repair_byte_address = &sGameMode; do { } while (0);
        if ((*__repair_byte_address) == 9 || (*__repair_byte_address) == 8 || (*__repair_byte_address) == 5 || (*__repair_byte_address) == 6 ||
            (*__repair_byte_address) == 7 || (*__repair_byte_address) == 0xA || (*__repair_byte_address) == 3 || (*__repair_byte_address) == 0xB) {
            teardownStageState(stage);
            *(s32 *)(stage + 0x8B4) = 0;
            *(s32 *)(stage + 0x8B8) = 0;
            i = 2;
            entry = stage + 8;
            do {
                i += 4;
                *(s32 *)(entry + 0x8B4) = 0;
                *(s32 *)(entry + 0x8B8) = 0;
                *(s32 *)(entry + 0x8BC) = 0;
                *(s32 *)(entry + 0x8C0) = 0;
                entry += 0x10;
            } while (i != 0xA);
            *(s32 *)(menuCursorFlags + 0x54) = *(s32 *)(menuCursorFlags + 4);
            *(s32 *)(stage + 8) = 0;
            *(s32 *)(stage + 0xC) = 0;
            initGameplayState(stage);
        } else {
            vehicleGetPosition(vehicle, &posX, &posZ, (s32 *)&posY);
            posY = 450.0f;
            resetVehicleSubObjects(vehicle);
            if (stage[0x3344] != 0) {
                initVehicleSpawn(vehicle, menuCursorFlags[0x6C], 1);
            } else {
                initVehicleSpawn(vehicle, lookupVehicleStateCode(stage + 0x3350, 1), 1);
            }
            { u8 c = menuCursorFlags[0x4B]; setVehicleControlState(vehicle, (u16)(c + 1)); }
            setObjWord20(vehicle, 0);
            releaseObjectResources(vehicle, 1);
            setObjLevel(vehicle, 4);
            setObjectPosition(vehicle, posX, posZ, posY);
            *(s32 *)(stage + 0x4E18) = 5;
            *(u8 **)(stage + 0x4E1C) = vehicle;
        }
    }
    *(s32 *)(stage + 0x32A4) = 3;
    *(s32 *)(menuCursorFlags + 4) = *(s32 *)(menuCursorFlags + 4) + 1;
    stage[0x3627] = 0;
    setObjStatus(stage + 0x3570, 0);
}
