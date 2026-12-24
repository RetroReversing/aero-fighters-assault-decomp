extern "C" {
void mtxCopy(void *, void *);
void clearEntityFlags(s32, s32);
void setObjByteE4(void *, unsigned short);
void animQueueBegin(s32);
void queueAnimClip(s32, s32, f32, f32);
void animQueueEnd(s32);
struct Vehicle;
struct Actor;
Vehicle *getVehicleObj(void *);
void applyAnimLine(s32, s32, f32);
void setChanRegion(s32, f32, f32, f32, f32, f32, f32);
void applyEntityProps(s32, s32, s32, s32);
void uvDobjSetFlags(s32, s32);
void uvDobjFreeId(s32);
void *getObjectSlot(s32, s32);
s32 startSoundEmitter(s32, void *, s32, s32, s32);
void setMixerChannelGain(s32, void *, s32);
s32 sumVarArgs(s32, s32, s32);
f32 getApproxActorDistance(void *, void *);
extern u8 D_803268C8;
extern u8 D_803268CC;
extern u8 D_803268D4;
extern u8 D_803268D8;
extern f32 D_80341A4C;
extern f32 D_80341A50;
extern f32 D_80341A54;
extern f32 D_80341A58;
extern f32 D_80341A5C;
extern f32 D_80341A60;
extern f32 D_80341A64;
extern f32 D_80341A68;
extern f32 D_80341A6C;
extern f32 D_80341A70;
extern f32 D_80341A74;
}
struct Vehicle {
    u8 pad[0xD8];
    virtual void v1();
    virtual void getMtx(f32 (*)[4]);
};
struct ActorBase {
    u8 pad0[0x4C];
    f32 m4C;
    u8 pad50[0x150];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void getMtx(f32 (*)[4]);
};
struct SubPart {
    u32 m0;
    f32 mtx[4][4];
    u8 pad44[0x68];
    s8 mAC;
    virtual void v1();
    virtual void v2();
    virtual void update(f32);
    inline void doUpdate(f32 a) { update(a); }
};
struct Actor : ActorBase {
    u8 part[0xE8];
    u8 m28C;
    u8 pad28D[1];
    u8 m28E;
    u8 m28F;
    u8 m290;
    u8 pad291[3];
    u8 m294;
    u8 pad295[7];
    f32 m29C;
    u8 pad2A0[0xC];
    f32 m2AC;
    u8 pad2B0[0x10];
    f32 m2C0;
    f32 m2C4;
    u8 pad2C8[8];
    f32 m2D0[2];
    f32 m2D8[4];
    s32 m2E8;
    f32 m2EC;
    u8 pad2F0[0xB1C];
    s32 mE0C;
    s32 mE10;
    s32 mE14;
    s32 mE18;
    s32 mE1C;
    u8 padE20[4];
    f32 mE24;
    SubPart mE28;
    u8 padEDC[0x44];
    s32 mF20;
    s32 mF24;
    u8 mF28;
    u8 mF29;
    u8 padF2A[2];
    f32 mF2C;
    u8 mF30;
};
extern "C" void func_802BEAD0(Actor *arg0, f32 arg1, f32 arg2) {
    f32 dist;

    if (((arg1 > 296.0f) || (arg0->m4C < (0.5f * arg0->m2EC))) && (arg0->m28E == 0) && (D_803268D4 == 0)) {
        D_803268D4 = 1;
        animQueueBegin(arg0->m2E8 + 0x8F4);
        queueAnimClip(arg0->m2E8 + 0x8F4, 0x89, 0.05f, 1.0f);
        queueAnimClip(arg0->m2E8 + 0x8F4, 0x85, 0.05f, 1.0f);
        animQueueEnd(arg0->m2E8 + 0x8F4);
    }
    if (((arg0->mE24 < arg1) || (arg0->m4C < (0.5f * arg0->m2EC))) && (arg0->m28E == 0)) {
    f32 sp14C[4][4];
        clearEntityFlags(arg0->mE0C, 3);
        uvDobjFreeId(arg0->mE0C);
        arg0->mE0C = 0xFFFF;
        clearEntityFlags(arg0->mE10, 3);
        uvDobjFreeId(arg0->mE10);
        arg0->mE10 = 0xFFFF;
        setObjByteE4(arg0->part, 0U);
                arg0->m28E = 1U;
        arg0->getMtx(sp14C);
        arg0->mE28.doUpdate(0.0f);
        mtxCopy(arg0->mE28.mtx, sp14C);
        arg0->mE28.mAC = 1;
    }
    if ((arg0->m290 != 0) && (arg0->m28E == 1)) {
        arg0->m28E = 2U;
        arg0->m290 = 0U;
        arg0->m2AC = (f32) (arg1 + 5.0f);
        arg0->m29C = 0.0f;
        uvDobjSetFlags(arg0->mE14, 3);
        applyEntityProps(arg0->mE14, 3, 2, 0);
        applyEntityProps(arg0->mE14, 3, 6, 0);
    }
    if (arg0->m28E == 2) {
        if (arg1 < 600.0f) {
            if (arg0->m29C >= 0.0f) {
                applyAnimLine(arg0->mE14, 0x50, arg0->m29C);
                arg0->m29C = (f32) (arg0->m29C + (arg2 * 0.25f));
                if (arg0->m29C > 1.0f) {
                    arg0->m29C = -1.0f;
                }
            }
        }
        if ((arg0->m28F == 0) && (arg0->m28C != 2) && (arg0->m2AC < arg1)) {
            if ((arg0->m2C0 > 0.0f) || (arg0->m2C4 > 0.0f)) {
                arg0->m28C = 2U;
            }
            if (arg0->m2C0 > 0.0f) {
                applyEntityProps(arg0->mE14, 2, 2, 0);
            }
            if (arg0->m2C4 > 0.0f) {
                applyEntityProps(arg0->mE14, 2, 6, 0);
            }
        }
        if ((arg0->m28F != 0) && (arg0->m28C != 3) && (arg0->m2AC < arg1) && ((arg0->m2C0 > 0.0f) || (arg0->m2C4 > 0.0f))) {
            arg0->m28C = 3U;
        }
    }
    if ((arg0->m290 != 0) && (arg0->m28E == 2)) {
        if (D_803268C8 == 0) {
    f32 sp104[4][4];
            getVehicleObj(getObjectSlot(arg0->m2E8, 1))->getMtx(sp104);
                        if (startSoundEmitter(arg0->m2E8 + 0x8F4, arg0->m2D8, 0xB, sumVarArgs(0x1F4, 0xFA, 0), 0x38) != 0) {
                setMixerChannelGain(arg0->m2E8 + 0x8F4, arg0->m2D8, 0x3FA126E9);
            }
            D_803268C8 = 1;
        }
        arg0->m28E = 3U;
        arg0->m29C = 1.0f;
        arg0->m290 = 0U;
        arg0->m294 = 1U;
    }
    if ((arg1 < 600.0f) && (arg0->m28E == 3)) {
        if (arg0->m294 != 0) {
            if ((arg0->m29C) > 0.0f) {
                applyAnimLine(arg0->mE14, 0x50, (arg0->m29C));
                arg0->m29C = (f32) (arg0->m29C - (arg2 * 0.25f));
                if (arg0->m29C <= 0.0f) {
                    arg0->m294 = 0U;
                    arg0->m29C = 0.0f;
                    clearEntityFlags(arg0->mE14, 3);
                    uvDobjSetFlags(arg0->mE18, 3);
                }
            }
        }
        if (arg0->m294 == 0) {
            if (arg0->m29C >= 0.0f) {
                applyAnimLine(arg0->mE18, 0x51, arg0->m29C);
                arg0->m29C = (f32) (arg0->m29C + (arg2 * 0.25f));
                if (arg0->m29C >= 1.0f) {
                    arg0->m29C = -1.0f;
                }
            }
        }
    }
    if ((arg0->m4C <= (arg0->m2EC * D_80341A4C)) && (arg0->m28E == 1)) {
        arg0->m290 = 1U;
    }
    if ((arg0->m4C <= (arg0->m2EC * D_80341A50)) && (arg0->m28E == 2)) {
        arg0->m290 = 1U;
    }
    if ((D_80341A54 < arg1) && (arg0->m28E == 3) && (D_803268D8 == 0)) {
        D_803268D8 = 1;
        animQueueBegin(arg0->m2E8 + 0x8F4);
        queueAnimClip(arg0->m2E8 + 0x8F4, 0x85, 0.05f, 1.0f);
        queueAnimClip(arg0->m2E8 + 0x8F4, 0x84, 0.05f, 1.0f);
        animQueueEnd(arg0->m2E8 + 0x8F4);
    }
    if (arg1 > 600.0f) {
        if (arg0->m28E == 1) {
            arg0->m294 = 0U;
            arg0->m28E = 4U;
            arg0->m29C = 0.0f;
            uvDobjSetFlags(arg0->mE1C, 3);
        }
        if (arg0->m28E == 2) {
            if (D_803268C8 == 0) {
    f32 spC0[4][4];
                getVehicleObj(getObjectSlot(arg0->m2E8, 1))->getMtx(spC0);
                if (startSoundEmitter(arg0->m2E8 + 0x8F4, arg0->m2D8, 0xB, sumVarArgs(0x1F4, 0xFA, 0), 0x38) != 0) {
                    setMixerChannelGain(arg0->m2E8 + 0x8F4, arg0->m2D8, 0x3FA126E9);
                }
                D_803268C8 = 1;
            }
            if (arg0->m294 == 0) {
                arg0->m29C = 1.0f;
                arg0->m294 = 1U;
                arg0->m290 = 0U;
            }
            if (arg0->m294 != 0) {
                if (arg0->m29C > 0.0f) {
                    applyAnimLine(arg0->mE14, 0x50, arg0->m29C);
                    arg0->m29C = (f32) (arg0->m29C - (arg2 * 0.25f));
                    if (arg0->m29C <= 0.0f) {
                        arg0->m294 = 0U;
                        arg0->m28E = 4U;
                        arg0->m29C = 0.0f;
                        clearEntityFlags(arg0->mE14, 3);
                        uvDobjSetFlags(arg0->mE1C, 3);
                    }
                }
            }
        } else if (arg0->m28E == 3) {
            if (D_803268CC == 0) {
    f32 sp80[4][4];
                getVehicleObj(getObjectSlot(arg0->m2E8, 1))->getMtx(sp80);
                if (startSoundEmitter(arg0->m2E8 + 0x8F4, arg0->m2D8, 0xB, sumVarArgs(0x1F4, 0xFA, 0), 0x38) != 0) {
                    setMixerChannelGain(arg0->m2E8 + 0x8F4, arg0->m2D8, 0x3FA126E9);
                }
                D_803268CC = 1;
            }
            if (arg0->m294 == 0) {
                arg0->m29C = 1.0f;
                arg0->m294 = 1U;
                arg0->m290 = 0U;
            }
            if (arg0->m294 != 0) {
                if (arg0->m29C > 0.0f) {
                    applyAnimLine(arg0->mE18, 0x51, arg0->m29C);
                    arg0->m29C = (f32) (arg0->m29C - (arg2 * 0.25f));
                    if (arg0->m29C <= 0.0f) {
                        arg0->m294 = 0U;
                        arg0->m28E = 4U;
                        arg0->m29C = 0.0f;
                        clearEntityFlags(arg0->mE18, 3);
                        uvDobjSetFlags(arg0->mE1C, 3);
                    }
                }
            }
        }
    }
    if ((arg0->m28E == 4) && (arg0->m294 == 0)) {
        if (arg0->m29C >= 0.0f) {
            applyAnimLine(arg0->mE1C, 0x52, arg0->m29C);
            arg0->m29C = (f32) (arg0->m29C + (arg2 * 0.25f));
            if (arg0->m29C >= 1.0f) {
                arg0->m294 = 1U;
                arg0->m29C = -1.0f;
            }
        }
    }
    if ((arg0->mF30 == 0) && ((dist = getApproxActorDistance(arg0, getObjectSlot(arg0->m2E8, 1))) < D_80341A58)) {
        arg0->mF30 = 1U;
        setChanRegion(0, D_80341A5C * 10.0f, D_80341A60 * 10.0f, D_80341A64 * 10.0f, D_80341A68 * 10.0f, 10.0f, D_80341A6C);
    }
    if ((arg0->mF28 != 0) && ((dist = getApproxActorDistance(arg0, getObjectSlot(arg0->m2E8, 1))) < D_80341A70)) {
        arg0->mF29 = 1U;
    }
    if (arg0->mF29 != 0) {
        arg0->mF2C = (f32) (arg0->mF2C + D_80341A74);
        if (arg0->mF2C > 1.0f) {
            s32 vol;
    f32 sp3C[4][4];
            arg0->mF2C = 1.0f;
            getVehicleObj(getObjectSlot(arg0->m2E8, 1))->getMtx(sp3C);
            vol = sumVarArgs(0x1F4, 0xFA, 0);
            startSoundEmitter(arg0->m2E8 + 0x8F4, arg0->m2D0, 0x30, vol, 0x38);
            arg0->mF28 = 0U;
            arg0->mF29 = 0U;
            applyEntityProps(arg0->mF20, 3, 4, 0);
            applyEntityProps(arg0->mF24, 3, 4, 0);
        }
        applyAnimLine(arg0->mF20, 0x4E, arg0->mF2C);
        applyAnimLine(arg0->mF24, 0x4F, arg0->mF2C);
    }
}

