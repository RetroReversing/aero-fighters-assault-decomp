typedef struct Obj {
    /* 0x000 */ u8 pad0[0x14];
    /* 0x014 */ s32 w14;
    /* 0x018 */ s32 w18;
    /* 0x01C */ u8 pad1C[8];
    /* 0x024 */ u8 b24;
    /* 0x028 */ s32 w28;
    /* 0x02C */ u8 pad2C[0x20];
    /* 0x04C */ f32 f4C;
    /* 0x050 */ u8 pad50[0x84];
    /* 0x0D4 */ void *pD4;
    /* 0x0D8 */ void *pD8;
    /* 0x0DC */ void *pDC;
    /* 0x0E0 */ void *pE0;
    /* 0x0E4 */ void *pE4;
    /* 0x0E8 */ u8 padE8[0xC];
    /* 0x0F4 */ s32 wF4;
    /* 0x0F8 */ u8 padF8[0x18];
    /* 0x110 */ f32 f110;
    /* 0x114 */ u8 pad114[8];
    /* 0x11C */ s32 aimPlayer;
    /* 0x120 */ s32 aimB[10];
    /* 0x148 */ s32 aimA[9];
    /* 0x16C */ u8 pad16C[0x29C - 0x16C];
    /* 0x29C */ s32 w29C;
    /* 0x2A0 */ u8 pad2A0[0x5F8 - 0x2A0];
    /* 0x5F8 */ u8 b5F8;
    /* 0x5F9 */ u8 b5F9;
    /* 0x5FA */ u8 b5FA;
    /* 0x5FC */ s16 h5FC;
    /* 0x5FE */ u8 pad5FE[0x7C8 - 0x5FE];
    /* 0x7C8 */ f32 f7C8;
    /* 0x7CC */ f32 f7CC;
    /* 0x7D0 */ u8 pad7D0[0x934 - 0x7D0];
    /* 0x934 */ u8 b934;
} Obj;

typedef struct VehMgr {
    /* 0x0000 */ u8 pad0[0x365C];
    /* 0x365C */ u8 player[0x6EEC - 0x365C];
    /* 0x6EEC */ void *listB[4];
    /* 0x6EFC */ u8 countB;
    /* 0x6F00 */ s32 unk6F00;
    /* 0x6F04 */ u8 pad6F04[0x6F94 - 0x6F04];
    /* 0x6F94 */ void *listA[9];
    /* 0x6FB8 */ u8 countA;
    /* 0x6FBC */ s32 unk6FBC;
} VehMgr;

void *getObjField6F00(void *);
void *getObjectSlot(void *, s32);
void *getObjField6FBC(void *);
void updateSwayTarget(void *, f32, s32);
s32 tryQueueSpeakerSixthSentence(void *);
s32 setAnimSetIfChanged(void *, void *);
f32 calcTargetAspect(void *, void *);
f32 actorDistanceToObject(void *, void *);
f32 calcTargetAngle(void *, void *, void *);
u8 getVehicleActive(void *);
f32 getStatCurrent(void *);
f32 getApproxActorDistance(void *, void *);
f32 vehicleGetRange(void *, void *, void *);
void *getObjWordDC(void *);
void *getObjWordD8(void *);
s32 getObjWord14(void *);
void setVehicleWordDC(void *, void *);
void updateEnemySearchStep();
void updateEnemyTargeting(void *, f32, s32);
void updateTargetLock(void *, f32, s32);
void steerEnemyTowardTarget(void *, f32, s32);
void updateEnemyPathFollow(void *, f32, s32);
void updateFireBaseAim(void *, f32, s32, void *, void *);
s32 isVehicleFlagClear(void *);
void updateEnemyAimAndFire(void *, f32, s32);
extern u8 sGameMode;
extern VehMgr *gVehicleManager;

#define MGR gVehicleManager
#define PLAYER (MGR->player)
#define SQ(x) ((x) * (x))

#define TAKE(expr) \
    this->w29C = 6; \
    if (this->pD8 != NULL) { \
        setVehicleWordDC(this->pD8, 0); \
    } \
    mgr = this->pD8 = (expr); \
    setVehicleWordDC(this->pD8, this);
