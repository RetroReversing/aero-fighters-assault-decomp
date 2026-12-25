typedef struct { f32 m[4][4]; } FMtx;
struct Part { u8 b[0x1A0]; virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void getMtx(FMtx *m); };
struct Craft : Part { u8 pad1A4[0x6A0 - 0x1A4]; };
struct Camera { u8 pad0[4]; FMtx mtx; u8 pad44[0xAC - 0x44]; u8 active; u8 padAD[3]; virtual void v1(); virtual void v2(); virtual void setMode(f32 a);
    void setMtx(FMtx *m); };
struct Emitter { s32 id; s32 b; };
struct Vehicle { u8 pad0[0x10]; u8 sub[0x8F4 - 0x10]; u8 sound[4]; };
typedef struct {
    u8 pad0[0x14];
    Vehicle *veh;
    f32 startValue;
    f32 timer;
    u8 pad20[0x70 - 0x20];
    Part *actors[4];
    Craft parts[4];
    Camera cams[1];
    u8 pad1BB4[0x1BF0 - 0x1BB4];
    f32 overlay;
    u8 overlayOn;
    u8 modeSet;
    u8 camSet;
    Emitter emit4;
    Emitter emit[4];
    u8 pad1C20[8];
    u8 played4;
    u8 played[4];
} SelectScreen;

extern "C" {
s32 isButtonJustPressed(s32, s32);
void updateMenuCheatCode(void *, s16);
void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void mtxRotateAxis(void *, f32, u8);
void dispatchObjActorModeAt1204(Part *, f32, f32);
void resetSubObjMtxAndCopy(void *, void *);
s32 startSoundEmitter(void *, void *, s32, s32, s32);
void setEmitterVolumeIfValid(void *, void *, f32);
void setMixerChannelGain(void *, void *, f32);
s32 sumVarArgs(s32, s32);
void setVoicePitchAndGain(Vehicle *, void *, f32, f32, f32);
void setObjectPosition(void *, f32, f32, f32);
}
inline void Camera::setMtx(FMtx *m) { mtxCopy(&mtx, m); active = 1; }

