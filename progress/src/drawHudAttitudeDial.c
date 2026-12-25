typedef struct { f32 m[4][4]; } Mat;
#ifdef __cplusplus
struct Object {
    u8 pad0[0x10];
    u16 kind;
    u8 pad12[0x1A0 - 0x12];
    u16 getKind() { return kind; }
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual f32 getPitch(); virtual f32 getRoll();
};
struct Vehicle : Object {
    u8 pad1A4[0x163C];
};
#define ROLL(o) (o)->getRoll()
extern "C" {
#else
typedef struct Object Object;
typedef struct { u8 pad[0x80]; s16 adj; s16 idx; f32 (*fn)(void *); } VT;
struct Object { u8 pad0[0x10]; u16 kind; u8 pad12[0x1A0 - 0x12]; VT *vt; };
#define ROLL(o) (o)->vt->fn((u8 *) (o) + (o)->vt->adj)
#endif
typedef struct { u8 *world; Vehicle *obj; u8 pad8[0x70]; s32 flags; } Hud;
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void gfxSetRenderMode(s32);
void gfxPopMatrix(void);
void mtxCopy(Mat *, void *);
void math_mtx4Identity(Mat *);
void mtxTranslateBy(Mat *, f32, f32, f32);
void mtxRotateAxis(Mat *, f32, u8);
s32 addMatrixCmd(Mat *, s32);
s32 getSubObjState(u8 *, Object *);
f32 getObjTiltRadians(Vehicle *);
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void setTextFontIndex(s32);
void setTextRgba(u8, u8, u8, u8);
void drawGaugeSlotValue(Hud *, Mat *, s16, s16 *, f32);
extern u8 sGameMode;
#ifdef __cplusplus
void drawHudAttitudeDial(Hud *hud, f32 pitch, f32 roll);
}
#endif
#define ABS(x) ((x) > 0 ? (x) : -(x))
#define PI 3.1415927f

