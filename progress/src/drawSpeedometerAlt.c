typedef struct { f32 m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33; } Mat;
typedef struct { u8 *world; u8 *obj; u8 pad8[4]; s32 unkC; s32 pad10; s32 spriteA; s32 pad18[3]; s32 sprite24; u8 pad28[0x50]; s32 flags; } Hud;
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
void uvGfxStateClearFlags(s32);
void gfxSetRenderMode(s32);
void mtxCopy(Mat *, void *);
void setRdpPrimAndFillColor(f32, f32, f32, f32);
void drawTextureRect(s32, s32, s32, s32, f32, f32, f32, f32);
void uvSprtDraw(s32);
void applySpriteProps(s32, ...);
f32 absFloat(f32);
void setTextFontIndex(s32);
void setTextRgba(u8, u8, u8, u8);
void formatText(char *, char *, ...);
s32 getCurFontTextWidth(char *);
void drawTextAt(s32, s32, char *);
extern char sSpeedLabelFmtAlt[];
extern u8 sGameMode;

/* Draws the alternate HUD speedometer (flag 0x20 path): a gauge bar that follows speed in km/h, with a scrolling scale of speed labels beside it. */ void drawSpeedometerAlt(Hud *hud, f32 speed) {
    s32 i;
    s32 kmh;
    char numText[0x18];
    f32 texS0;
    f32 texS1;
    f32 texT[2];
    Mat hudMtx;
    f32 mtxScaleX;
    f32 mtxScaleY;
    s32 isWide;
    f32 gaugeX;
    f32 yy[2];
    f32 needleOffset;
    s32 labelX;
    s32 labelY;
    f32 labelDy;

    u8 *world;

    if (hud->flags & 0x20) {
        world = hud->world;
        if (*(s32 *) (world + 0x7168) == 4) {
            speed += 3000.0f;
        }
        uvGfxStatePush();
        mtxCopy(&hudMtx, hud->world + 0x7174);
        if (sGameMode == 0xC) {
            isWide = 1;
        } else {
            isWide = 0;
        }
        if (isWide) {
            if (hud->unkC == 0) {
                yy[1] = 154.0f;
                yy[0] = 194.0f;
            } else {
                yy[1] = 50.0f;
                yy[0] = 90.0f;
            }
            gaugeX = 195.0f;
            gaugeX += 5.0f;
        } else {
            gaugeX = 244.0f;
            yy[1] = 84.0f;
            yy[0] = 164.0f;
            uvGfxStateClearFlags(0x400000);
        }
        texS0 = 8.0f;
        texS1 = 0.0f;
        needleOffset = speed * 8.0f / 99.0f + 1.5f;
        texT[1] = 44.0f + needleOffset;
        texT[0] = 4.0f + needleOffset;
        gfxSetRenderMode(0x7B);
        setRdpPrimAndFillColor(0.0f, 1.0f, 0.0f, 0.568f);
        drawTextureRect(gaugeX, gaugeX + 8.0f, yy[1], yy[0], texS0 * 0.125f, texS1 * 0.125f, texT[0] * 0.125f, texT[1] * 0.125f);
        uvGfxStateSetFlags(0x400000);
        mtxScaleX = hudMtx.m00;
        mtxScaleY = hudMtx.m11;
        if (sGameMode != 0xC && (hud->flags & 0x40)) {
            uvSprtDraw(hud->spriteA);
        }
        labelX = 277.0f * mtxScaleX + hudMtx.m30 + 3.0f;
        labelY = 126.0f * mtxScaleY + hudMtx.m31;
        if (sGameMode == 0xC) {
            isWide = 1;
        } else {
            isWide = 0;
        }
        if (isWide) {
            labelX += 10;
        }
        if (hud->flags & 0x20) {
            applySpriteProps(hud->sprite24, 9, 0x29, 2, labelX, labelY, 0);
            uvSprtDraw(hud->sprite24);
        }
        if (!(hud->flags & 0x40)) {
            uvGfxStatePop();
            return;
        }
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
        uvGfxStatePop();
        setTextRgba(0xFF, 0xFF, 0xFF, 0x64);
        kmh = speed;
        for (i = 0; i != 20000; i += 100) {
            if (i >= kmh - 0xD5 && i <= kmh + 0xE1) {
                formatText(numText, sSpeedLabelFmtAlt, i);
                labelDy = (i - kmh) * 16.0f * 0.01f;
                drawTextAt(254.0f * mtxScaleX + hudMtx.m30, (119.0f + labelDy) * mtxScaleY + hudMtx.m31, numText);
            }
        }
    }
}
