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
/* Runs the actor's phase sequence each frame: starts the two part animations and
   sound cues as the player gets close, fades the second part in and out, and
   plays the final distance-triggered effect. */
extern "C" void updateActorSequence(Actor *actor, f32 playerDist, f32 dt) {
    f32 dist;

    if (((playerDist > 296.0f) || (actor->m4C < (0.5f * actor->m2EC))) && (actor->m28E == 0) && (D_803268D4 == 0)) {
        D_803268D4 = 1;
        animQueueBegin(actor->m2E8 + 0x8F4);
        queueAnimClip(actor->m2E8 + 0x8F4, 0x89, 0.05f, 1.0f);
        queueAnimClip(actor->m2E8 + 0x8F4, 0x85, 0.05f, 1.0f);
        animQueueEnd(actor->m2E8 + 0x8F4);
    }
    if (((actor->mE24 < playerDist) || (actor->m4C < (0.5f * actor->m2EC))) && (actor->m28E == 0)) {
        f32 mtxA[4][4];
        clearEntityFlags(actor->mE0C, 3);
        uvDobjFreeId(actor->mE0C);
        actor->mE0C = 0xFFFF;
        clearEntityFlags(actor->mE10, 3);
        uvDobjFreeId(actor->mE10);
        actor->mE10 = 0xFFFF;
        setObjByteE4(actor->part, 0U);
                actor->m28E = 1U;
        actor->getMtx(mtxA);
        actor->mE28.doUpdate(0.0f);
        mtxCopy(actor->mE28.mtx, mtxA);
        actor->mE28.mAC = 1;
    }
    if ((actor->m290 != 0) && (actor->m28E == 1)) {
        actor->m28E = 2U;
        actor->m290 = 0U;
        actor->m2AC = (f32) (playerDist + 5.0f);
        actor->m29C = 0.0f;
        uvDobjSetFlags(actor->mE14, 3);
        applyEntityProps(actor->mE14, 3, 2, 0);
        applyEntityProps(actor->mE14, 3, 6, 0);
    }
    if (actor->m28E == 2) {
        if (playerDist < 600.0f) {
            if (actor->m29C >= 0.0f) {
                applyAnimLine(actor->mE14, 0x50, actor->m29C);
                actor->m29C = (f32) (actor->m29C + (dt * 0.25f));
                if (actor->m29C > 1.0f) {
                    actor->m29C = -1.0f;
                }
            }
        }
        if ((actor->m28F == 0) && (actor->m28C != 2) && (actor->m2AC < playerDist)) {
            if ((actor->m2C0 > 0.0f) || (actor->m2C4 > 0.0f)) {
                actor->m28C = 2U;
            }
            if (actor->m2C0 > 0.0f) {
                applyEntityProps(actor->mE14, 2, 2, 0);
            }
            if (actor->m2C4 > 0.0f) {
                applyEntityProps(actor->mE14, 2, 6, 0);
            }
        }
        if ((actor->m28F != 0) && (actor->m28C != 3) && (actor->m2AC < playerDist) && ((actor->m2C0 > 0.0f) || (actor->m2C4 > 0.0f))) {
            actor->m28C = 3U;
        }
    }
    if ((actor->m290 != 0) && (actor->m28E == 2)) {
        if (D_803268C8 == 0) {
            f32 mtxB[4][4];
            getVehicleObj(getObjectSlot(actor->m2E8, 1))->getMtx(mtxB);
                        if (startSoundEmitter(actor->m2E8 + 0x8F4, actor->m2D8, 0xB, sumVarArgs(0x1F4, 0xFA, 0), 0x38) != 0) {
                setMixerChannelGain(actor->m2E8 + 0x8F4, actor->m2D8, 0x3FA126E9);
            }
            D_803268C8 = 1;
        }
        actor->m28E = 3U;
        actor->m29C = 1.0f;
        actor->m290 = 0U;
        actor->m294 = 1U;
    }
    if ((playerDist < 600.0f) && (actor->m28E == 3)) {
        if (actor->m294 != 0) {
            if ((actor->m29C) > 0.0f) {
                applyAnimLine(actor->mE14, 0x50, (actor->m29C));
                actor->m29C = (f32) (actor->m29C - (dt * 0.25f));
                if (actor->m29C <= 0.0f) {
                    actor->m294 = 0U;
                    actor->m29C = 0.0f;
                    clearEntityFlags(actor->mE14, 3);
                    uvDobjSetFlags(actor->mE18, 3);
                }
            }
        }
        if (actor->m294 == 0) {
            if (actor->m29C >= 0.0f) {
                applyAnimLine(actor->mE18, 0x51, actor->m29C);
                actor->m29C = (f32) (actor->m29C + (dt * 0.25f));
                if (actor->m29C >= 1.0f) {
                    actor->m29C = -1.0f;
                }
            }
        }
    }
    if ((actor->m4C <= (actor->m2EC * D_80341A4C)) && (actor->m28E == 1)) {
        actor->m290 = 1U;
    }
    if ((actor->m4C <= (actor->m2EC * D_80341A50)) && (actor->m28E == 2)) {
        actor->m290 = 1U;
    }
    if ((D_80341A54 < playerDist) && (actor->m28E == 3) && (D_803268D8 == 0)) {
        D_803268D8 = 1;
        animQueueBegin(actor->m2E8 + 0x8F4);
        queueAnimClip(actor->m2E8 + 0x8F4, 0x85, 0.05f, 1.0f);
        queueAnimClip(actor->m2E8 + 0x8F4, 0x84, 0.05f, 1.0f);
        animQueueEnd(actor->m2E8 + 0x8F4);
    }
    if (playerDist > 600.0f) {
        if (actor->m28E == 1) {
            actor->m294 = 0U;
            actor->m28E = 4U;
            actor->m29C = 0.0f;
            uvDobjSetFlags(actor->mE1C, 3);
        }
        if (actor->m28E == 2) {
            if (D_803268C8 == 0) {
                f32 mtxC[4][4];
                getVehicleObj(getObjectSlot(actor->m2E8, 1))->getMtx(mtxC);
                if (startSoundEmitter(actor->m2E8 + 0x8F4, actor->m2D8, 0xB, sumVarArgs(0x1F4, 0xFA, 0), 0x38) != 0) {
                    setMixerChannelGain(actor->m2E8 + 0x8F4, actor->m2D8, 0x3FA126E9);
                }
                D_803268C8 = 1;
            }
            if (actor->m294 == 0) {
                actor->m29C = 1.0f;
                actor->m294 = 1U;
                actor->m290 = 0U;
            }
            if (actor->m294 != 0) {
                if (actor->m29C > 0.0f) {
                    applyAnimLine(actor->mE14, 0x50, actor->m29C);
                    actor->m29C = (f32) (actor->m29C - (dt * 0.25f));
                    if (actor->m29C <= 0.0f) {
                        actor->m294 = 0U;
                        actor->m28E = 4U;
                        actor->m29C = 0.0f;
                        clearEntityFlags(actor->mE14, 3);
                        uvDobjSetFlags(actor->mE1C, 3);
                    }
                }
            }
        } else if (actor->m28E == 3) {
            if (D_803268CC == 0) {
                f32 mtxD[4][4];
                getVehicleObj(getObjectSlot(actor->m2E8, 1))->getMtx(mtxD);
                if (startSoundEmitter(actor->m2E8 + 0x8F4, actor->m2D8, 0xB, sumVarArgs(0x1F4, 0xFA, 0), 0x38) != 0) {
                    setMixerChannelGain(actor->m2E8 + 0x8F4, actor->m2D8, 0x3FA126E9);
                }
                D_803268CC = 1;
            }
            if (actor->m294 == 0) {
                actor->m29C = 1.0f;
                actor->m294 = 1U;
                actor->m290 = 0U;
            }
            if (actor->m294 != 0) {
                if (actor->m29C > 0.0f) {
                    applyAnimLine(actor->mE18, 0x51, actor->m29C);
                    actor->m29C = (f32) (actor->m29C - (dt * 0.25f));
                    if (actor->m29C <= 0.0f) {
                        actor->m294 = 0U;
                        actor->m28E = 4U;
                        actor->m29C = 0.0f;
                        clearEntityFlags(actor->mE18, 3);
                        uvDobjSetFlags(actor->mE1C, 3);
                    }
                }
            }
        }
    }
    if ((actor->m28E == 4) && (actor->m294 == 0)) {
        if (actor->m29C >= 0.0f) {
            applyAnimLine(actor->mE1C, 0x52, actor->m29C);
            actor->m29C = (f32) (actor->m29C + (dt * 0.25f));
            if (actor->m29C >= 1.0f) {
                actor->m294 = 1U;
                actor->m29C = -1.0f;
            }
        }
    }
    if ((actor->mF30 == 0) && ((dist = getApproxActorDistance(actor, getObjectSlot(actor->m2E8, 1))) < D_80341A58)) {
        actor->mF30 = 1U;
        setChanRegion(0, D_80341A5C * 10.0f, D_80341A60 * 10.0f, D_80341A64 * 10.0f, D_80341A68 * 10.0f, 10.0f, D_80341A6C);
    }
    if ((actor->mF28 != 0) && ((dist = getApproxActorDistance(actor, getObjectSlot(actor->m2E8, 1))) < D_80341A70)) {
        actor->mF29 = 1U;
    }
    if (actor->mF29 != 0) {
        actor->mF2C = (f32) (actor->mF2C + D_80341A74);
        if (actor->mF2C > 1.0f) {
            s32 vol;
            f32 mtxE[4][4];
            actor->mF2C = 1.0f;
            getVehicleObj(getObjectSlot(actor->m2E8, 1))->getMtx(mtxE);
            vol = sumVarArgs(0x1F4, 0xFA, 0);
            startSoundEmitter(actor->m2E8 + 0x8F4, actor->m2D0, 0x30, vol, 0x38);
            actor->mF28 = 0U;
            actor->mF29 = 0U;
            applyEntityProps(actor->mF20, 3, 4, 0);
            applyEntityProps(actor->mF24, 3, 4, 0);
        }
        applyAnimLine(actor->mF20, 0x4E, actor->mF2C);
        applyAnimLine(actor->mF24, 0x4F, actor->mF2C);
    }
}
