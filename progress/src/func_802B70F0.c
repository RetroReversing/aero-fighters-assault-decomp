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

void func_802B70F0(Hud *hud, Mat *viewMtx, Mat *blipMtx, f32 *heading, s32 r, s32 g, s32 b, u8 highlight, u8 square, u8 above) {
    f32 dx;
    f32 dy;
    f32 angle;
    f32 dist;
    s32 x;
    s32 y;
    Mat mtx;
    f32 scale;
    s32 wide;
    Mat hudMtx;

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
        dist = f32Sqrt(dx * dx + dy * dy);
        if (dist <= 0.0f) {
            dist = 0.01f;
        }
        angle = approxAtan2(dy / dist, dx / dist) - *heading;
        angle += 1.5707963f;
        if (angle > 3.1415927f) {
            angle -= 6.2831855f;
        }
        if (angle <= -3.1415927f) {
            angle += 6.2831855f;
        }
        if (highlight) {
            r = 0xF8;
            g = 0xB8;
            b = 0x60;
        }
        mtxCopy(&hudMtx, hud->world + 0x7174);
        math_mtx4Identity(&mtx);
        mtxRotateAxis(&mtx, angle, 'z');
        mtxTranslateBy(&mtx, 0.0f, dist, 0.0f);
        x = mtx.m[3][0] + 264.0f * scale;
        y = mtx.m[3][1] + 51.0f;
        if (sGameMode == 0xC) {
            wide = 1;
        } else {
            wide = 0;
        }
        if (wide) {
            x += 0x25;
            if (getObjectSlot(hud->world, 1) == hud->objId) {
                y -= 4;
            } else {
                y += 5;
            }
        }
        uvVtxSavePos();
        if (square) {
            geomVtxRecAppend(x - 2.5f, y, 0, 0, 0, r, g, b, 0x9E);
            geomVtxRecAppend(x - 2.5f, y - 2.5f, 0, 0, 0, r, g, b, 0x9E);
            geomVtxRecAppend(x + 2.5f, y - 2.5f, 0, 0, 0, r, g, b, 0x9E);
            geomVtxRecAppend(x + 2.5f, y, 0, 0, 0, r, g, b, 0x9E);
        } else if (above) {
            uvVtxSavePos();
            geomVtxRecAppend(x - 2.5f, y, 0, 0, 0, r, g, b, 0x9E);
            geomVtxRecAppend(x + 2.5f, y, 0, 0, 0, r, g, b, 0x9E);
            geomVtxRecAppend(x, y + 2.5f, 0, 0, 0, r, g, b, 0x9E);
        } else {
            geomVtxRecAppend(x - 2.5f, y, 0, 0, 0, r, g, b, 0x9E);
            geomVtxRecAppend(x, y - 2.5f, 0, 0, 0, r, g, b, 0x9E);
            geomVtxRecAppend(x + 2.5f, y, 0, 0, 0, r, g, b, 0x9E);
        }
        uvVtxEndPoly();
        uvGfxStatePop();
    }
}
