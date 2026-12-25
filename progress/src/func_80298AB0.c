struct Slot { u8 pad0[0x1A0];
    virtual void v0(s32); virtual void v1(s32); virtual void v2(s32); virtual void v3(s32);
    virtual void v4(s32); virtual void v5(s32); virtual void v6(s32); virtual void v7(s32);
    virtual void v8(s32); virtual void v9(s32); virtual void v10(s32); virtual void getMtx(f32 *);
    virtual void v12(s32); virtual void v13(s32); virtual void v14(s32); virtual void v15(s32);
    virtual void v16(s32); virtual void v17(s32); virtual void v18(s32); virtual void v19(s32);
    virtual void v20(s32); virtual void v21(s32); virtual void v22(s32); virtual void v23(s32);
    virtual void v24(s32); virtual void v25(s32); virtual void v26(s32); virtual void v27(s32);
    virtual void v28(s32); virtual void v29(s32); virtual void v30(s32); virtual void v31(s32);
};
struct Fade { u8 pad0[0x170]; f32 unk170; void set(f32 v) { unk170 = v; } };
struct Game { u8 pad0[0x10]; u8 scripts[0x68]; u8 unk78[0x658]; Fade unk6D0; u8 pad844[0x32A8 - 0x844]; f32 unk32A8; f32 unk32AC;
    f32 getA() { return unk32A8; } void setFade(f32 v) { unk6D0.set(v); } f32 getB() { return unk32AC; } };
struct Stage { u8 pad0[0x14]; Game *game; u8 pad18[4]; f32 timer; u8 pad20[0xB74 - 0x20]; u8 unkB74; u8 unkB75; u8 padB76[0xC26 - 0xB76]; u8 unkC26; };
struct AuxSlot { u8 pad0[0x78]; s32 unk78; };

extern "C" {
Slot *getObjectSlot(Game *, s32);
Slot *getObjField6F00(Game *);
AuxSlot *getAuxSlot(Game *, s32);
void mtxGetPosAndAngles(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void debugPrintf(u8 *, ...);
void accumulateFadeTimer(f32);
void setStatGauges(Fade *, f32, f32, f32, f32, f32);
void updateObjSlotStats(Fade *, s32);
void setSubObjectLink(AuxSlot *);
void initItemPickup(Stage *);
void func_802F9668(u8 *, s32);
void processScriptById(u8 *, s16);
void setSubSlotState(u8 *, unsigned short);
void fillTileMap(s32, s32, s32);
void updateObjTiltAnim(Stage *, f32, f32);
void resetSlotPair(u8 *);
void setModeFlagBit(s32);
void setupDefaultStageSlot(Game *, s32);
extern u8 D_80324220[];
extern u8 D_8032425C[];
extern u8 D_80324290[];
extern u8 D_803242AC[];
extern u8 D_803242C8[];
extern u8 sGameMode;
}
#define ABSDIFF(x, k) ((x) < (k) ? (k) - (x) : -((k) - (x)))

extern "C" s32 func_80298AB0(Stage *stage, f32 distance, f32 dt) {
    u8 mode;

    if (stage->unkB75 == 0) {
        f32 mtx[16];
        f32 minY = -360.0f;
        f32 goalX = 124.0f;
        f32 goalZ = 528.0f;
        f32 goalPitch = -4.0f;
        f32 goalYaw = 0.0f;
        f32 goalRoll = 0.0f;
        f32 tolX = 6.0f;
        f32 tolZ = 6.0f;
        f32 tolPitch = 4.0f;
        f32 tolYaw = 4.0f;
        f32 tolRoll = 10.0f;
        f32 slack = 5.0f;
        f32 x;
        f32 y;
        f32 z;
        f32 yaw;
        f32 pitch;
        f32 roll;

        getObjectSlot(stage->game, 1)->getMtx(mtx);
        mtxGetPosAndAngles(mtx, &x, &y, &z, &yaw, &pitch, &roll);
        if (stage->unkB74 != 0 && y > minY) {
            f32 dx;
            f32 dz;
            f32 pitchDeg;
            f32 yawDeg;
            f32 rollDeg;
            f32 dPitch;
            f32 dYaw;
            f32 dRoll;

            dx = ABSDIFF(x, goalX);
            dz = ABSDIFF(z, goalZ);
            pitchDeg = 57.29578f * pitch;
            dPitch = ABSDIFF(pitchDeg, goalPitch);
            yawDeg = 57.29578f * yaw;
            dYaw = ABSDIFF(yawDeg, goalYaw);
            rollDeg = 57.29578f * roll;
            dRoll = ABSDIFF(rollDeg, goalRoll);
            if (dx < tolX * slack && dz < tolZ * slack && dPitch < tolPitch * slack && dYaw < tolYaw * slack && dRoll < tolRoll * slack) {
                debugPrintf(D_80324220, dx, dz);
                debugPrintf(D_8032425C, dPitch, dYaw);
                debugPrintf(D_80324290, dRoll);
                debugPrintf(D_803242AC, z);
            }
            if (dx < tolX && dz < tolZ && dPitch < tolPitch && dYaw < tolYaw && dRoll < tolRoll) {
                AuxSlot *aux;

                debugPrintf(D_803242C8);
                ((u8 *)getObjectSlot(stage->game, 1))[0x968] = 0;
                getObjField6F00(stage->game)->v31(1);
                accumulateFadeTimer(stage->game->getA());
                stage->game->setFade(stage->game->getB() - stage->game->getA());
                setStatGauges(&stage->game->unk6D0, dx, dz, dPitch, dYaw, dRoll);
                updateObjSlotStats(&stage->game->unk6D0, 1);
                aux = getAuxSlot(stage->game, 1);
                aux->unk78 = 0;
                setSubObjectLink(aux);
                initItemPickup(stage);
                func_802F9668(stage->game->scripts, 8);
                processScriptById(stage->game->scripts, 8);
                setSubSlotState(stage->game->unk78, 2);
                fillTileMap(0, 0, 0);
                stage->unkB75 = 1;
            }
        }
        if (mtx[13] > minY) {
            stage->unkB74 = 0;
        } else {
            stage->unkB74 = 1;
        }
    } else {
        updateObjTiltAnim(stage, 0.0f, 0.0f);
    }
    stage->timer += dt;
    if (stage->unkC26 != 0) {
        setSubSlotState(stage->game->unk78, 3);
        resetSlotPair(stage->game->scripts);
        mode = sGameMode;
        setModeFlagBit(mode);
        setupDefaultStageSlot(stage->game, 1);
    }
    return 1;
}
