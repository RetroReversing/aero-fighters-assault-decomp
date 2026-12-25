extern "C" {
struct Vehicle;
s32 debugPrintf(void *);
f32 approxPosDistance(void *, void *);
void queueAltSentenceIfEnabled(void *);
void updateObjPartEntries(void *, s32);
void queueStartAnims(void *);
s32 isKindScoreReached(s32, u8);
void maskFlagByMode(s32);
u8 getVehicleActive(void *);
s32 getVehicleWord28(void *);
Vehicle *getObjWordDC(void *);
s32 getObjWordD8(void *);
s32 getObjWord14(void *);
s32 getVehicleState(void *);
void setVehicleState(void *, s32);
void setObjWord2C(void *, s32);
void setVehicleWord30(void *, s32);
void setVehicleWordDC(s32, s32);
void setObjWord34(void *, s32);
void setVehicleWordD8(void *, s32);
u8 getDefeatedFlag(void *);
extern s32 D_8032628C;
extern s32 D_803262C0;
extern s32 D_803262F0;
extern s32 D_80326324;
extern s32 D_8032635C;
extern u8 sGameMode;
}
struct Obj {
    u8 pad0[0x1A0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11();
    virtual void getMtx(f32 *m);
};
struct Vehicle : Obj {
    u8 pad1A4[0x7D0 - 0x1A4];
    u8 unk7D0;
    u8 pad7D1[0x3000 - 0x7D1];
};
struct Mgr {
    u8 pad0[0x365C];
    Vehicle player;
    u8 padA[0x6EEC - 0x365C - 0x3000];
    Vehicle *list[4];
    u8 count;
    u8 pad6EFD[0x6FBC - 0x6EFD];
    s32 unk6FBC;
    u8 pad6FC0[0x7170 - 0x6FC0];
    s32 unk7170;
};
/* Advances a vehicle's shift/defend/attack state from the current event and returns whether a new event message should play. */ extern "C" u8 updateVehicleShiftState(Mgr *mgr, void *src) {
    Vehicle *vehicle;
    u8 changed = 0;
    Obj *listed;
    f32 posA[16];
    f32 posB[16];
    f32 posC[16];
    f32 posD[16];
    s32 idx;

    vehicle = getObjWordDC(src);
    if ((vehicle != 0) && (mgr->unk7170 == 0)) {
        if (getVehicleState(vehicle) == 1) {
            setVehicleState(vehicle, 5);
            if (getObjWordD8(vehicle) != 0) {
                setVehicleWordDC(getObjWordD8(vehicle), 0);
                setVehicleWordD8(vehicle, 0);
            }
            setObjWord2C(vehicle, 2);
            setObjWord34(vehicle, 2);
            if (getDefeatedFlag(vehicle) == 0) {
                queueAltSentenceIfEnabled(vehicle);
                changed = 1;
            }
            maskFlagByMode(1);
            debugPrintf(&D_8032628C);
        } else if (getVehicleState(vehicle) == 2) {
            setVehicleState(vehicle, 4);
            if (getObjWordD8(vehicle) != 0) {
                setVehicleWordDC(getObjWordD8(vehicle), 0);
                setVehicleWordD8(vehicle, 0);
            }
            setObjWord2C(vehicle, 2);
            setObjWord34(vehicle, 2);
            if (getDefeatedFlag(vehicle) == 0) {
                queueAltSentenceIfEnabled(vehicle);
                changed = 1;
            }
            maskFlagByMode(2);
            debugPrintf(&D_803262C0);
            if (getVehicleState(&mgr->player) == 0xB) {
                (&mgr->player)->getMtx(posA);
                vehicle->getMtx(posB);
                if (approxPosDistance(posA, posB) <= 200.0f) {
                    updateObjPartEntries(vehicle, 1);
                }
            }
        } else if (getVehicleState(vehicle) == 3) {
            setVehicleState(vehicle, 6);
            if (getObjWordD8(vehicle) != 0) {
                setVehicleWordDC(getObjWordD8(vehicle), 0);
                setVehicleWordD8(vehicle, 0);
            }
            setObjWord2C(vehicle, 2);
            setObjWord34(vehicle, 2);
            maskFlagByMode(3);
            debugPrintf(&D_803262F0);
            if (getDefeatedFlag(vehicle) == 0) {
                if (vehicle->unk7D0 == 0) {
                    queueStartAnims(vehicle);
                }
                changed = 1;
            }
        } else if ((getVehicleState(vehicle) == 4) && (mgr->unk6FBC != 0)) {
            setVehicleState(vehicle, 2);
            if (getObjWordD8(vehicle) != 0) {
                setVehicleWordDC(getObjWordD8(vehicle), 0);
                setVehicleWordD8(vehicle, 0);
            }
            maskFlagByMode(4);
            if (getDefeatedFlag(vehicle) == 0) {
                queueAltSentenceIfEnabled(vehicle);
                debugPrintf(&D_80326324);
                changed = 1;
            }
            if (getVehicleState(&mgr->player) == 2) {
                (&mgr->player)->getMtx(posC);
                vehicle->getMtx(posD);
                if (approxPosDistance(posC, posD) <= 200.0f) {
                    updateObjPartEntries(&mgr->player, 0);
                }
            }
        }
        mgr->unk7170++;
    }
    if ((mgr->unk7170 == 1) && (getObjWord14(src) == 1)) {
        for (idx = 0; idx < mgr->count; idx++) {
            if ((mgr->list[idx] != 0) && (getVehicleActive(mgr->list[idx]) != 0) && (getVehicleState(mgr->list[idx]) == 4)) {
                listed = mgr->list[idx];
                vehicle = (Vehicle *)listed;
                if ((getVehicleWord28(listed) == 2) && ((getObjWordD8(src) == (s32)listed) || (getVehicleWord28(src) == 3))) {
                    setVehicleWord30(listed, 2);
                    setObjWord34(listed, 2);
                    mgr->unk7170++;
                    if (getDefeatedFlag(vehicle) == 0) {
                        u8 mode = sGameMode; changed = 1;
                        u8 part = isKindScoreReached(4, mode);
                        if (part) {}
                        updateObjPartEntries(vehicle, part);
                        debugPrintf(&D_8032635C);
                    }
                }
            }
        }
    }
    return changed;
}
