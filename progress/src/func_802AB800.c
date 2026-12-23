extern "C" {
struct Vehicle;
s32 debugPrintf(void *);
f32 approxPosDistance(void *, void *);
void queueAltSentenceIfEnabled(void *);
void updateObjPartEntries(void *, s32);
void queueStartAnims(void *);
s32 func_8030A56C(s32, u8);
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
extern "C" u8 func_802AB800(Mgr *arg0, void *arg1) {
    Vehicle *obj;
    u8 ret = 0;
    Obj *v;
    f32 spFC[16];
    f32 spBC[16];
    f32 sp7C[16];
    f32 sp3C[16];
    s32 i;

    obj = getObjWordDC(arg1);
    if ((obj != 0) && (arg0->unk7170 == 0)) {
        if (getVehicleState(obj) == 1) {
            setVehicleState(obj, 5);
            if (getObjWordD8(obj) != 0) {
                setVehicleWordDC(getObjWordD8(obj), 0);
                setVehicleWordD8(obj, 0);
            }
            setObjWord2C(obj, 2);
            setObjWord34(obj, 2);
            if (getDefeatedFlag(obj) == 0) {
                queueAltSentenceIfEnabled(obj);
                ret = 1;
            }
            maskFlagByMode(1);
            debugPrintf(&D_8032628C);
        } else if (getVehicleState(obj) == 2) {
            setVehicleState(obj, 4);
            if (getObjWordD8(obj) != 0) {
                setVehicleWordDC(getObjWordD8(obj), 0);
                setVehicleWordD8(obj, 0);
            }
            setObjWord2C(obj, 2);
            setObjWord34(obj, 2);
            if (getDefeatedFlag(obj) == 0) {
                queueAltSentenceIfEnabled(obj);
                ret = 1;
            }
            maskFlagByMode(2);
            debugPrintf(&D_803262C0);
            if (getVehicleState(&arg0->player) == 0xB) {
                (&arg0->player)->getMtx(spFC);
                obj->getMtx(spBC);
                if (approxPosDistance(spFC, spBC) <= 200.0f) {
                    updateObjPartEntries(obj, 1);
                }
            }
        } else if (getVehicleState(obj) == 3) {
            setVehicleState(obj, 6);
            if (getObjWordD8(obj) != 0) {
                setVehicleWordDC(getObjWordD8(obj), 0);
                setVehicleWordD8(obj, 0);
            }
            setObjWord2C(obj, 2);
            setObjWord34(obj, 2);
            maskFlagByMode(3);
            debugPrintf(&D_803262F0);
            if (getDefeatedFlag(obj) == 0) {
                if (obj->unk7D0 == 0) {
                    queueStartAnims(obj);
                }
                ret = 1;
            }
        } else if ((getVehicleState(obj) == 4) && (arg0->unk6FBC != 0)) {
            setVehicleState(obj, 2);
            if (getObjWordD8(obj) != 0) {
                setVehicleWordDC(getObjWordD8(obj), 0);
                setVehicleWordD8(obj, 0);
            }
            maskFlagByMode(4);
            if (getDefeatedFlag(obj) == 0) {
                queueAltSentenceIfEnabled(obj);
                debugPrintf(&D_80326324);
                ret = 1;
            }
            if (getVehicleState(&arg0->player) == 2) {
                (&arg0->player)->getMtx(sp7C);
                obj->getMtx(sp3C);
                if (approxPosDistance(sp7C, sp3C) <= 200.0f) {
                    updateObjPartEntries(&arg0->player, 0);
                }
            }
        }
        arg0->unk7170++;
    }
    if ((arg0->unk7170 == 1) && (getObjWord14(arg1) == 1)) {
        for (i = 0; i < arg0->count; i++) {
            if ((arg0->list[i] != 0) && (getVehicleActive(arg0->list[i]) != 0) && (getVehicleState(arg0->list[i]) == 4)) {
                v = arg0->list[i];
                obj = (Vehicle *)v;
                if ((getVehicleWord28(v) == 2) && ((getObjWordD8(arg1) == (s32)v) || (getVehicleWord28(arg1) == 3))) {
                    setVehicleWord30(v, 2);
                    setObjWord34(v, 2);
                    arg0->unk7170++;
                    if (getDefeatedFlag(obj) == 0) {
                        u8 mode = sGameMode; ret = 1;
                        u8 part = func_8030A56C(4, mode);
                        if (part) {}
                        updateObjPartEntries(obj, part);
                        debugPrintf(&D_8032635C);
                    }
                }
            }
        }
    }
    return ret;
}
