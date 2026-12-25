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
s32 func_802AD9D0(World *, f32 *, s32 *, s32 *, s32 *, s32, f32, f32, s32);
s32 func_802BA0B4(Hud *, s32, void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
s32 projectNodeToScreen(Hud *, s32, s32, s32 *, s32 *);
void drawHudIconQuads(Hud *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32);
extern void *gSlotBase;
extern u8 sGameMode;

#define FIND(kind, list, o) \
    for (j = 0; j < n; j++) { \
        if (kinds[j] == kind) { \
            obj = (void *) o; \
            if (obj == (void *) list[j]) { \
                mode = 0x72; \
            } \
        } \
    }
#define FIND2(kind, list, o) \
    for (j = 0; j < n; j++) { \
        if (kinds[j] == kind && list[j] == o) { \
            mode = 0x72; \
        } \
    }
#define LOCK(get, set, o) \
    if (mode == 0x72) { \
        if (get(o) == 0.0f) { \
            set(o, t); \
        } \
    } else { \
        set(o, 0.0f); \
    } \
    start = get(o); \
    if (start != 0.0f) { \
        scale = t - start; \
        scale = 8.0f - 32.0f * scale; \
        if (scale < 1.0f) { \
            scale = 1.0f; \
        } else { \
            mode = 0x73; \
        } \
    } else { \
        scale = 1.0f; \
    }
#define BLINK(a, b, c) \
    frac = t - (s32) t; \
    if (frac < 0.3f || (0.5f < frac && frac < 0.8f)) { \
        drawHudIconQuads(arg0, x, y, mode, a, b, c, 0xFF, 0, 0, 0x80, scale); \
    }
#define MARK3(o) \
    mode = 0x71; \
    FIND(1, ids, o) \
    LOCK(getObjFloat6CCopy, setObjFloat6CAlt, o) \
    if (1.0f < scale) { \
        drawHudIconQuads(arg0, x, y, 0x71, a, b, c, 0xFF, 0, 0, 0x80, 1.0f); \
    } \
    if (mode == 0x72 && (obj = o, isTargetInRange(arg0, obj))) { \
        BLINK(a, b, c) \
    } else { \
        drawHudIconQuads(arg0, x, y, mode, a, b, c, 0xFF, 0, 0, 0x80, scale); \
    }

#define MARK(o) \
    mode = 0x71; \
    FIND(1, ids, o) \
    LOCK(getObjFloat6CCopy, setObjFloat6CAlt, o) \
    if (1.0f < scale) { \
        drawHudIconQuads(arg0, x, y, 0x71, a, b, c, 0xFF, 0, 0, 0x80, 1.0f); \
    } \
    if (mode == 0x72 && isTargetInRange(arg0, o)) { \
        BLINK(a, b, c) \
    } else { \
        drawHudIconQuads(arg0, x, y, mode, a, b, c, 0xFF, 0, 0, 0x80, scale); \
    }

#define MARK2(o) \
    mode = 0x71; \
    FIND2(1, (void **) ids, o) \
    LOCK(getObjFloat6CCopy, setObjFloat6CAlt, o) \
    if (1.0f < scale) { \
        drawHudIconQuads(arg0, x, y, 0x71, a, b, c, 0xFF, 0, 0, 0x80, 1.0f); \
    } \
    if (mode == 0x72 && isTargetInRange(arg0, o)) { \
        BLINK(a, b, c) \
    } else { \
        drawHudIconQuads(arg0, x, y, mode, a, b, c, 0xFF, 0, 0, 0x80, scale); \
    }


void func_802B8B98(Hud *arg0, s32 arg1) {
    s32 i;
    s32 j;
    s32 n;
    s32 x;
    s32 y;
    s32 mode;
    s32 a;
    s32 b;
    s32 c;
    f32 scale;
    f32 mtx[16];
    s32 ids2[4];
    s32 ids[4];
    s32 kinds[4];
    f32 t;
    f32 start;
    f32 frac;
    s32 slot;
    void *obj;
    void *node;
    s32 pad[14];

    slot = getObjWord14(arg0->me);
    t = getSlotBaseFloat(gSlotBase);
    if (arg0->flags78 & 0x10000) {
        uvGfxStatePush();
        obj = arg0->me->vt;
        ((VTab *) obj)->fn(((VTab *) obj)->adj + (u8 *) arg0->me, mtx);
        n = func_802AD9D0(arg0->w, mtx, ids, ids2, kinds, arg0->f244, arg0->f23C, arg0->f240, slot);
        for (i = 0; i < arg0->w->n6EFC; i++) {
            if (arg0->w->a6EEC[i] != NULL && getVehicleActive(arg0->w->a6EEC[i])) {
                obj = arg0->w->a6EEC[i];
                if (0.01f < getStatCurrent(obj) && func_802BA0B4(arg0, arg1, obj, &x, &y, &mode, &a, &b, &c)) {
                    drawHudIconQuads(arg0, x, y, mode, a, b, c, 0, 0, 0xFF, 0x80, 1.0f);
                }
            }
        }
        for (i = 0; i < arg0->w->n6FB8; i++) {
            if (arg0->w->a6F94[i] != NULL && getVehicleActive(arg0->w->a6F94[i])) {
                obj = arg0->w->a6F94[i];
                if (0.01f < getStatCurrent(obj) && func_802BA0B4(arg0, arg1, obj, &x, &y, &mode, &a, &b, &c)) {
                    MARK(arg0->w->a6F94[i])
                }
            }
        }
        for (i = 0; i < 40; i++) {
            node = arg0->w->a7050[i];
            if (arg0->w->a7050[i] != NULL) {
                if (0.01f < getStatCurrent(arg0->w->a7050[i]) && func_802BA0B4(arg0, arg1, node, &x, &y, &mode, &a, &b, &c)) {
                    MARK2(arg0->w->a7050[i])
                }
            }
        }
        for (i = 0; i < 35; i++) {
            obj = (void *) arg0->w->a6FC0[i];
            if (obj != NULL && projectNodeToScreen(arg0, arg1, (s32) obj, &x, &y)) {
                mode = 0xFFF;
                FIND2(2, ids2, arg0->w->a6FC0[i])
                LOCK(getObjFloat18, setObjFloat18, arg0->w->a6FC0[i])
                if (mode == 0x72 || mode == 0x73) {
                    if (isTargetAimedAt(arg0, arg0->w->a6FC0[i])) {
                        BLINK(0xFFF, 0xFFF, 0xFFF)
                    } else {
                        drawHudIconQuads(arg0, x, y, mode, 0xFFF, 0xFFF, 0xFFF, 0xFF, 0, 0, 0x80, scale);
                    }
                }
            }
        }
        if ((sGameMode == 0xC) ? 1U : 0U) {
            if (getVehicleActive(&arg0->w->v365C) && arg0->me != (Obj *) &arg0->w->v365C) {
                obj = &arg0->w->v365C;
                if (0.01f < getStatCurrent(&arg0->w->v365C) && func_802BA0B4(arg0, arg1, obj, &x, &y, &mode, &a, &b, &c)) {
                    MARK3(&arg0->w->v365C)
                }
            }
            if (getVehicleActive(&arg0->w->v4E3C) && arg0->me != (Obj *) &arg0->w->v4E3C) {
                obj = &arg0->w->v4E3C;
                if (0.01f < getStatCurrent(&arg0->w->v4E3C) && func_802BA0B4(arg0, arg1, obj, &x, &y, &mode, &a, &b, &c)) {
                    MARK3(&arg0->w->v4E3C)
                }
            }
        }
        uvGfxStatePop();
    }
}
