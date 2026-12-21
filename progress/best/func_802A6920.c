extern u8 sGameMode;
extern u8 menuCursorFlags[];
extern u8 D_80348B9B;
extern u8 D_80348BBC;

void teardownStageState(u8 *);
void setupStageViewport(u8 *);
void initGameplayState(u8 *);
void vehicleGetPosition(u8 *, s32 *, s32 *, s32 *);
void resetVehicleSubObjects(u8 *);
void func_802E4E24(u8 *, s32, s32);
s32 lookupVehicleStateCode(u8 *, s32);
void setVehicleControlState(u8 *, u16);
void func_80318C14(u8 *, s32);
void func_802E756C(u8 *, s32);
void setObjLevel(u8 *, s32);
void setObjectPosition(u8 *, s32, s32, f32);
void setObjStatus(u8 *, s32);

void func_802A6920(u8 *arg0) {
    u8 *__repair_byte_address;
    u8 *temp_s0;
    s32 sp34 ; s32 sp38 ;
    s32 var_v1;
    f32 sp30;
    u8 *var_v0;
    u8 temp;
    u8 temp2;

    temp2 = menuCursorFlags[0x48];
    temp = temp2 - 1;
    menuCursorFlags[0x49] = menuCursorFlags[0x48] = temp;
    temp_s0 = arg0 + 0x365C;
    if (arg0[0x3628] == 5) {
        teardownStageState(arg0);
        setupStageViewport(arg0);
        initGameplayState(arg0);
    } else {
        __repair_byte_address = &sGameMode; do { } while (0);
        if ((*__repair_byte_address) == 9 || (*__repair_byte_address) == 8 || (*__repair_byte_address) == 5 || (*__repair_byte_address) == 6 ||
            (*__repair_byte_address) == 7 || (*__repair_byte_address) == 0xA || (*__repair_byte_address) == 3 || (*__repair_byte_address) == 0xB) {
            teardownStageState(arg0);
            *(s32 *)(arg0 + 0x8B4) = 0;
            *(s32 *)(arg0 + 0x8B8) = 0;
            var_v1 = 2;
            var_v0 = arg0 + 8;
            do {
                var_v1 += 4;
                *(s32 *)(var_v0 + 0x8B4) = 0;
                *(s32 *)(var_v0 + 0x8B8) = 0;
                *(s32 *)(var_v0 + 0x8BC) = 0;
                *(s32 *)(var_v0 + 0x8C0) = 0;
                var_v0 += 0x10;
            } while (var_v1 != 0xA);
            *(s32 *)(menuCursorFlags + 0x54) = *(s32 *)(menuCursorFlags + 4);
            *(s32 *)(arg0 + 8) = 0;
            *(s32 *)(arg0 + 0xC) = 0;
            initGameplayState(arg0);
        } else {
            vehicleGetPosition(temp_s0, &sp38, &sp34, (s32 *)&sp30);
            sp30 = 450.0f;
            resetVehicleSubObjects(temp_s0);
            if (arg0[0x3344] != 0) {
                func_802E4E24(temp_s0, D_80348BBC, 1);
            } else {
                func_802E4E24(temp_s0, lookupVehicleStateCode(arg0 + 0x3350, 1), 1);
            }
            setVehicleControlState(temp_s0, (u16)(D_80348B9B + 1));
            func_80318C14(temp_s0, 0);
            func_802E756C(temp_s0, 1);
            setObjLevel(temp_s0, 4);
            setObjectPosition(temp_s0, sp38, sp34, sp30);
            *(s32 *)(arg0 + 0x4E18) = 5;
            *(u8 **)(arg0 + 0x4E1C) = temp_s0;
        }
    }
    *(s32 *)(arg0 + 0x32A4) = 3;
    *(s32 *)(menuCursorFlags + 4) = *(s32 *)(menuCursorFlags + 4) + 1;
    arg0[0x3627] = 0;
    setObjStatus(arg0 + 0x3570, 0);
}
