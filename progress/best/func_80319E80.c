s32 func_802AB800(void *, void *);
s32 getObjectSlot(void *, s32);
s32 isVehicleFlagClear(void *);
void queueStartAnims(void *);
void queueStartAnimsOnce(void *);
void queueStartAnimsAlt(void *);
void queueStartAnimsAlt2(void *);
void animQueueBegin(void *);
void queueAnimClip(void *, s32, f32, f32);
void animQueueEnd(void *);
s32 getVehicleActive(void *);
s32 getVehicleState(s32);
s32 getDefeatedFlag(void *);
extern u8 D_8032B724;
extern u8 D_8032B728;
extern u8 D_8032B72C;
extern u8 D_8032B730;
extern u8 *gVehicleManager;

s32 func_80319E80(void *arg0) {
    s32 chain_once_0;
    s32 var_s5;
    s32 var_s3;
    s32 var_s1;
    s32 var_s0;
    s32 v1;

    if ((*(s32 *)((s8 *)arg0 + 0x14) == 1) || (*(s32 *)((s8 *)arg0 + 0x14) == 3)) {
        return 0;
    }
    if (*(u8 *)((s8 *)arg0 + 0x19B) != 0) {
        return 0;
    }
    var_s5 = 0;
    var_s3 = 0;
    if (*(u8 *)(gVehicleManager + 0x6EFC) > 0) {
        do {
            if ((*(void **)(gVehicleManager + 0x6EEC + var_s3) != NULL) && (getVehicleActive(*(void **)(gVehicleManager + 0x6EEC + var_s3)) != 0)
                && (isVehicleFlagClear(*(void **)(gVehicleManager + 0x6EEC + var_s3)) != 0)) {
                var_s1 = 0;
                var_s0 = 0;
                if (*(u8 *)(gVehicleManager + 0x6FB8) > 0) {
                    do {
                        if (*(void **)(gVehicleManager + 0x6F94 + var_s0) == *(void **)((s8 *)arg0 + 0xD8)) {
                            if ((*(void **)(gVehicleManager + 0x6F94 + var_s0) != NULL)
                                && (getVehicleActive(*(void **)(gVehicleManager + 0x6F94 + var_s0)) != 0)
                                && (isVehicleFlagClear(*(void **)(gVehicleManager + 0x6F94 + var_s0)) != 0)
                                && (getVehicleState(getObjectSlot(gVehicleManager, 1)) != (v1 = *(s32 *)(*(s8 **)(gVehicleManager + 0x6EEC + var_s3) + 0x18)))) {
                                switch (v1) {
                                case 3:
                                    if (D_8032B724 == 0) {
                                        if (func_802AB800(gVehicleManager, arg0) != 0) {
                                            if (getDefeatedFlag(*(void **)(gVehicleManager + 0x6EEC + var_s3)) == 0) {
                                                if (*(u8 *)(*(s8 **)(gVehicleManager + 0x6EEC + var_s3) + 0x7D0) != 0) {
                                                    queueStartAnims(*(void **)(gVehicleManager + 0x6EEC + var_s3));
                                                } else {
chain_0:
                                                if (*(u8 *)(*(s8 **)(gVehicleManager + 0x6EEC + var_s3) + 0x7D1) != 0) {
                                                    queueStartAnimsOnce(*(void **)(gVehicleManager + 0x6EEC + var_s3));
                                                } else if (*(u8 *)(*(s8 **)(gVehicleManager + 0x6EEC + var_s3) + 0x7D2) != 0) {
                                                    queueStartAnimsAlt(*(void **)(gVehicleManager + 0x6EEC + var_s3));
                                                } else if (*(u8 *)(*(s8 **)(gVehicleManager + 0x6EEC + var_s3) + 0x7D3) != 0) {
                                                    queueStartAnimsAlt2(*(void **)(gVehicleManager + 0x6EEC + var_s3));
                                                }
                                                }
                                                do { chain_once_0 = 0; } while (0);
                                                if (chain_once_0) goto chain_0;
                                            }
                                        } else if (getDefeatedFlag(*(void **)(gVehicleManager + 0x6EEC + var_s3)) == 0) {
                                            animQueueBegin(gVehicleManager + 0x8F4);
                                            queueAnimClip(gVehicleManager + 0x8F4, 0x46, 0.05f, 1.0f);
                                            animQueueEnd(gVehicleManager + 0x8F4);
                                        }
                                        D_8032B724 = 1;
                                        return 1;
                                    }
                                    return 1;
                                case 2:
                                    if ((D_8032B728 == 0) && (getDefeatedFlag(*(void **)(gVehicleManager + 0x6EEC + var_s3)) == 0)) {
                                        animQueueBegin(gVehicleManager + 0x8F4);
                                        queueAnimClip(gVehicleManager + 0x8F4, 0x62, 0.05f, 1.0f);
                                        animQueueEnd(gVehicleManager + 0x8F4);
                                        D_8032B728 = 1;
                                        return 1;
                                    }
                                    return 1;
                                case 1:
                                    if (D_8032B72C == 0) {
                                        if (func_802AB800(gVehicleManager, arg0) != 0) {
                                            if (getDefeatedFlag(*(void **)(gVehicleManager + 0x6EEC + var_s3)) == 0) {
                                                animQueueBegin(gVehicleManager + 0x8F4);
                                                queueAnimClip(gVehicleManager + 0x8F4, 0x51, 0.05f, 1.0f);
                                                animQueueEnd(gVehicleManager + 0x8F4);
                                            }
                                        } else if (getDefeatedFlag(*(void **)(gVehicleManager + 0x6EEC + var_s3)) == 0) {
                                            animQueueBegin(gVehicleManager + 0x8F4);
                                            queueAnimClip(gVehicleManager + 0x8F4, 0x50, 0.05f, 1.0f);
                                            animQueueEnd(gVehicleManager + 0x8F4);
                                        }
                                        D_8032B72C = 1;
                                        return 1;
                                    }
                                    return 1;
                                case 4:
                                    if ((D_8032B730 == 0) && (getDefeatedFlag(*(void **)(gVehicleManager + 0x6EEC + var_s3)) == 0)) {
                                        animQueueBegin(gVehicleManager + 0x8F4);
                                        queueAnimClip(gVehicleManager + 0x8F4, 0x3D, 0.05f, 1.0f);
                                        animQueueEnd(gVehicleManager + 0x8F4);
                                        D_8032B730 = 1;
                                    }
                                    return 1;
                                case 5:
                                default:
                                    return 1;
                                }
                            }
                        }
                        var_s1 += 1;
                        var_s0 += 4;
                    } while (var_s1 < *(u8 *)(gVehicleManager + 0x6FB8));
                }
            }
            var_s5 += 1;
            var_s3 += 4;
        } while (var_s5 < *(u8 *)(gVehicleManager + 0x6EFC));
    }
    return 0;
}
