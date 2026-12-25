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

/* Queues the callout for a wingman that has changed state while the player's target is in view. Returns 1 when one was queued. */
s32 queueWingmanAnnouncement(Self *self) {
    s32 i;
    s32 j;
    s32 n;
    Veh *v;
    s32 wingmanState; /* the wingman's state, then the wingman itself */
    s32 state;

    if ((self->f14 == 1) || (self->f14 == 3)) {
        return 0;
    }
    if (self->f19B != 0) {
        return 0;
    }
    for (i = 0; i < gVehicleManager->n1; i++) {
        if ((gVehicleManager->list1[i] != NULL) && (getVehicleActive(gVehicleManager->list1[i]) != 0) && (isVehicleFlagClear(gVehicleManager->list1[i]) != 0)) {
            for (j = 0; j < (n = gVehicleManager->n2); j++) {
                v = gVehicleManager->list2[j];
                if (v != self->fD8) {
                    continue;
                }
                if ((v != NULL) && (getVehicleActive(v) != 0) && (isVehicleFlagClear(gVehicleManager->list2[j]) != 0)) {
                    state = getVehicleState(getObjectSlot(gVehicleManager, 1));
                    wingmanState = gVehicleManager->list1[i]->state;
                    if (state != wingmanState) {
                        switch (wingmanState) {
                        case 3:
                            if (D_8032B724 == 0) {
                                if (updateVehicleShiftState(gVehicleManager, self) != 0) {
                                    if (getDefeatedFlag(gVehicleManager->list1[i]) == 0) {
                                        wingmanState = (s32) gVehicleManager->list1[i];
                                        if (((Veh *) wingmanState)->a0 != 0) {
                                            queueStartAnims(gVehicleManager->list1[i]);
                                        } else if (((Veh *) wingmanState)->a1 != 0) {
                                            queueStartAnimsOnce(gVehicleManager->list1[i]);
                                        } else if (((Veh *) wingmanState)->a2 != 0) {
                                            queueStartAnimsAlt(gVehicleManager->list1[i]);
                                        } else if (((Veh *) wingmanState)->a3 != 0) {
                                            queueStartAnimsAlt2(gVehicleManager->list1[i]);
                                        }
                                    }
                                } else if (getDefeatedFlag(gVehicleManager->list1[i]) == 0) {
                                    animQueueBegin(gVehicleManager->anim);
                                    queueAnimClip(gVehicleManager->anim, 0x46, 0.05f, 1.0f);
                                    animQueueEnd(gVehicleManager->anim);
                                }
                                D_8032B724 = 1;
                            }
                            break;
                        case 2:
                            if ((D_8032B728 == 0) && (getDefeatedFlag(gVehicleManager->list1[i]) == 0)) {
                                animQueueBegin(gVehicleManager->anim);
                                queueAnimClip(gVehicleManager->anim, 0x62, 0.05f, 1.0f);
                                animQueueEnd(gVehicleManager->anim);
                                D_8032B728 = 1;
                            }
                            break;
                        case 1:
                            if (D_8032B72C == 0) {
                                if (updateVehicleShiftState(gVehicleManager, self) != 0) {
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
                            }
                            break;
                        case 4:
                            if ((D_8032B730 == 0) && (getDefeatedFlag(gVehicleManager->list1[i]) == 0)) {
                                animQueueBegin(gVehicleManager->anim);
                                queueAnimClip(gVehicleManager->anim, 0x3D, 0.05f, 1.0f);
                                animQueueEnd(gVehicleManager->anim);
                                D_8032B730 = 1;
                            }
                            break;
                        }
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
