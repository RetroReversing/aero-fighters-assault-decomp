typedef struct Vehicle {
    u8 pad0[0x14];
    s32 kind;           /* 0x14 */
    s32 state;          /* 0x18 */
    u8 pad1C[0xC4];
    struct Vehicle *target; /* 0xE0 */
    u8 padE4[0xB7];
    u8 defeated;        /* 0x19B */
} Vehicle;

typedef struct VehicleManager {
    u8 pad0[0x8F4];
    u8 animQueue[0x65F8];   /* 0x8F4 */
    Vehicle *wingmen[4];    /* 0x6EEC */
    u8 wingmanCount;        /* 0x6EFC */
    u8 pad6EFD[0x97];
    Vehicle *enemies[9];    /* 0x6F94 */
    u8 enemyCount;          /* 0x6FB8 */
} VehicleManager;

void animQueueBegin(void *);
void queueAnimClip(void *, s32, f32, f32);
void animQueueEnd(void *);
u8 getVehicleActive(Vehicle *);
u8 isVehicleFlagClear(Vehicle *);
s32 getVehicleState(Vehicle *);
Vehicle *getObjectSlot(VehicleManager *, s32);
extern u8 D_8032B714;
extern u8 D_8032B718;
extern u8 D_8032B71C;
extern u8 D_8032B720;
extern VehicleManager *gVehicleManager;

/* Queues a callout for a wingman whose state has changed while it is aimed at the current target. Returns 1 when one was queued. */
s32 queueTargetCallout(Vehicle *vehicle) {
    s32 i;
    s32 j;
    s32 n; /* the enemy count, then the wingman's state */
    s32 state;
    Vehicle *enemy;

    if ((vehicle->kind == 1) || (vehicle->kind == 3)) {
        return 0;
    }
    if (vehicle->defeated != 0) {
        return 0;
    }
    for (i = 0; i < gVehicleManager->wingmanCount; i++) {
        if ((gVehicleManager->wingmen[i] != NULL) && (getVehicleActive(gVehicleManager->wingmen[i]) != 0) && (isVehicleFlagClear(gVehicleManager->wingmen[i]) != 0)) {
            for (j = 0; j < (n = gVehicleManager->enemyCount); j++) {
                enemy = gVehicleManager->enemies[j];
                if (enemy != vehicle->target) {
                    continue;
                }
                if ((enemy != NULL) && (getVehicleActive(enemy) != 0) && (isVehicleFlagClear(gVehicleManager->enemies[j]) != 0)) {
                    state = getVehicleState(getObjectSlot(gVehicleManager, 1));
                    n = gVehicleManager->wingmen[i]->state;
                    if (state != n) {
                        switch (n) {
                        case 3:
                            if (D_8032B714 == 0) {
                                animQueueBegin(gVehicleManager->animQueue);
                                queueAnimClip(gVehicleManager->animQueue, 0x80, 0.05f, 1.0f);
                                queueAnimClip(gVehicleManager->animQueue, 0xB2, 0.05f, 1.0f);
                                queueAnimClip(gVehicleManager->animQueue, 0x92, 0.05f, 1.0f);
                                animQueueEnd(gVehicleManager->animQueue);
                                D_8032B714 = 1;
                            }
                            break;
                        case 2:
                            if (D_8032B718 == 0) {
                                animQueueBegin(gVehicleManager->animQueue);
                                queueAnimClip(gVehicleManager->animQueue, 0xB7, 0.05f, 1.0f);
                                queueAnimClip(gVehicleManager->animQueue, 0xB5, 0.05f, 1.0f);
                                queueAnimClip(gVehicleManager->animQueue, 0x92, 0.05f, 1.0f);
                                animQueueEnd(gVehicleManager->animQueue);
                                D_8032B718 = 1;
                            }
                            break;
                        case 1:
                            if (D_8032B71C == 0) {
                                animQueueBegin(gVehicleManager->animQueue);
                                queueAnimClip(gVehicleManager->animQueue, 0x82, 0.05f, 1.0f);
                                queueAnimClip(gVehicleManager->animQueue, 0xB4, 0.05f, 1.0f);
                                queueAnimClip(gVehicleManager->animQueue, 0x92, 0.05f, 1.0f);
                                animQueueEnd(gVehicleManager->animQueue);
                                D_8032B71C = 1;
                            }
                            break;
                        case 4:
                            if (D_8032B720 == 0) {
                                animQueueBegin(gVehicleManager->animQueue);
                                queueAnimClip(gVehicleManager->animQueue, 0x78, 0.05f, 1.0f);
                                queueAnimClip(gVehicleManager->animQueue, 0xB1, 0.05f, 1.0f);
                                queueAnimClip(gVehicleManager->animQueue, 0x92, 0.05f, 1.0f);
                                animQueueEnd(gVehicleManager->animQueue);
                                D_8032B720 = 1;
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