/* Draws the HUD attitude dial for the player's craft: a rotating roll scale with pitch-tick labels, a flip marker when the craft is past 90 degrees, and the gauge values, in the HUD's current view transform. */
void drawHudAttitudeDial(Hud *hud, f32 pitch, f32 roll) {
    Mat mtx;
    s32 rollDeg;
    s32 deg;
    s32 angle;
    s32 idx;
    s32 next;
    s32 prev;
    s16 values[3] = { 0, 0, 0 };
    s16 order[12] = { 0, 30, 60, 90, 60, 30, 0, -30, -60, -90, -60, -30 };
    u8 flipped;
    s32 isWide;
    s32 i;
    Mat view;
    f32 objRoll;
    f32 scroll;
    s32 texTop;
    s32 texBottom;

    if (hud->flags & 1) {
        uvGfxStatePush();
        mtxCopy(&view, hud->world + 0x7174);
        objRoll = ROLL(hud->obj);
        if (getSubObjState(hud->world, hud->obj) == 0xB) {
            switch (hud->obj->getKind()) {
            case 0:
            case 1:
                roll += objRoll - roll;
                break;
            }
            roll += getObjTiltRadians(hud->obj);
        }
        rollDeg = roll / PI * 180.0;
        flipped = ABS(rollDeg) > 90 ? 1 : 0;
        deg = pitch / PI * 180.0;
        if (deg >= 0) {
            angle = flipped ? 180 - deg : deg;
        } else {
            angle = flipped ? ABS(deg) + 180 : deg + 360;
        }
        idx = (s16) ((angle + 15) % 360 / 30);
        next = (s16) ((idx + 1) % 12);
        prev = (s16) ((idx + 11) % 12);
        values[0] = order[next];
        values[1] = order[idx];
        values[2] = order[prev];

        math_mtx4Identity(&mtx);
        mtx.m[0][0] = view.m[0][0];
        mtx.m[3][0] = view.m[3][0];
        mtxTranslateBy(&mtx, 160.0f, 120.0f, 0.0f);
        switch (hud->obj->getKind()) {
        case 0:
        case 1:
            if (getSubObjState(hud->world, hud->obj) != 0xB) {
                mtxRotateAxis(&mtx, -(objRoll - roll * 0.5f), 'z');
            }
            break;
        case 2:
            break;
        }
        addMatrixCmd(&mtx, 1);
        gfxSetRenderMode(0x6E);
        uvVtxSavePos();
        geomVtxRecAppend(-18, -18, 0, 0, 0, 10, 0xFF, 0, 0xE1);
        geomVtxRecAppend(18, -18, 0, 0x420, 0, 10, 0xFF, 0, 0xE1);
        geomVtxRecAppend(18, 18, 0, 0x420, 0x420, 10, 0xFF, 0, 0xE1);
        geomVtxRecAppend(-18, 18, 0, 0, 0x420, 10, 0xFF, 0, 0xE1);
        uvVtxEndPoly();
        gfxPopMatrix();

        math_mtx4Identity(&mtx);
        mtx.m[0][0] = view.m[0][0];
        mtx.m[3][0] = view.m[3][0];
        mtxTranslateBy(&mtx, 160.0f, 120.0f, 0.0f);
        switch (hud->obj->getKind()) {
        case 0:
        case 1:
            if (getSubObjState(hud->world, hud->obj) == 0xB) {
                mtxRotateAxis(&mtx, roll + (flipped ? PI : 0.0f), 'z');
            } else {
                mtxRotateAxis(&mtx, (roll + (flipped ? PI : 0.0f)) * 0.5f, 'z');
            }
            break;
        case 2:
            mtxRotateAxis(&mtx, roll + (flipped ? PI : 0.0f), 'z');
            break;
        }
        addMatrixCmd(&mtx, 1);
        if (flipped) {
            gfxSetRenderMode(0x8B);
        } else {
            gfxSetRenderMode(0x6F);
        }
        uvVtxSavePos();
        scroll = (f32) angle * 1.0666666666667;
        texTop = ((s32) scroll - 32) << 5;
        geomVtxRecAppend(-48, -48, 0, -0x640, texTop, 0, 0xFF, 0, 0x91);
        geomVtxRecAppend(48, -48, 0, 0x640, texTop, 0, 0xFF, 0, 0x91);
        texBottom = ((s32) scroll + 64) << 5;
        geomVtxRecAppend(48, 48, 0, 0x640, texBottom, 0, 0xFF, 0, 0x91);
        geomVtxRecAppend(-48, 48, 0, -0x640, texBottom, 0, 0xFF, 0, 0x91);
        uvVtxEndPoly();
        gfxPopMatrix();
        if (sGameMode == 0xC) {
            isWide = 1;
        } else {
            isWide = 0;
        }
        if (isWide) {
            setTextFontIndex(5);
        } else {
            setTextFontIndex(4);
        }

        math_mtx4Identity(&mtx);
        mtx.m[0][0] = view.m[0][0];
        mtx.m[1][1] = view.m[1][1];
        mtxTranslateBy(&mtx, 160.0f, 120.0f, 0.0f);
        switch (hud->obj->getKind()) {
        case 0:
        case 1:
            if (getSubObjState(hud->world, hud->obj) == 0xB) {
                mtxRotateAxis(&mtx, roll + (flipped ? PI : 0.0f), 'z');
            } else {
                mtxRotateAxis(&mtx, (roll + (flipped ? PI : 0.0f)) * 0.5f, 'z');
            }
            break;
        case 2:
            mtxRotateAxis(&mtx, roll + (flipped ? PI : 0.0f), 'z');
            break;
        }
        addMatrixCmd(&mtx, 1);
        for (i = 0; i < 3; i++) {
            drawGaugeSlotValue(hud, &mtx, i, values, scroll);
        }
        setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
