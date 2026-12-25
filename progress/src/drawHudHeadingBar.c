typedef struct { f32 m[4][4]; } Mat;
typedef struct { u8 *world; u8 pad4[0x24]; s32 bar; s32 pip; s32 pipEdge; u8 pad34[8]; s32 pip2; s32 pip2Edge; u8 pad44[8]; s32 dir[8]; u8 pad6C[0xC]; s32 flags; } Hud;
extern "C" {
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void gfxSetRenderMode(s32);
void mtxCopy(Mat *, void *);
s16 geomVtxRecAppend(s32, s32, s32, s16, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void uvSprtDraw(s32);
void applySpriteProps(s32, ...);
u8 *getObjectSlot(u8 *, s32);
u8 getVehicleActive(u8 *);
f32 computeHeadingDeltaToTarget(u8 *, u8 *);
extern u8 sGameMode;

void drawHudHeadingBar(Hud *hud, f32 yaw);
}

/* Draws the HUD heading strip for the player: the scrolling compass bar with its eight direction markers, plus the pips pointing at the target(s), in the HUD's current view transform. */
void drawHudHeadingBar(Hud *hud, f32 yaw) {
    f32 heading;
    s32 off;
    s32 idx;
    s32 isWide;
    s32 s0;
    s32 s1;
    s32 sprite;
    f32 deltaA;
    f32 deltaB;
    f32 angA;
    f32 angB;
    f32 x0;
    f32 x1;
    Mat mtx;

    if (hud->flags & 0x400) {
        uvGfxStatePush();
        mtxCopy(&mtx, hud->world + 0x7174);
        heading = 57.29578f * -yaw;
        while (heading > 360.0f) {
            heading -= 360.0f;
        }
        while (heading < 0.0f) {
            heading += 360.0f;
        }
        if (sGameMode == 0xC) {
            isWide = 1;
        } else {
            isWide = 0;
        }
        if (!isWide) {
            s32 y0;
            s32 y1;
            s32 t0;
            s32 t1;
            f32 width;

            gfxSetRenderMode(0x6D);
            uvVtxSavePos();
            x0 = 120.0f;
            width = 80.0f;
            x1 = x0 + width;
            y0 = 0xC3;
            y1 = 0xC9;
            t0 = 0;
            t1 = 0x100;
            off = (s32) (heading * 32.0f * 256.0f / 360.0f) + 0x10U;
            s0 = off + 0x1D00;
            s1 = off + 0x2700;
            geomVtxRecAppend(x0, y0, 0, s0, t0, 0, 0xFF, 0, 0xE1);
            geomVtxRecAppend(x1, y0, 0, s1, t0, 0, 0xFF, 0, 0xE1);
            geomVtxRecAppend(x1, y1, 0, s1, t1, 0, 0xFF, 0, 0xE1);
            geomVtxRecAppend(x0, y1, 0, s0, t1, 0, 0xFF, 0, 0xE1);
            uvVtxEndPoly();
            uvSprtDraw(hud->bar);
            if (*(u8 **) (hud->world + 0x6FBC) != 0) {
                deltaB = computeHeadingDeltaToTarget(getObjectSlot(hud->world, 1), *(u8 **) (hud->world + 0x6FBC));
            } else {
                deltaB = 0.0f;
            }
            deltaA = deltaB;
            if (*(u8 **) (hud->world + 0x6F00) != 0) {
                deltaB = computeHeadingDeltaToTarget(getObjectSlot(hud->world, 1), *(u8 **) (hud->world + 0x6F00));
            } else {
                deltaB = 0.0f;
            }
        } else {
            if (getVehicleActive(getObjectSlot(hud->world, 1))) {
                deltaB = computeHeadingDeltaToTarget(getObjectSlot(hud->world, 1), getObjectSlot(hud->world, 2));
            } else {
                deltaB = 0.0f;
            }
            deltaA = deltaB;
            if (getVehicleActive(getObjectSlot(hud->world, 2))) {
                deltaB = computeHeadingDeltaToTarget(getObjectSlot(hud->world, 2), getObjectSlot(hud->world, 1));
            } else {
                deltaB = 0.0f;
            }
            off = (s32) (heading * 32.0f * 256.0f / 360.0f) + 0x10U;
        }
        idx = off >> 5;
        angA = 57.29578f * deltaA;
        while (angA > 360.0f) {
            angA -= 360.0f;
        }
        while (angA < 0.0f) {
            angA += 360.0f;
        }
        angB = 57.29578f * deltaB;
        while (angB > 360.0f) {
            angB -= 360.0f;
        }
        while (angB < 0.0f) {
            angB += 360.0f;
        }
        if (sGameMode == 0xC) {
            isWide = 1;
        } else {
            isWide = 0;
        }
        if (!isWide) {
            off = idx;
            if (off > 0x80) {
                off -= 0x100;
            }
            if (off >= -0x27 && off < 0x28) {
                applySpriteProps(hud->dir[0], 2, 0x9C - off, 0xCA, 0);
                uvSprtDraw(hud->dir[0]);
            }
            off = idx - 0x20;
            if (off > 0x80) {
                off -= 0x100;
            }
            if (off >= -0x27 && off < 0x28) {
                applySpriteProps(hud->dir[1], 2, 0x99 - off, 0xCA, 0);
                uvSprtDraw(hud->dir[1]);
            }
            off = idx - 0x40;
            if (off > 0x80) {
                off -= 0x100;
            }
            if (off >= -0x27 && off < 0x28) {
                applySpriteProps(hud->dir[2], 2, 0x9C - off, 0xCA, 0);
                uvSprtDraw(hud->dir[2]);
            }
            off = idx - 0x60;
            if (off > 0x80) {
                off -= 0x100;
            }
            if (off >= -0x27 && off < 0x28) {
                applySpriteProps(hud->dir[3], 2, 0x99 - off, 0xCA, 0);
                uvSprtDraw(hud->dir[3]);
            }
            off = idx - 0x80;
            if (off < -0x80) {
                off += 0x100;
            }
            if (off >= -0x27 && off < 0x28) {
                applySpriteProps(hud->dir[4], 2, 0x9C - off, 0xCA, 0);
                uvSprtDraw(hud->dir[4]);
            }
            off = idx - 0xA0;
            if (off < -0x80) {
                off += 0x100;
            }
            if (off >= -0x27 && off < 0x28) {
                applySpriteProps(hud->dir[5], 2, 0x99 - off, 0xCA, 0);
                uvSprtDraw(hud->dir[5]);
            }
            off = idx - 0xC0;
            if (off < -0x80) {
                off += 0x100;
            }
            if (off >= -0x27 && off < 0x28) {
                applySpriteProps(hud->dir[6], 2, 0x9C - off, 0xCA, 0);
                uvSprtDraw(hud->dir[6]);
            }
            off = idx - 0xE0;
            if (off < -0x80) {
                off += 0x100;
            }
            if (off >= -0x27 && off < 0x28) {
                applySpriteProps(hud->dir[7], 2, 0x99 - off, 0xCA, 0);
                uvSprtDraw(hud->dir[7]);
            }
        }
        if (hud->flags & 8) {
            if (hud->flags & 0x2000) {
                off = angB * 256.0f / 360.0f;
                if (off > 0x80) {
                    off -= 0x100;
                }
                if (off < -0x28) {
                    off = -0x28;
                    sprite = hud->pipEdge;
                } else if (off > 0x28) {
                    off = 0x28;
                    sprite = hud->pipEdge;
                } else {
                    sprite = hud->pip;
                }
                if (sGameMode == 0xC) {
                    isWide = 1;
                } else {
                    isWide = 0;
                }
                if (isWide) {
                    applySpriteProps(sprite, 2, 0x9A - off, 0xDA, 0);
                } else {
                    applySpriteProps(sprite, 2, 0x9A - off, 0xD0, 0);
                }
                uvSprtDraw(sprite);
            }
            if (hud->flags & 0x1000) {
                off = angA * 256.0f / 360.0f;
                if (off > 0x80) {
                    off -= 0x100;
                }
                if (off < -0x28) {
                    off = -0x28;
                    sprite = hud->pip2Edge;
                } else if (off > 0x28) {
                    off = 0x28;
                    sprite = hud->pip2Edge;
                } else {
                    sprite = hud->pip2;
                }
                if (sGameMode == 0xC) {
                    isWide = 1;
                } else {
                    isWide = 0;
                }
                if (isWide) {
                    applySpriteProps(sprite, 2, 0x9A - off, 0x72, 0);
                } else {
                    applySpriteProps(sprite, 2, 0x9A - off, 0xD0, 0);
                }
                uvSprtDraw(sprite);
            }
        }
        uvGfxStatePop();
    }
}
