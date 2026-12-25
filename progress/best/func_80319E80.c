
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

typedef struct Veh { u8 pad0[0x14]; s32 f14; s32 state; u8 pad1C[0x7D0 - 0x1C]; u8 a0; u8 a1; u8 a2; u8 a3; } Veh;
typedef struct Mgr {
    u8 pad0[0x8F4];
    u8 anim[0x6EEC - 0x8F4];
    Veh *list1[4];
    u8 n1;
    u8 pad1[0x6F94 - 0x6EFD];
    Veh *list2[9];
    u8 n2;
} Mgr;
typedef struct Self { u8 pad0[0x14]; s32 f14; u8 pad18[0xD8 - 0x18]; Veh *fD8; u8 pad1[0x19B - 0xDC]; u8 f19B; } Self;
s32 updateVehicleShiftState(Mgr *, Self *);
extern Mgr *gVehicleManager;

s32 func_80319E80(Self *arg0) {
    Mgr *m;
    s32 i;
    s32 j;
    Veh *v;
    Veh *pv;
    s32 r;

    if ((arg0->f14 == 1) || (arg0->f14 == 3)) {
        return 0;
    }
    if (arg0->f19B != 0) {
        return 0;
    }
    for (i = 0; i < gVehicleManager->n1; i++) {
        if ((gVehicleManager->list1[i] != NULL) && (getVehicleActive(gVehicleManager->list1[i]) != 0) && (isVehicleFlagClear(gVehicleManager->list1[i]) != 0)) {
j = 0;
if (gVehicleManager->n2 > 0) { do {
v = gVehicleManager->list2[j];
if (v == arg0->fD8) { if (v != NULL && getVehicleActive(v) != 0 && isVehicleFlagClear(gVehicleManager->list2[j]) != 0 && getVehicleState(getObjectSlot(gVehicleManager, 1)) != gVehicleManager->list1[i]->state) {
                        switch (gVehicleManager->list1[i]->state) {
                        case 3:
                            if (D_8032B724 == 0) {
                                if (updateVehicleShiftState(gVehicleManager, arg0) != 0) {
                                    r = getDefeatedFlag(gVehicleManager->list1[i]);
if (r == 0) {
pv = gVehicleManager->list1[i];
                                        if (r) {}
if (pv->a0 != 0) {
                                            queueStartAnims(gVehicleManager->list1[i]);
                                        } else if (pv->a1 != 0) {
                                            queueStartAnimsOnce(gVehicleManager->list1[i]);
                                        } else if (pv->a2 != 0) {
                                            queueStartAnimsAlt(gVehicleManager->list1[i]);
                                        } else if (pv->a3 != 0) {
                                            queueStartAnimsAlt2(gVehicleManager->list1[i]);
                                        }
                                    }
                                } else if (getDefeatedFlag(gVehicleManager->list1[i]) == 0) {
                                    animQueueBegin(gVehicleManager->anim);
                                    queueAnimClip(gVehicleManager->anim, 0x46, 0.05f, 1.0f);
                                    animQueueEnd(gVehicleManager->anim);
                                }
                                D_8032B724 = 1;
                                                            } else {
break;
}
return 1;
                        case 2:
                            if ((D_8032B728 == 0) && (getDefeatedFlag(gVehicleManager->list1[i]) == 0)) {
                                animQueueBegin(gVehicleManager->anim);
                                queueAnimClip(gVehicleManager->anim, 0x62, 0.05f, 1.0f);
                                animQueueEnd(gVehicleManager->anim);
                                D_8032B728 = 1;
                                                            } else {
break;
}
return 1;
                        case 1:
                            if (D_8032B72C == 0) {
                                if (updateVehicleShiftState(gVehicleManager, arg0) != 0) {
                                    if (getDefeatedFlag(gVehicleManager->list1[i]) == 0) {
                                        animQueueBegin(gVehicleManager->anim);
                                        queueAnimClip(gVehicleManager->anim, 0x51, 0.05f, 1.0f);
                                        animQueueEnd(gVehicleManager->anim);
                                    }
                                } else if (getDefeatedFlag(gVehicleManager->list1[i]) == 0) {
                                    animQueueBegin(gVehicleManager->anim);
                                    queueAnimClip(gVehicleManager->anim, 0x50, 0.05f, 1.0f);
                                    animQueueEnd(gVehicleManager->anim);
                                }
                                D_8032B72C = 1;
                                                            } else {
break;
}
return 1;
                        case 4:
                            if ((D_8032B730 == 0) && (getDefeatedFlag(gVehicleManager->list1[i]) == 0)) {
                                animQueueBegin(gVehicleManager->anim);
                                queueAnimClip(gVehicleManager->anim, 0x3D, 0.05f, 1.0f);
                                animQueueEnd(gVehicleManager->anim);
                                D_8032B730 = 1;
                            }
case 5:
default:
break;
}
return 1;
 }
 continue; }
} while (++j < gVehicleManager->n2); }
        }
    }
    return 0;
}