/* Per-frame update of the select screen: reads cheat-code button presses, animates the showcase craft and its camera over the intro timeline, plays the engine sounds, and positions the four craft parts. */
extern "C" s32 updateSelectScreen(SelectScreen *screen, f32 time, f32 dt) {
    FMtx mtx;
    f32 yPos;

    if (isButtonJustPressed(0, 2)) { updateMenuCheatCode(screen, 2); }
    if (isButtonJustPressed(0, 1)) { updateMenuCheatCode(screen, 1); }
    if (isButtonJustPressed(0, 8)) { updateMenuCheatCode(screen, 8); }
    if (isButtonJustPressed(0, 4)) { updateMenuCheatCode(screen, 4); }
    if (isButtonJustPressed(0, 0x200)) { updateMenuCheatCode(screen, 0x200); }
    if (isButtonJustPressed(0, 0x100)) { updateMenuCheatCode(screen, 0x100); }
    if (isButtonJustPressed(0, 0x800)) { updateMenuCheatCode(screen, 0x800); }
    if (isButtonJustPressed(0, 0x400)) { updateMenuCheatCode(screen, 0x400); }
    if (isButtonJustPressed(0, 0x20)) { updateMenuCheatCode(screen, 0x20); }
    if (isButtonJustPressed(0, 0x10)) { updateMenuCheatCode(screen, 0x10); }
    if (isButtonJustPressed(0, 0x2000)) { updateMenuCheatCode(screen, 0x2000); }
    screen->actors[3]->getMtx(&mtx);
    if (time < 9.0f) {
        f32 t;
        f32 tSq;
        f32 angleZ;
        f32 angleX;

        yPos = -140.0f + time * 11.111f;
        if (time <= 0.0) { }
        if (time <= 5.0) {
            t = (time - 1.0f) * 0.25f;
            tSq = t * t;
            angleZ = 0.0174533f * (270.0f - tSq * 45.0f);
            angleX = 0.0174533f * (90.0f - tSq * 50.0f);
        } else {
            t = (9.0f - time) * 0.25f;
            tSq = t * t;
            angleZ = 0.0174533f * (180.0f + tSq * 45.0f);
            angleX = 0.0174533f * (tSq * 50.0f - 10.0f);
        }
        mtxRotateAxis(&mtx, angleZ, 'z');
        mtxRotateAxis(&mtx, angleX, 'x');
    } else {
        f32 t;

        if (time > 0.0) { }
        if (time > 10.0f && screen->modeSet == 0) {
            dispatchObjActorModeAt1204(screen->actors[1], time, dt);
            dispatchObjActorModeAt1204(screen->actors[2], time, dt);
            dispatchObjActorModeAt1204(screen->actors[3], time, dt);
            screen->modeSet = 1;
        }
        if (time > 11.0f) {
            if (screen->played[3] == 0) {
                screen->played[3] = startSoundEmitter(screen->veh->sound, &screen->emit[3], 2, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(screen->veh, &screen->emit[3], (time - 11.0f) * 1.5f, 0.8f, -0.13f);
            }
        }
        if (time > 11.25f) {
            if (screen->played[0] == 0) {
                screen->played[0] = startSoundEmitter(screen->veh->sound, &screen->emit[0], 0x29, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(screen->veh, &screen->emit[0], time - 11.25f, 0.6f, 0.3f);
            }
        }
        if (time > 12.0f) {
            if (screen->played[1] == 0) {
                screen->played[1] = startSoundEmitter(screen->veh->sound, &screen->emit[1], 0x29, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(screen->veh, &screen->emit[1], time - 12.0f, 1.0f, 0.4f);
            }
        }
        if (time > 12.5f) {
            if (screen->played[2] == 0) {
                screen->played[2] = startSoundEmitter(screen->veh->sound, &screen->emit[2], 0x29, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(screen->veh, &screen->emit[2], time - 12.5f, 1.2f, -0.6f);
            }
        }
        if (time > 13.5f && screen->played4 == 0) {
            screen->played4 = startSoundEmitter(screen->veh->sound, &screen->emit4, 0x25, sumVarArgs(0x384, 0), 0x30);
            setEmitterVolumeIfValid(screen->veh->sound, &screen->emit4, 1.0f);
            setMixerChannelGain(screen->veh->sound, &screen->emit4, 0.7f);
        }
        mtxRotateAxis(&mtx, 3.141594f, 'z');
        mtxRotateAxis(&mtx, -0.174533f, 'x');
        if (time < 10.0f) {
            yPos = -40.0f;
        } else if (time <= 11.5f) {
            t = (time - 10.0f) * 0.6667f;
            yPos = t * (-t * t * t) * 400.0f - 40.0f;
        } else if (time <= 13.0f) {
            t = (13.0f - time) * 0.6667f;
            yPos = t * (t * t * t) * 400.0f - 840.0f;
        } else {
            yPos = -840.0f;
        }
    }
    if (screen->camSet == 0 && time > 14.0f) {
        FMtx camView;

        screen->parts[0].getMtx(&camView);
        camView.m[3][1] = -1800.0f;
        camView.m[3][2] -= 100.0f;
        screen->cams[0].setMode(0.0f);
        mtxCopy(&screen->cams[0].mtx, &camView);
        screen->cams[0].active = 1;
        screen->camSet = 1;
    }
    mtxTranslateBy(&mtx, 0.0f, yPos, 0.0f);
    resetSubObjMtxAndCopy(screen->veh->sub, &mtx);
    setObjectPosition(&screen->parts[0], mtx.m[3][0], mtx.m[3][1], mtx.m[3][2] + 1.0f);
    setObjectPosition(&screen->parts[1], mtx.m[3][0] + 3.0f, mtx.m[3][1], mtx.m[3][2]);
    setObjectPosition(&screen->parts[2], mtx.m[3][0] - 3.0f, mtx.m[3][1], mtx.m[3][2]);
    setObjectPosition(&screen->parts[3], mtx.m[3][0], mtx.m[3][1], mtx.m[3][2] - 2.0f);
    screen->timer += dt;
    return 1;
}
