typedef struct { s32 v[2]; } Pair;
typedef struct { f32 m[4][4]; } Mat;
typedef struct { u8 *world; u8 *obj; u8 pad8[0x10]; s32 spriteA; s32 spriteB; u8 pad20[0x58]; s32 flags; } Hud;
void addMatrixCmd(Mat *, s32);
void geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
u8 *getObjectSlot(u8 *, s32);
f32 getPhaseProgress(void *);
s32 getResultScore(u8 *, s32);
f32 getStatCurrent(void *);
f32 getStatMax(void *);
void gfxPopMatrix(void);
void gfxSetRenderMode(s32);
void math_mtx4Identity(Mat *);
void math_mtx4Ortho(Mat *, f32, f32, f32, f32);
void mtxCopy(Mat *, void *);
void setTextFontIndex(s32);
void setTextRgba(u8, u8, u8, u8);
void uploadModelMtx(Mat *);
void uvGfxStateClearFlags(s32);
void uvGfxStatePop(void);
void uvGfxStatePush(void);
void uvGfxStateSetFlags(s32);
void uvSprtDraw(s32);
void drawTextAt(s32, s32, char *);
void formatText(char *, char *, s32);
void func_802B8708(Hud *, f32, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, s32);
void uvVtxEndPoly(void);
void uvVtxSavePos(void);
extern Pair D_80326838;
extern Pair D_80326840;
extern Pair D_80326848;
extern Pair D_80326850;
extern char D_80326858[];
extern char D_80326860[];
extern u8 gCoinCount;
extern u8 sGameMode;
#define WIDE() (sGameMode == 0xC ? 1 : 0)

