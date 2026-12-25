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

extern "C" s32 updateSelectScreen(SelectScreen *s, f32 time, f32 dt) {
    FMtx mtx;
    f32 y;

    if (isButtonJustPressed(0, 2)) { updateMenuCheatCode(s, 2); }
    if (isButtonJustPressed(0, 1)) { updateMenuCheatCode(s, 1); }
    if (isButtonJustPressed(0, 8)) { updateMenuCheatCode(s, 8); }
    if (isButtonJustPressed(0, 4)) { updateMenuCheatCode(s, 4); }
    if (isButtonJustPressed(0, 0x200)) { updateMenuCheatCode(s, 0x200); }
    if (isButtonJustPressed(0, 0x100)) { updateMenuCheatCode(s, 0x100); }
    if (isButtonJustPressed(0, 0x800)) { updateMenuCheatCode(s, 0x800); }
    if (isButtonJustPressed(0, 0x400)) { updateMenuCheatCode(s, 0x400); }
    if (isButtonJustPressed(0, 0x20)) { updateMenuCheatCode(s, 0x20); }
    if (isButtonJustPressed(0, 0x10)) { updateMenuCheatCode(s, 0x10); }
    if (isButtonJustPressed(0, 0x2000)) { updateMenuCheatCode(s, 0x2000); }
    s->actors[3]->getMtx(&mtx);
    if (time < 9.0f) {
        f32 t;
        f32 t2;
        f32 angZ;
        f32 angX;

        y = -140.0f + time * 11.111f;
        if (time <= 0.0) { }
        if (time <= 5.0) {
            t = (time - 1.0f) * 0.25f;
            t2 = t * t;
            angZ = 0.0174533f * (270.0f - t2 * 45.0f);
            angX = 0.0174533f * (90.0f - t2 * 50.0f);
        } else {
            t = (9.0f - time) * 0.25f;
            t2 = t * t;
            angZ = 0.0174533f * (180.0f + t2 * 45.0f);
            angX = 0.0174533f * (t2 * 50.0f - 10.0f);
        }
        mtxRotateAxis(&mtx, angZ, 'z');
        mtxRotateAxis(&mtx, angX, 'x');
    } else {
        f32 t;

        if (time > 0.0) { }
        if (time > 10.0f && s->modeSet == 0) {
            dispatchObjActorModeAt1204(s->actors[1], time, dt);
            dispatchObjActorModeAt1204(s->actors[2], time, dt);
            dispatchObjActorModeAt1204(s->actors[3], time, dt);
            s->modeSet = 1;
        }
        if (time > 11.0f) {
            if (s->played[3] == 0) {
                s->played[3] = startSoundEmitter(s->veh->sound, &s->emit[3], 2, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(s->veh, &s->emit[3], (time - 11.0f) * 1.5f, 0.8f, -0.13f);
            }
        }
        if (time > 11.25f) {
            if (s->played[0] == 0) {
                s->played[0] = startSoundEmitter(s->veh->sound, &s->emit[0], 0x29, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(s->veh, &s->emit[0], time - 11.25f, 0.6f, 0.3f);
            }
        }
        if (time > 12.0f) {
            if (s->played[1] == 0) {
                s->played[1] = startSoundEmitter(s->veh->sound, &s->emit[1], 0x29, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(s->veh, &s->emit[1], time - 12.0f, 1.0f, 0.4f);
            }
        }
        if (time > 12.5f) {
            if (s->played[2] == 0) {
                s->played[2] = startSoundEmitter(s->veh->sound, &s->emit[2], 0x29, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(s->veh, &s->emit[2], time - 12.5f, 1.2f, -0.6f);
            }
        }
        if (time > 13.5f && s->played4 == 0) {
            s->played4 = startSoundEmitter(s->veh->sound, &s->emit4, 0x25, sumVarArgs(0x384, 0), 0x30);
            setEmitterVolumeIfValid(s->veh->sound, &s->emit4, 1.0f);
            setMixerChannelGain(s->veh->sound, &s->emit4, 0.7f);
        }
        mtxRotateAxis(&mtx, 3.141594f, 'z');
        mtxRotateAxis(&mtx, -0.174533f, 'x');
        if (time < 10.0f) {
            y = -40.0f;
        } else if (time <= 11.5f) {
            t = (time - 10.0f) * 0.6667f;
            y = t * (-t * t * t) * 400.0f - 40.0f;
        } else if (time <= 13.0f) {
            t = (13.0f - time) * 0.6667f;
            y = t * (t * t * t) * 400.0f - 840.0f;
        } else {
            y = -840.0f;
        }
    }
    if (s->camSet == 0 && time > 14.0f) {
        FMtx view;

        s->parts[0].getMtx(&view);
        view.m[3][1] = -1800.0f;
        view.m[3][2] -= 100.0f;
        s->cams[0].setMode(0.0f);
        mtxCopy(&s->cams[0].mtx, &view);
        s->cams[0].active = 1;
        s->camSet = 1;
    }
    mtxTranslateBy(&mtx, 0.0f, y, 0.0f);
    resetSubObjMtxAndCopy(s->veh->sub, &mtx);
    setObjectPosition(&s->parts[0], mtx.m[3][0], mtx.m[3][1], mtx.m[3][2] + 1.0f);
    setObjectPosition(&s->parts[1], mtx.m[3][0] + 3.0f, mtx.m[3][1], mtx.m[3][2]);
    setObjectPosition(&s->parts[2], mtx.m[3][0] - 3.0f, mtx.m[3][1], mtx.m[3][2]);
    setObjectPosition(&s->parts[3], mtx.m[3][0], mtx.m[3][1], mtx.m[3][2] - 2.0f);
    s->timer += dt;
    return 1;
}
