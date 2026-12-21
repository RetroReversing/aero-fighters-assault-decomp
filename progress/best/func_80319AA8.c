void func_80302900(s32);
void func_80302908(void *, s32, f32, f32);
void func_803029FC(s32);
u8 getVehicleActive(void *);
s32 getVehicleState(void *);
void *getObjectSlot(void *, s32);
s32 isVehicleFlagClear(s32);
extern u8 D_8032B714;
extern u8 D_8032B718;
extern u8 D_8032B71C;
extern u8 D_8032B720;
extern u8 *gVehicleManager;

s32 func_80319AA8(u8 *arg0) {
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    void *temp_a0;
    void *temp_a0_2;

    if ((*(s32 *)(arg0 + 0x14) == 1) || (*(s32 *)(arg0 + 0x14) == 3)) {
        return 0;
    }
    if (*(u8 *)(arg0 + 0x19B) != 0) {
        return 0;
    }
    var_s3 = 0;
    var_s5 = 0;
    if ((s32)*(u8 *)(gVehicleManager + 0x6EFC) > 0) {
        for (;;) {
            temp_a0 = *(void **)(gVehicleManager + var_s3 + 0x6EEC);
            if (temp_a0 != NULL && getVehicleActive(temp_a0) != 0 && isVehicleFlagClear(*(s32 *)(gVehicleManager + var_s3 + 0x6EEC)) != 0) {
                var_s1 = 0;
                var_s0 = 0;
                while (var_s1 < (s32)*(u8 *)(gVehicleManager + 0x6FB8)) {
                    temp_a0_2 = *(void **)(gVehicleManager + var_s0 + 0x6F94);
                    if ((s32)temp_a0_2 == *(s32 *)(arg0 + 0xE0)) {
                        if ((temp_a0_2 != NULL) && (getVehicleActive(temp_a0_2) != 0))
    {
      temp_v1 = *(s32 *)(*(u8 **)(gVehicleManager + var_s3 + 0x6EEC) + 0x18);
      if (isVehicleFlagClear(*(s32 *)(gVehicleManager + var_s0 + 0x6F94)) != 0)
      {
                            if (getVehicleState(getObjectSlot(gVehicleManager, 1)) != temp_v1) {
                                switch (temp_v1) {
                                case 3:
                                    if (D_8032B714 == 0) {
                                        func_80302900((s32)(gVehicleManager + 0x8F4));
                                        func_80302908(gVehicleManager + 0x8F4, 0x80, 0.05f, 1.0f);
                                        func_80302908(gVehicleManager + 0x8F4, 0xB2, 0.05f, 1.0f);
                                        func_80302908(gVehicleManager + 0x8F4, 0x92, 0.05f, 1.0f);
                                        func_803029FC((s32)(gVehicleManager + 0x8F4));
                                        D_8032B714 = 1;
                                    }
                                    return 1;
                                case 2:
                                    if (D_8032B718 == 0) {
                                        func_80302900((s32)(gVehicleManager + 0x8F4));
                                        func_80302908(gVehicleManager + 0x8F4, 0xB7, 0.05f, 1.0f);
                                        func_80302908(gVehicleManager + 0x8F4, 0xB5, 0.05f, 1.0f);
                                        func_80302908(gVehicleManager + 0x8F4, 0x92, 0.05f, 1.0f);
                                        func_803029FC((s32)(gVehicleManager + 0x8F4));
                                        D_8032B718 = 1;
                                    }
                                    return 1;
                                case 1:
                                    if (D_8032B71C == 0) {
                                        func_80302900((s32)(gVehicleManager + 0x8F4));
                                        func_80302908(gVehicleManager + 0x8F4, 0x82, 0.05f, 1.0f);
                                        func_80302908(gVehicleManager + 0x8F4, 0xB4, 0.05f, 1.0f);
                                        func_80302908(gVehicleManager + 0x8F4, 0x92, 0.05f, 1.0f);
                                        func_803029FC((s32)(gVehicleManager + 0x8F4));
                                        D_8032B71C = 1;
                                    }
                                    return 1;
                                case 4:
                                    if (D_8032B720 == 0) {
                                        func_80302900((s32)(gVehicleManager + 0x8F4));
                                        func_80302908(gVehicleManager + 0x8F4, 0x78, 0.05f, 1.0f);
                                        func_80302908(gVehicleManager + 0x8F4, 0xB1, 0.05f, 1.0f);
                                        func_80302908(gVehicleManager + 0x8F4, 0x92, 0.05f, 1.0f);
                                        func_803029FC((s32)(gVehicleManager + 0x8F4));
                                        D_8032B720 = 1;
                                    }
                                    return 1;
                                default:
                                    return 1;
                                case 0:
                                    return 1;
                                }
                            }
                              }
    }
                    }
                    var_s1 += 1;
                    var_s0 += 4;
                }
            }
            var_s3 += 4;
            if ((var_s3 >> 2) >= (s32)*(u8 *)(gVehicleManager + 0x6EFC)) {
                return 1;
            }
        }
    }
    return 0;
}
