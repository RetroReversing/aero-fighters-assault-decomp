typedef struct { u8 *world; u8 *obj; s32 unk8; s32 player; } Hud;
void drawTextureRect(s32, s32, s32, s32, f32, f32, f32, f32);
void setRdpPrimAndFillColor(f32, f32, f32, f32);
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
void gfxSetRenderMode(s32);
extern u8 sGameMode;

/* Draws a HUD bar of the given size: the ratio of it in the fill colour (mode 1 fills from the left, mode 3 is the stacked two-row bar, otherwise from the right), and the rest in the background colour. */
void drawHudBar(Hud *hud, f32 ratio, s32 x, s32 y, s32 w, s32 h, f32 fillR, f32 fillG, f32 fillB, f32 fillA, f32 bgR, f32 bgG, f32 bgB, f32 bgA, u8 mode)
{
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    s32 y2;
    s32 x2;
    f32 emptyRatio;
    s32 wide;

    emptyRatio = 1.0f - ratio;
    uvGfxStatePush();
    uvGfxStateSetFlags(0x04C00000);
    gfxSetRenderMode(0x94);
    if (mode == 3) {
        if (sGameMode == 0xC) {
            wide = 1;
        } else {
            wide = 0;
        }
        if (wide) {
            x0 = x / 2;
            x1 = x / 2 + w / 2;
            if (hud->player == 0) {
                y0 = y / 2 + 0x70;
                y1 = y / 2 + (s32) (h * ratio) / 2 + 0x70;
            } else {
                y0 = y / 2 + 8;
                y1 = y / 2 + (s32) (h * ratio) / 2 + 8;
            }
        } else {
            x0 = x;
            x1 = x + w;
            y0 = y;
            y1 = y + (s32) (h * ratio);
        }
        setRdpPrimAndFillColor(fillR, fillG, fillB, fillA);
        drawTextureRect(x0, x1, y0, y1, 0.0f, 1.0f, 0.0f, 1.0f);
        if (emptyRatio > 0.0f) {
            if (sGameMode == 0xC) {
                wide = 1;
            } else {
                wide = 0;
            }
            if (wide) {
                if (hud->player == 0) {
                    y2 = y1;
                    y1 = y0 + h / 2;
                } else {
                    y2 = y1;
                    y1 = y0 + h / 2;
                }
            } else {
                y2 = y1;
                y1 = y0 + h;
            }
            setRdpPrimAndFillColor(bgR, bgG, bgB, bgA);
            drawTextureRect(x0, x1, y2, y1, 0.0f, 1.0f, 0.0f, 1.0f);
        }
    } else {
        y0 = y;
        y1 = y + h;
        if (mode == 1) {
            x0 = x;
            x1 = x + (s32) (w * ratio);
        } else {
            x0 = x + (s32) (w * emptyRatio);
            x1 = x + w;
        }
        setRdpPrimAndFillColor(fillR, fillG, fillB, fillA);
        drawTextureRect(x0, x1, y0, y1, 0.0f, 1.0f, 0.0f, 1.0f);
        if (ratio < 1.0f) {
            if (mode == 1) {
                x1 = x + (s32) (w * ratio);
                x2 = x + (s32) (w * 1.0f);
            } else {
                x1 = x;
                x2 = x + (s32) (w * emptyRatio);
            }
            setRdpPrimAndFillColor(bgR, bgG, bgB, bgA);
            drawTextureRect(x1, x2, y0, y1, 0.0f, 1.0f, 0.0f, 1.0f);
        }
    }
    uvGfxStatePop();
}
