typedef struct { u8 pad0[0x60]; s16 adj; s16 pad62; void (*fn)(void *, f32 *); } VTab;
typedef struct { u8 pad0[0x1A0]; VTab *vt; } Obj;
typedef struct { u8 b[0x17E0]; } Veh;
typedef struct {
    u8 pad0[0x365C];
    Veh v365C;
    Veh v4E3C;
    u8 pad661C[0x6EEC - 0x661C];
    void *a6EEC[4];
    u8 n6EFC;
    u8 pad6EFD[0x6F94 - 0x6EFD];
    void *a6F94[9];
    u8 n6FB8;
    u8 pad6FB9[7];
    s32 a6FC0[35];
    u8 pad704C[4];
    void *a7050[40];
} World;
typedef struct {
    World *w;
    Obj *me;
    u8 pad8[0x70];
    s32 flags78;
    u8 pad7C[0x23C - 0x7C];
    f32 f23C;
    f32 f240;
    s32 f244;
} Hud;
void uvGfxStatePush(void);
void uvGfxStatePop(void);
f32 getObjFloat18(s32);
void setObjFloat18(s32, f32);
f32 getSlotBaseFloat(void *);
s32 isTargetInRange(Hud *, void *);
s32 isTargetAimedAt(Hud *, s32);
u8 getVehicleActive(void *);
f32 getStatCurrent(void *);
s32 getObjWord14(void *);
f32 getObjFloat6CCopy(void *);
void setObjFloat6CAlt(void *, f32);
s32 collectHudTargets(World *, f32 *, s32 *, s32 *, s32 *, s32, f32, f32, s32);
s32 projectTargetIcon(Hud *, s32, void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
s32 projectNodeToScreen(Hud *, s32, s32, s32 *, s32 *);
void drawHudIconQuads(Hud *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32);
extern void *gSlotBase;
extern u8 sGameMode;

#define FIND(kind, list, o) \
    for (j = 0; j < n; j++) { \
        if (kinds[j] == kind) { \
            target = (void *) o; \
            if (target == (void *) list[j]) { \
                iconMode = 0x72; \
            } \
        } \
    }
#define FIND2(kind, list, o) \
    for (j = 0; j < n; j++) { \
        if (kinds[j] == kind && list[j] == o) { \
            iconMode = 0x72; \
        } \
    }
#define LOCK(get, set, o) \
    if (iconMode == 0x72) { \
        if (get(o) == 0.0f) { \
            set(o, now); \
        } \
    } else { \
        set(o, 0.0f); \
    } \
    startTime = get(o); \
    if (startTime != 0.0f) { \
        scale = now - startTime; \
        scale = 8.0f - 32.0f * scale; \
        if (scale < 1.0f) { \
            scale = 1.0f; \
        } else { \
            iconMode = 0x73; \
        } \
    } else { \
        scale = 1.0f; \
    }
#define BLINK(iconA, iconB, iconC) \
    frac = now - (s32) now; \
    if (frac < 0.3f || (0.5f < frac && frac < 0.8f)) { \
        drawHudIconQuads(hud, screenX, screenY, iconMode, iconA, iconB, iconC, 0xFF, 0, 0, 0x80, scale); \
    }
#define MARK3(o) \
    iconMode = 0x71; \
    FIND(1, ids, o) \
    LOCK(getObjFloat6CCopy, setObjFloat6CAlt, o) \
    if (1.0f < scale) { \
        drawHudIconQuads(hud, screenX, screenY, 0x71, iconA, iconB, iconC, 0xFF, 0, 0, 0x80, 1.0f); \
    } \
    if (iconMode == 0x72 && (target = o, isTargetInRange(hud, target))) { \
        BLINK(iconA, iconB, iconC) \
    } else { \
        drawHudIconQuads(hud, screenX, screenY, iconMode, iconA, iconB, iconC, 0xFF, 0, 0, 0x80, scale); \
    }

#define MARK(o) \
    iconMode = 0x71; \
    FIND(1, ids, o) \
    LOCK(getObjFloat6CCopy, setObjFloat6CAlt, o) \
    if (1.0f < scale) { \
        drawHudIconQuads(hud, screenX, screenY, 0x71, iconA, iconB, iconC, 0xFF, 0, 0, 0x80, 1.0f); \
    } \
    if (iconMode == 0x72 && isTargetInRange(hud, o)) { \
        BLINK(iconA, iconB, iconC) \
    } else { \
        drawHudIconQuads(hud, screenX, screenY, iconMode, iconA, iconB, iconC, 0xFF, 0, 0, 0x80, scale); \
    }

#define MARK2(o) \
    iconMode = 0x71; \
    FIND2(1, (void **) ids, o) \
    LOCK(getObjFloat6CCopy, setObjFloat6CAlt, o) \
    if (1.0f < scale) { \
        drawHudIconQuads(hud, screenX, screenY, 0x71, iconA, iconB, iconC, 0xFF, 0, 0, 0x80, 1.0f); \
    } \
    if (iconMode == 0x72 && isTargetInRange(hud, o)) { \
        BLINK(iconA, iconB, iconC) \
    } else { \
        drawHudIconQuads(hud, screenX, screenY, iconMode, iconA, iconB, iconC, 0xFF, 0, 0, 0x80, scale); \
    }


/* Draws the HUD markers (target boxes, vehicle and actor icons) for everything in view from this HUD's point of view. */
void drawTargetMarkers(Hud *hud, s32 viewport) {
    s32 i;
    s32 j;
    s32 n;
    s32 screenX;
    s32 screenY;
    s32 iconMode;
    s32 iconA;
    s32 iconB;
    s32 iconC;
    f32 scale;
    f32 mtx[16];
    s32 ids2[4];
    s32 ids[4];
    s32 kinds[4];
    f32 now;
    f32 startTime;
    f32 frac;
    s32 slot;
    void *target;
    void *node;
    s32 pad[14];

    slot = getObjWord14(hud->me);
    now = getSlotBaseFloat(gSlotBase);
    if (hud->flags78 & 0x10000) {
        uvGfxStatePush();
        target = hud->me->vt;
        ((VTab *) target)->fn(((VTab *) target)->adj + (u8 *) hud->me, mtx);
        n = collectHudTargets(hud->w, mtx, ids, ids2, kinds, hud->f244, hud->f23C, hud->f240, slot);
        for (i = 0; i < hud->w->n6EFC; i++) {
            if (hud->w->a6EEC[i] != NULL && getVehicleActive(hud->w->a6EEC[i])) {
                target = hud->w->a6EEC[i];
                if (0.01f < getStatCurrent(target) && projectTargetIcon(hud, viewport, target, &screenX, &screenY, &iconMode, &iconA, &iconB, &iconC)) {
                    drawHudIconQuads(hud, screenX, screenY, iconMode, iconA, iconB, iconC, 0, 0, 0xFF, 0x80, 1.0f);
                }
            }
        }
        for (i = 0; i < hud->w->n6FB8; i++) {
            if (hud->w->a6F94[i] != NULL && getVehicleActive(hud->w->a6F94[i])) {
                target = hud->w->a6F94[i];
                if (0.01f < getStatCurrent(target) && projectTargetIcon(hud, viewport, target, &screenX, &screenY, &iconMode, &iconA, &iconB, &iconC)) {
                    MARK(hud->w->a6F94[i])
                }
            }
        }
        for (i = 0; i < 40; i++) {
            node = hud->w->a7050[i];
            if (hud->w->a7050[i] != NULL) {
                if (0.01f < getStatCurrent(hud->w->a7050[i]) && projectTargetIcon(hud, viewport, node, &screenX, &screenY, &iconMode, &iconA, &iconB, &iconC)) {
                    MARK2(hud->w->a7050[i])
                }
            }
        }
        for (i = 0; i < 35; i++) {
            target = (void *) hud->w->a6FC0[i];
            if (target != NULL && projectNodeToScreen(hud, viewport, (s32) target, &screenX, &screenY)) {
                iconMode = 0xFFF;
                FIND2(2, ids2, hud->w->a6FC0[i])
                LOCK(getObjFloat18, setObjFloat18, hud->w->a6FC0[i])
                if (iconMode == 0x72 || iconMode == 0x73) {
                    if (isTargetAimedAt(hud, hud->w->a6FC0[i])) {
                        BLINK(0xFFF, 0xFFF, 0xFFF)
                    } else {
                        drawHudIconQuads(hud, screenX, screenY, iconMode, 0xFFF, 0xFFF, 0xFFF, 0xFF, 0, 0, 0x80, scale);
                    }
                }
            }
        }
        if ((sGameMode == 0xC) ? 1U : 0U) {
            if (getVehicleActive(&hud->w->v365C) && hud->me != (Obj *) &hud->w->v365C) {
                target = &hud->w->v365C;
                if (0.01f < getStatCurrent(&hud->w->v365C) && projectTargetIcon(hud, viewport, target, &screenX, &screenY, &iconMode, &iconA, &iconB, &iconC)) {
                    MARK3(&hud->w->v365C)
                }
            }
            if (getVehicleActive(&hud->w->v4E3C) && hud->me != (Obj *) &hud->w->v4E3C) {
                target = &hud->w->v4E3C;
                if (0.01f < getStatCurrent(&hud->w->v4E3C) && projectTargetIcon(hud, viewport, target, &screenX, &screenY, &iconMode, &iconA, &iconB, &iconC)) {
                    MARK3(&hud->w->v4E3C)
                }
            }
        }
        uvGfxStatePop();
    }
}
