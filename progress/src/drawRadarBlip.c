typedef struct { f32 m[4][4]; } Mat;
typedef struct { u8 *world; s32 objId; u8 pad8[0x70]; s32 flags; u8 pad7C[0x1B9]; u8 zoomed; } Hud;
void mtxCopy(Mat *, void *);
void geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void mtxTranslateBy(Mat *, f32, f32, f32);
void mtxRotateAxis(Mat *, f32, u8);
void math_mtx4Identity(Mat *);
f32 f32Sqrt(f32);
f32 approxAtan2(f32, f32);
s32 getObjectSlot(u8 *, s32);
extern u8 sGameMode;

/* Draws one radar blip (square, triangle, or up-pointing triangle) at its bearing and distance from the viewer, when the HUD radar flag 0x200 is set. */ void drawRadarBlip(Hud *hud, Mat *viewMtx, Mat *blipMtx, f32 *heading, s32 red, s32 green, s32 blue, u8 isHighlight, u8 isSquare, u8 isAbove) {
    f32 dx;
    f32 dy;
    f32 bearing;
    f32 distance;
    s32 screenX;
    s32 screenY;
    Mat blipLocalMtx;
    f32 scale;
    s32 isWideHud;
    Mat worldMtx;

    if (hud->flags & 0x200) {
        scale = 1.0f / *(f32 *) (hud->world + 0x7174);
        uvGfxStatePush();
        if (hud->zoomed) {
            dx = (viewMtx->m[3][0] - blipMtx->m[3][0]) * 2 / 76.0f;
            dy = (viewMtx->m[3][1] - blipMtx->m[3][1]) * 2 / 76.0f;
        } else {
            dx = (viewMtx->m[3][0] - blipMtx->m[3][0]) * 0.45f / 76.0f;
            dy = (viewMtx->m[3][1] - blipMtx->m[3][1]) * 0.45f / 76.0f;
        }
        distance = f32Sqrt(dx * dx + dy * dy);
        if (distance <= 0.0f) {
            distance = 0.01f;
        }
        bearing = approxAtan2(dy / distance, dx / distance) - *heading;
        bearing += 1.5707963f;
        if (bearing > 3.1415927f) {
            bearing -= 6.2831855f;
        }
        if (bearing <= -3.1415927f) {
            bearing += 6.2831855f;
        }
        if (isHighlight) {
            red = 0xF8;
            green = 0xB8;
            blue = 0x60;
        }
        mtxCopy(&worldMtx, hud->world + 0x7174);
        math_mtx4Identity(&blipLocalMtx);
        mtxRotateAxis(&blipLocalMtx, bearing, 'z');
        mtxTranslateBy(&blipLocalMtx, 0.0f, distance, 0.0f);
        screenX = blipLocalMtx.m[3][0] + 264.0f * scale;
        screenY = blipLocalMtx.m[3][1] + 51.0f;
        if (sGameMode == 0xC) {
            isWideHud = 1;
        } else {
            isWideHud = 0;
        }
        if (isWideHud) {
            screenX += 0x25;
            if (getObjectSlot(hud->world, 1) == hud->objId) {
                screenY -= 4;
            } else {
                screenY += 5;
            }
        }
        uvVtxSavePos();
        if (isSquare) {
            geomVtxRecAppend(screenX - 2.5f, screenY, 0, 0, 0, red, green, blue, 0x9E);
            geomVtxRecAppend(screenX - 2.5f, screenY - 2.5f, 0, 0, 0, red, green, blue, 0x9E);
            geomVtxRecAppend(screenX + 2.5f, screenY - 2.5f, 0, 0, 0, red, green, blue, 0x9E);
            geomVtxRecAppend(screenX + 2.5f, screenY, 0, 0, 0, red, green, blue, 0x9E);
        } else if (isAbove) {
            uvVtxSavePos();
            geomVtxRecAppend(screenX - 2.5f, screenY, 0, 0, 0, red, green, blue, 0x9E);
            geomVtxRecAppend(screenX + 2.5f, screenY, 0, 0, 0, red, green, blue, 0x9E);
            geomVtxRecAppend(screenX, screenY + 2.5f, 0, 0, 0, red, green, blue, 0x9E);
        } else {
            geomVtxRecAppend(screenX - 2.5f, screenY, 0, 0, 0, red, green, blue, 0x9E);
            geomVtxRecAppend(screenX, screenY - 2.5f, 0, 0, 0, red, green, blue, 0x9E);
            geomVtxRecAppend(screenX + 2.5f, screenY, 0, 0, 0, red, green, blue, 0x9E);
        }
        uvVtxEndPoly();
        uvGfxStatePop();
    }
}