#define TAKE4(expr) \
    this->w29C = 6; \
    if (this->pD8 != NULL) { \
        setVehicleWordDC(this->pD8, 0); \
    } \
    if (dist) {} \
    mgr = this->pD8 = (expr); \
    setVehicleWordDC(this->pD8, this);

/* Per-frame enemy AI: picks a target (aircraft, player or base) when the old one is lost, then runs the current AI state and updates gun aim. */ void updateEnemyAi(Obj *this, f32 dt, s32 aiParam) {
    s32 idx;
    s32 j;
    s32 hasTarget;
    VehMgr *mgr;
    void *prevTarget;
    f32 p1;
    f32 angle;
    f32 aspect;
    f32 distance;
    f32 bestHp;
    f32 p3;
    f32 p4;
    f32 score;
    f32 bestScore;
    f32 dist;
    f32 bestDist;
    f32 hp;

    hasTarget = 0;
    this->pE0 = 0;
    if (this->b5F8 && this->b24 == 0 && this->f4C > 0.0f) {
        updateEnemySearchStep();
    } else if (this->wF4 != 0) {
        hasTarget = 1;
    } else {
        if (this->pDC != NULL && getApproxActorDistance(this, this->pDC) < 500.0f &&
            calcTargetAspect(this, this->pDC) > 2.9670610427856445f) {
            hasTarget = 1;
mgr = this->pE0 = this->pDC; setAnimSetIfChanged(this->pE0, this);
        }
        if (this->w14 == 2) {
            if (getObjWord14(getObjectSlot(gVehicleManager, 1)) == 3)
                if (getApproxActorDistance(this, getObjectSlot(gVehicleManager, 1)) < 500.0f &&
                calcTargetAspect(this, getObjectSlot(gVehicleManager, 1)) > 2.9670610427856445f) {
                hasTarget = 1;
                this->pE0 = getObjectSlot(gVehicleManager, 1);
                tryQueueSpeakerSixthSentence(this);
            }
        } else if (this->w14 == 1) {
            if (getObjWord14(getObjectSlot(gVehicleManager, 1)) == 4)
                if (getApproxActorDistance(this, getObjectSlot(gVehicleManager, 1)) < 500.0f &&
                calcTargetAspect(this, getObjectSlot(gVehicleManager, 1)) > 2.9670610427856445f) {
                hasTarget = 1;
                this->pE0 = getObjectSlot(gVehicleManager, 1);
                tryQueueSpeakerSixthSentence(this);
            }
        }
        ;
    }
    if (!this->b5F8) {
        this->h5FC = 1;
        this->b5FA = 0;
    }
    if (!this->b5F8 || !this->b5FA || this->w28 == 0) {
        if (hasTarget && this->w28 != 0) {
            this->w29C = 4;
        } else if (this->w18 == 0xE || this->w18 == 0xF || this->w18 == 0x10 || this->w18 == 0x11) {
            this->w29C = 6;
            mgr = this->pD8 = (0, gVehicleManager->player);
        } else if (this->f7C8 < dt ||
                   ((this->w29C == 0 || this->w29C == 5 || this->w29C == 6) && this->pD8 == NULL)) {
            this->f7C8 = dt + 5.0f + this->f7CC;
            switch (this->w28) {
            case 0:
                this->w29C = 1;
                break;
            case 2:
                if (this->w14 == 2) {
                    this->pD8 = getObjField6FBC(MGR);
                } else {
                    this->pD8 = getObjField6F00(MGR);
                }
                this->w29C = 5;
                break;
            case 3:
                prevTarget = this->pD8;
                bestScore = 10.0f;
                this->w29C = 6;
                if (this->pD8 == NULL) {
                    this->w29C = 3;
                    this->pE4 = this->pD4;
                    if (this->w14 == 2) {
                        for (idx = 0; idx < MGR->countA; idx++) {
                            if (MGR->listA[idx] != NULL && getVehicleActive(MGR->listA[idx])) {
                                if (this->w18 != 0xE && this->w18 != 0xF && this->w18 != 0x10) {
                                    if (vehicleGetRange(this, (0, MGR->listA[idx]), this->pD4) < 1000.0f &&
                                        getStatCurrent(MGR->listA[idx]) > 0.0f &&
                                        getObjWordDC(MGR->listA[idx]) == 0 &&
                                        getObjWordD8(MGR->listA[idx]) == this->pD4) {
                                        distance = actorDistanceToObject(this, (0, MGR->listA[idx]));
                                        aspect = calcTargetAspect(this, (0, MGR->listA[idx]));
                                        angle = calcTargetAngle(this, (0, MGR->listA[idx]), this->pD4);
                                        score = SQ(distance / 3.1415927f + aspect / 3.1415927f) + SQ(angle / 3.1415927f);
                                        if (score < bestScore) {
                                            TAKE(MGR->listA[idx])
                                            bestScore = score;
                                        }
                                    }
                                }
                            }
                        }
                        if (getObjWord14(PLAYER) == 3) {
                            if (vehicleGetRange(this, (0, gVehicleManager->player), this->pD4) < 1000.0f &&
                                getStatCurrent(PLAYER) > 0.0f && getObjWordDC(PLAYER) == 0) {
                                distance = actorDistanceToObject(this, (0, gVehicleManager->player));
                                aspect = calcTargetAspect(this, (0, gVehicleManager->player));
                                angle = calcTargetAngle(this, (0, gVehicleManager->player), this->pD4);
                                score = SQ(distance / 3.1415927f + aspect / 3.1415927f) + SQ(angle / 3.1415927f);
                                if (score < bestScore) {
                                    TAKE((0, gVehicleManager->player))
bestScore = score;
                                }
                            }
                        }
                    } else if (this->w14 == 1) {
                        for (idx = 0; idx < MGR->countB; idx++) {
                            if (MGR->listB[idx] != NULL && getVehicleActive(MGR->listB[idx])) {
                                if (vehicleGetRange(this, (0, MGR->listB[idx]), this->pD4) < 1000.0f &&
                                    getStatCurrent(MGR->listB[idx]) > 0.0f &&
                                    getObjWordDC(MGR->listB[idx]) == 0 &&
                                    getObjWordD8(MGR->listB[idx]) == this->pD4) {
                                    distance = actorDistanceToObject(this, (0, MGR->listB[idx]));
                                    aspect = calcTargetAspect(this, (0, MGR->listB[idx]));
                                    angle = calcTargetAngle(this, (0, MGR->listB[idx]), this->pD4);
                                    score = SQ(distance / 3.1415927f + aspect / 3.1415927f) + SQ(angle / 3.1415927f);
                                    if (score < bestScore) {
                                        TAKE(MGR->listB[idx])
                                        bestScore = score;
                                    }
                                }
                            }
                        }
                        if (getObjWord14(PLAYER) == 4) {
                            if (vehicleGetRange(this, (0, gVehicleManager->player), this->pD4) < 1000.0f &&
                                getStatCurrent(PLAYER) > 0.0f && getObjWordDC(PLAYER) == 0) {
                                distance = actorDistanceToObject(this, (0, gVehicleManager->player));
                                aspect = calcTargetAspect(this, (0, gVehicleManager->player));
                                angle = calcTargetAngle(this, (0, gVehicleManager->player), this->pD4);
                                score = SQ(distance / 3.1415927f + aspect / 3.1415927f) + SQ(angle / 3.1415927f);
                                if (score < bestScore) {
                                    TAKE((0, gVehicleManager->player))
bestScore = score;
                                }
                            }
                        }
                    }
        ;
                }
                if (prevTarget != this->pD8) {
                    this->f110 = 0.0f;
                }
                break;
            case 4:
                bestDist = 10000000.0f;
                if ((this->w14 == 2 && getObjField6FBC(MGR) == this->pD8) ||
                    (this->w14 == 1 && getObjField6F00(MGR) == this->pD8)) {
                    this->w29C = 5;
                } else {
                    this->w29C = 6;
                }
                if (this->pD8 == NULL || getObjField6FBC(MGR) == this->pD8 ||
                    getObjField6F00(MGR) == this->pD8) {
                    if (this->w14 == 2) {
                        for (idx = 0; idx < MGR->countA; idx++) {
                            if (MGR->listA[idx] != NULL && getVehicleActive(MGR->listA[idx]) &&
                                isVehicleFlagClear(MGR->listA[idx])) {
                                if (this->w18 != 0xE && this->w18 != 0xF && this->w18 != 0x10) {
                                    if (getObjWordDC(MGR->listA[idx]) == 0 &&
                                        getStatCurrent(MGR->listA[idx]) > 0.0f) {
                                        dist = getApproxActorDistance(this, (0, MGR->listA[idx]));
                                        if (dist < bestDist) {
                                            TAKE4(MGR->listA[idx])
                                            bestDist = dist;
                                        }
                                    }
                                }
                            }
                        }
                        if (getObjWord14(PLAYER) == 3 && getObjWordDC(PLAYER) == 0 && getStatCurrent(PLAYER) > 0.0f) {
                            if (getApproxActorDistance(this, (0, gVehicleManager->player)) < bestDist) {
                                TAKE4((0, gVehicleManager->player))
                            }
                        }
        ;
                    } else if (this->w14 == 1) {
                        for (idx = 0; idx < MGR->countB; idx++) {
                            if (MGR->listB[idx] != NULL && getVehicleActive(MGR->listB[idx]) &&
                                isVehicleFlagClear(MGR->listB[idx])) {
                                if (getObjWordDC(MGR->listB[idx]) == 0 &&
                                    getStatCurrent(MGR->listB[idx]) > 0.0f) {
                                    dist = getApproxActorDistance(this, (0, MGR->listB[idx]));
                                    if (dist < bestDist) {
                                        TAKE4(MGR->listB[idx])
                                        bestDist = dist;
                                    }
                                }
                            }
                        }
                        if (getObjWord14(PLAYER) == 4 && getObjWordDC(PLAYER) == 0 && getStatCurrent(PLAYER) > 0.0f) {
                            if (getApproxActorDistance(this, (0, gVehicleManager->player)) < bestDist) {
                                TAKE4((0, gVehicleManager->player))
                            }
                        }
        ;
                    }

                }
                if (this->pD8 == NULL) {
                    if (this->w14 == 2 && getObjField6FBC(MGR) != 0) {
                        this->pD8 = getObjField6FBC(MGR);
                        this->w29C = 5;
                    }
                    if (this->w14 == 1 && getObjField6F00(MGR) != 0) {
                        this->pD8 = getObjField6F00(MGR);
                        this->w29C = 5;
                    } else {
                        this->w29C = 3;
                        mgr = this->pE4 = (0, gVehicleManager->player);
                    }
        ;
                }
                if (prevTarget != this->pD8) {
                    this->f110 = 0.0f;
                }
                break;
            case 5:
                if (this->pD8 != NULL) {
                    setVehicleWordDC(this->pD8, 0);
                    this->pD8 = NULL;
                }
                if (getObjWordDC(PLAYER) != 0) {
                    if (getObjWordDC(getObjWordDC(PLAYER)) == 0) {
                        this->pD8 = getObjWordDC(PLAYER);
                        setVehicleWordDC(this->pD8, this);
                        this->w29C = 6;
                    } else {
                        this->w29C = 3;
                        mgr = this->pE4 = (0, gVehicleManager->player);
                    }
                } else {
                    this->w29C = 3;
                    mgr = this->pE4 = (0, gVehicleManager->player);
                }
                break;
            case 6:
                bestHp = 10000000.0f;
                if (this->pD8 != NULL) {
                    setVehicleWordDC(this->pD8, 0);
                    this->pD8 = NULL;
                }
                if (this->w14 == 2) {
                    for (idx = 0; idx < MGR->countB; idx++) {
                        if (MGR->listB[idx] != NULL && getVehicleActive(MGR->listB[idx]) &&
                            getObjWordDC(MGR->listB[idx]) != 0 &&
                            getStatCurrent(MGR->listB[idx]) > 0.0f &&
                            getObjWordDC(getObjWordDC(MGR->listB[idx])) == 0) {
                            hp = getStatCurrent(MGR->listB[idx]);
                            if (hp < bestHp) {
                                TAKE(getObjWordDC(MGR->listB[idx]))
                                bestHp = hp;
                            }
                        }
                    }
                    if (getObjWord14(PLAYER) == 4 && getObjWordDC(PLAYER) != 0 && getStatCurrent(PLAYER) > 0.0f &&
                        getObjWordDC(getObjWordDC(PLAYER)) == 0 && getStatCurrent(PLAYER) < bestHp) {
                        TAKE(getObjWordDC(PLAYER))
                    }
                } else if (this->w14 == 1) {
                    for (idx = 0; idx < MGR->countA; idx++) {
                        if (MGR->listA[idx] != NULL && getVehicleActive(MGR->listA[idx]) &&
                            getObjWordDC(MGR->listA[idx]) != 0 &&
                            getStatCurrent(MGR->listA[idx]) > 0.0f &&
                            getObjWordDC(getObjWordDC(MGR->listA[idx])) == 0) {
                            hp = getStatCurrent(MGR->listA[idx]);
                            if (hp < bestHp) {
                                TAKE(getObjWordDC(MGR->listA[idx]))
                                bestHp = hp;
                            }
                        }
                    }
                    if (getObjWord14(PLAYER) == 3 && getObjWordDC(PLAYER) != 0 && getStatCurrent(PLAYER) > 0.0f &&
                        getObjWordDC(getObjWordDC(PLAYER)) == 0 && getStatCurrent(PLAYER) < bestHp) {
                        TAKE(getObjWordDC(PLAYER))
                    }
                }
                if (this->pD8 == NULL) {
                    this->w29C = 3;
                    mgr = this->pE4 = (0, gVehicleManager->player);
                }
                break;
            }
            ;
        }
    }
    if (!(mgr = (VehMgr *) (this->b5F8 && this->b5FA)) || this->w29C == 1) {
        if (this->pD8 == NULL) {
            this->b934 = 0;
        }
        if (this->b934 != 0) {
            this->w29C = 7;
        }
        switch (this->w29C) {
        case 1:
            updateEnemyPathFollow(this, dt, aiParam);
            break;
        case 7:
            if (this->pD8 != NULL) {
                updateTargetLock(this, dt, aiParam);
            }
            break;
        case 3:
            if (getVehicleActive(this->pE4)) {
                updateSwayTarget(this, dt, aiParam);
            } else if (this->pD4 != NULL && getVehicleActive(this->pD4)) {
                this->pE4 = this->pD4;
                updateSwayTarget(this, dt, aiParam);
            }
            break;
        case 4:
            updateEnemyTargeting(this, dt, aiParam);
            break;
        case 5:
            if (this->pD8 != NULL) {
                steerEnemyTowardTarget(this, dt, aiParam);
            }
            break;
        case 6:
            if (this->pD8 != NULL) {
                updateEnemyAimAndFire(this, dt, aiParam);
            }
            break;
        }
        if (sGameMode != 0x20) {
            if (getVehicleActive(PLAYER)) {
                updateFireBaseAim(this, dt, aiParam, (0, gVehicleManager->player), &this->aimPlayer);
            }
            for (j = 0; j < MGR->countB; j++) {
                if (MGR->listB[j] != NULL && getVehicleActive(MGR->listB[j])) {
                    updateFireBaseAim(this, dt, aiParam, (0, MGR->listB[j]), &this->aimB[j]);
                }
            }
            for (j = 0; j < MGR->countA; j++) {
                if (MGR->listA[j] != NULL && getVehicleActive(MGR->listA[j])) {
                    updateFireBaseAim(this, dt, aiParam, (0, MGR->listA[j]), &this->aimA[j]);
                }
            }
        }
    }
}
