typedef struct { s16 delta; s16 idx; void (*fn)(void *, void *); } VEnt;
typedef struct { u8 pad[0x6C]; VEnt *vt6C; u8 pad70[0xC]; VEnt *vt; } Obj;
#define F(o, T) (*(T *)(arg0 + (o)))
#define L(o) ((Obj **)(arg0 + (o)))
u8 getObjByte8(void *);
void drawSubSlotOverlay(void *);
void drawScriptTrackHuds(void *);
u8 getGameDobjSlotByte60(void *);
u8 getVehicleActive(void *);
u8 getSlotFlagByte(void *);
void applyUvEnvPropList(s32, s32, f64, s32);
void uvEnvProps(s32, ...);
void drawResultsOverlayByState(void *);
void drawPauseMenu(void *, u8);
void drawScreenFrame(void *, u8);
s32 isObjFlagSet(void *);
void drawTargetHud(void *, s32, s32, u8);
void drawMenuScreen(void *);
s32 drawShockwaveRing(void *);
void drawResultsScreenByMode(void *);
s32 anyScriptTrackActive(void *);
void updateScreenFade(void *);
void drawSquareMarker(void *);
void func_8030916C(void *, s32, s32);
void func_8031A79C(s32);
extern u8 sGameMode;
#define VLOOP(arr, cnt) for (i = 0; i < F(cnt, u8); i++) { if (L(arr)[i] != NULL && getSlotFlagByte(L(arr)[i]) != 0) { L(arr)[i]->vt[3].fn((u8 *)L(arr)[i] + L(arr)[i]->vt[3].delta, L(arr)[i]); } }
#define DLOOP(arr, cnt) for (i = 0; i < F(cnt, u8); i++) { if (L(arr)[i] != NULL && getVehicleActive(L(arr)[i]) != 0) { drawSubSlotOverlay(L(arr)[i]); } }

/* Draws the per-frame HUD for the player: environment fog setup, vehicle and marker overlays, target HUD, pause or results screens, and the menu on top. */ void drawPlayerHudOverlays(u8 *arg0) {
    s32 i;
    s32 env;
    f32 fog;
    u8 mode;
    f32 x;
    f32 y;

    mode = sGameMode;
    env = F(0x7168, s32);
    if (env >= 0) {
        uvEnvProps(env, 3, &fog, 0);
        applyUvEnvPropList(env, 3, 0.0, 0);
    }
    VLOOP(0x6CE0, 0x6D44)
    VLOOP(0x6D48, 0x6DA8)
    VLOOP(0x6E28, 0x6E3C)
    VLOOP(0x6EE0, 0x6EE8)
    for (i = 0; i < F(0x6674, u8); i++) {
        if (L(0x664C)[i] != NULL && L(0x664C)[i]->pad[0x14] != 0) {
            drawShockwaveRing(L(0x664C)[i]);
        }
    }
    DLOOP(0x6F94, 0x6FB8)
    DLOOP(0x6EEC, 0x6EFC)
    if (getVehicleActive(arg0 + 0x365C) != 0) {
        drawSubSlotOverlay(arg0 + 0x365C);
    }
    if (getVehicleActive(arg0 + 0x4E3C) != 0) {
        drawSubSlotOverlay(arg0 + 0x4E3C);
    }
    func_8031A79C(0);
    if (getGameDobjSlotByte60(arg0 + 0x70F8) != 0) {
        func_8030916C(arg0 + 0x70F8, F(0x32A8, s32), F(0x32B0, s32));
        drawSquareMarker(arg0 + 0x70F8);
    }
    F(0x7174, f32) = F(0x71B4, f32);
    F(0x7188, f32) = F(0x71B8, f32);
    if (getObjByte8(arg0 + 0x6368) != 0) { x = 80.0f; } else { x = 0.0f; }
    F(0x71A4, f32) = x;
    if (mode == 0xC) { y = 112.0f; } else { y = 0.0f; }
    F(0x71A8, f32) = y;
    if (mode < 0x10) {
        if (isObjFlagSet(arg0) == 0 && getObjByte8(arg0 + 0x4B88) != 0) {
            if (F(0x4E18, s32) == 5 || F(0x4E18, s32) == 0xB || F(0x4E18, s32) == 9) {
                drawTargetHud(arg0 + 0x4B88, F(0x32A8, s32), F(0x32B0, s32), 1);
            } else if (F(0x4E18, s32) != 0xD) {
                drawTargetHud(arg0 + 0x4B88, F(0x32A8, s32), F(0x32B0, s32), 0);
            }
        }
    }
    if (F(0x65FC, Obj *) != NULL && F(0x35E0, u8) == 0) {
        updateScreenFade(F(0x65FC, Obj *));
    }
    if ((sGameMode == 0xC) ? 1 : 0) {
        if (F(0x4E38, u8) != 0) {
            drawPauseMenu(arg0, 1);
        } else {
            drawScreenFrame(arg0, 0);
        }
    } else if (F(0x4E38, u8) != 0) {
        drawPauseMenu(arg0, 0);
    }
    if (F(0x32A4, s32) == 8 || F(0x32A4, s32) == 4) {
        if (F(0x78C, u8) != 0) {
            drawResultsScreenByMode(arg0 + 0x6D0);
        }
    } else if (F(0x35E0, u8) != 0) {
        drawResultsOverlayByState(arg0 + 0x3570);
    }
    if (anyScriptTrackActive(arg0 + 0x10) != 0) {
        drawScriptTrackHuds(arg0 + 0x10);
    }
    if (F(0x32A4, s32) != 5) {
        if (F(0x65FC, Obj *) != NULL) {
            F(0x65FC, Obj *)->vt6C[12].fn((u8 *)F(0x65FC, Obj *) + F(0x65FC, Obj *)->vt6C[12].delta, F(0x65FC, Obj *));
        }
        if (env >= 0) {
            applyUvEnvPropList(env, 3, fog, 0);
        }
        if (F(0x3343, u8) != 0) {
            drawMenuScreen(arg0 + 0x32BC);
        }
    }
}
