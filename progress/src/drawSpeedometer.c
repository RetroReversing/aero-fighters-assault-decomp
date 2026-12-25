typedef struct { f32 m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33; } Mat;
typedef struct { u8 *world; u8 *obj; u8 pad8[4]; s32 unkC; s32 spriteA; s32 pad14[3]; s32 sprite20; u8 pad24[0x54]; s32 flags; } Hud;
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
extern char sSpeedLabelFmt[];
extern u8 sGameMode;

/* Draws the HUD speedometer: a gauge bar whose position follows speed (km/h), plus a scrolling scale of speed labels around the needle. */ void drawSpeedometer(Hud *hud, f32 speed) {
    s32 tickSpeed;
    s32 kmh;
    f32 needleOffset;
    char numText[0x18];
    f32 texS0;
    f32 texS1;
    f32 texT[2];
    Mat hudMtx;
    f32 mtxScaleX;
    f32 mtxScaleY;
    s32 isWide;
    f32 gaugeX;
    f32 gaugeTop;
    f32 gaugeBottom;
    s32 labelX;
    s32 labelY;

    if (hud->flags & 0x80) {
        uvGfxStatePush();
        mtxCopy(&hudMtx, hud->world + 0x7174);
        speed = speed * 3.6;
        if (sGameMode == 0xC) {
            isWide = 1;
        } else {
            isWide = 0;
        }
        if (isWide) {
            gaugeX = 110.0f;
            if (hud->unkC == 0) {
                gaugeTop = 154.0f;
                gaugeBottom = 194.0f;
            } else {
                gaugeTop = 50.0f;
                gaugeBottom = 90.0f;
            }
        } else {
            gaugeX = 68.0f;
            gaugeTop = 84.0f;
            gaugeBottom = 164.0f;
            uvGfxStateClearFlags(0x400000);
        }
        kmh = speed;
        needleOffset = (s32) (kmh * 8.0f / 99.0f);
        needleOffset = (s32) (needleOffset + 1.5f);
        texS0 = 1.0f;
        texS1 = 9.0f;
        texT[1] = 44.0f + needleOffset;
        texT[0] = 4.0f + needleOffset;
        gfxSetRenderMode(0x7B);
        setRdpPrimAndFillColor(0.0f, 1.0f, 0.0f, 0.568f);
        drawTextureRect(gaugeX, gaugeX + 8.0f, gaugeTop, gaugeBottom, texS0 * 0.125f, texS1 * 0.125f, texT[0] * 0.125f, texT[1] * 0.125f);
        if (sGameMode != 0xC && (hud->flags & 0x100)) {
            uvSprtDraw(hud->spriteA);
        }
        labelX = 41.0f * hudMtx.m00 + hudMtx.m30 - 8.0f;
        labelY = 126.0f * hudMtx.m11 + hudMtx.m31;
        mtxScaleX = hudMtx.m00;
        mtxScaleY = hudMtx.m11;
        if (sGameMode == 0xC) {
            isWide = 1;
        } else {
            isWide = 0;
        }
        if (isWide) {
            labelX -= 10;
        }
        applySpriteProps(hud->sprite20, 2, labelX, labelY, 0);
        uvSprtDraw(hud->sprite20);
        uvGfxStateSetFlags(0x400000);
        if (sGameMode == 0xC) {
            isWide = 1;
        } else {
            isWide = 0;
        }
        if (isWide) {
            labelX = 110;
        } else {
            labelX = 68;
        }
        if (absFloat(mtxScaleY) < 1e-06f) {
            mtxScaleY = 1e-06f;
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
        setTextRgba(0xFF, 0xFF, 0xFF, 0x64);
        for (tickSpeed = 0; tickSpeed != 3000; tickSpeed += 100) {
            if (tickSpeed >= kmh - 0xD5 && tickSpeed <= kmh + 0xE1) {
                formatText(numText, sSpeedLabelFmt, tickSpeed);
                needleOffset = (tickSpeed - kmh) * 16.0f * 0.01f;
                drawTextAt((0x43 - (s32) (getCurFontTextWidth(numText) * (1.0f / mtxScaleY))) * mtxScaleX + hudMtx.m30, (119.0f + needleOffset) * mtxScaleY + hudMtx.m31, numText);
            }
        }
        uvGfxStatePop();
    }
}