/* Draws the player's HUD status panel: the health/fuel gauge bar, the pip row, the optional count meter, phase gauges, and coin and score text when enabled. */ void drawHudStatus(Hud *hud, s32 arg1, s32 pipCount) {
    f32 max;
    f32 cur;
    f32 frac;
    Mat sp174;
    Mat sp134;
    s32 x0;
    s32 x1;
    s32 i;
    f32 yoff;
    s32 sp120;
    s32 y;
    s32 y2;
    u8 *obj;
    s32 coins;
    s32 wide;
    s32 n;
    Mat spC8;
    Pair spC0;
    Pair spB8;
    Pair spB0;
    Pair spA8;
    char text[0x2C];


    if (hud->flags & 2) {
        uvGfxStatePush();
        math_mtx4Ortho(&spC8, 16.0f, 304.0f, 16.0f, 224.0f);
        uploadModelMtx(&spC8);
        uvGfxStateClearFlags(0x400000);
        uvGfxStateSetFlags(0x800000);
        mtxCopy(&sp174, hud->world + 0x7174);
        math_mtx4Identity(&sp134);
        sp134.m[0][0] = sp174.m[0][0];
        addMatrixCmd(&sp134, 1);
        max = getStatMax(hud->obj);
        cur = getStatCurrent(hud->obj);
        frac = cur / max;
        if (frac < 0.0f) {
            frac = 0.0f;
        } else if (frac > 100.0f) {
            frac = 100.0f;
        }
        if ((frac <= 0.02f) && (cur > 0.0f)) {
            frac = 0.02f;
        }
        if (getObjectSlot(hud->world, 1) == hud->obj) {
            if (sGameMode == 0xC) {
                yoff = 0.0f;
            } else {
                yoff = 5.0f;
            }
        } else {
            yoff = 0.0f;
        }
        if (sGameMode == 0xC) {
            wide = 1;
        } else {
            wide = 0;
        }
        if (wide) {
            x0 = 0x3B;
            x1 = 0x59;
        } else {
            x0 = 0x1F;
            x1 = 0x3C;
        }
        gfxSetRenderMode(0x90);
        uvVtxSavePos();
        max = 38.0f * frac;
        y = 42.0f - yoff;
        geomVtxRecAppend(x0, y, 0, 0, 0, 0, 0xFF, 0, 0x64);
        geomVtxRecAppend(x1, y, 0, 0x3C0, 0, 0, 0xFF, 0, 0x64);
        y2 = y + max;
        geomVtxRecAppend(x1, y2, 0, 0x3C0, (s32) max << 5, 0, 0xFF, 0, 0x64);
        geomVtxRecAppend(x0, y2, 0, 0, (s32) max << 5, 0, 0xFF, 0, 0x64);
        uvVtxEndPoly();
        if (frac < 1.0f) {
            uvVtxSavePos();
            y = 42.0f + max - yoff;
            geomVtxRecAppend(x0, y, 0, 0, (s32) max << 5, 0, 0, 0, 0x64);
            geomVtxRecAppend(x1, y, 0, 0x3C0, (s32) max << 5, 0, 0, 0, 0x64);
            y = 80.0f - yoff;
            geomVtxRecAppend(x1, y, 0, 0x3C0, 0x4C0, 0, 0, 0, 0x64);
            geomVtxRecAppend(x0, y, 0, 0, 0x4C0, 0, 0, 0, 0x64);
            uvVtxEndPoly();
        }
        spC0 = D_80326838;
        spB8 = D_80326840;
        spB0 = D_80326848;
        spA8 = D_80326850;
        gfxSetRenderMode(0x8A);
        for (i = 0; i < 2; i++) {
            if (i < pipCount) {
 n = 0xFF;
 } else {
 n = 0;
 }
            if (sGameMode == 0xC) {
                wide = 1;
            } else {
                wide = 0;
            }
            if (wide) {
                x0 = spC0.v[i] + 28.8;
                x1 = x0 + 5;
            } else {
                x0 = spC0.v[i];
                x1 = spB8.v[i];
            }
            uvVtxSavePos();
            geomVtxRecAppend(x0, spB0.v[i] - yoff, 0, 0, 0, 0, n, 0, 0x64);
            geomVtxRecAppend(x1, spB0.v[i] - yoff, 0, 0xA0, 0, 0, n, 0, 0x64);
            geomVtxRecAppend(x1, spA8.v[i] - yoff, 0, 0xA0, 0x2A0, 0, n, 0, 0x64);
            geomVtxRecAppend(x0, spA8.v[i] - yoff, 0, 0, 0x2A0, 0, n, 0, 0x64);
            uvVtxEndPoly();
        }
        if (hud->flags & 0x800) {
            if (arg1 > 10) {
                arg1 = 10;
            }
            if (sGameMode == 0xC) {
                wide = 1;
            } else {
                wide = 0;
            }
            if (wide) {
                x1 = 0x36;
                x0 = 0x29;
            } else {
                x1 = 0x1A;
                x0 = 0x1C;
            }
            sp120 = x0 + 8;
            if (getObjectSlot(hud->world, 1) == hud->obj) {
                if (sGameMode == 0xC) {
                    yoff = 10.0f;
                } else {
                    yoff = 0.0f;
                }
            } else {
                yoff = 10.0f;
            }
            x0 = x0 - yoff;
            sp120 = sp120 - yoff;
            gfxSetRenderMode(0x89);
            uvVtxSavePos();
            geomVtxRecAppend(x1, x0, 0, 0, 0, 0, 0xFF, 0, 0x64);
            n = arg1 * 4;
            y2 = (n - 1) << 5;
            geomVtxRecAppend(x1 + n, x0, 0, y2, 0, 0, 0xFF, 0, 0x64);
            geomVtxRecAppend(x1 + n, sp120, 0, y2, 0xE0, 0, 0xFF, 0, 0x64);
            geomVtxRecAppend(x1, sp120, 0, 0, 0xE0, 0, 0xFF, 0, 0x64);
            uvVtxEndPoly();
            if (n - 1 < 0x27) {
                if (sGameMode == 0xC) {
                    x1 = n + 0x1A + 28.8;
                    y = 0x5E;
                } else {
                    x1 = n + 0x1A;
                    y = 0x42;
                }
                uvVtxSavePos();
                geomVtxRecAppend(x1, x0, 0, 0, 0, 0, 0, 0, 0x64);
                geomVtxRecAppend(y, x0, 0, 0, 0, 0, 0, 0, 0x64);
                geomVtxRecAppend(y, sp120, 0, 0, 0, 0, 0, 0, 0x64);
                geomVtxRecAppend(x1, sp120, 0, 0, 0, 0, 0, 0, 0x64);
                uvVtxEndPoly();
            }
            do { } while (0);
        }
        obj = hud->obj;
        yoff = getPhaseProgress(obj + 0x1204);
        if (sGameMode == 0xC) {
            wide = 1;
        } else {
            wide = 0;
        }
        if (wide) {
            x0 = 0x189;
        } else {
            uvSprtDraw(hud->spriteB);
            x0 = 0xED;
        }
        func_802B8708(hud, yoff, x0, 0x54, 5, 0x50, 0.0f, 1.0f, 0.0f, 0.39215687f, 0.0f, 0.0f, 0.0f, 0.39215687f, 3);
        obj = hud->obj;
        yoff = getPhaseProgress(obj + 0x1070);
        if (sGameMode == 0xC) {
            wide = 1;
        } else {
            wide = 0;
        }
        if (wide) {
            x0 = 0xF0;
        } else {
            uvSprtDraw(hud->spriteA);
            x0 = 0x4E;
        }
        func_802B8708(hud, yoff, x0, 0x54, 5, 0x50, 0.0f, 1.0f, 0.0f, 0.39215687f, 0.0f, 0.0f, 0.0f, 0.39215687f, 3);
        if (hud->flags & 0x4000) {
            coins = gCoinCount;
 formatText(text, D_80326858, coins);
            setTextRgba(0, 0xFF, 0, 0x64);
            setTextFontIndex(7);
            drawTextAt(0x16, 0x45, text);
            coins = getResultScore(hud->world, 1);
            formatText(text, D_80326860, coins);
            setTextRgba(0xFF, 0xFF, 0xFF, 0x64);
            setTextFontIndex(4);
            drawTextAt(0x16, 0x12, text);
        }
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
