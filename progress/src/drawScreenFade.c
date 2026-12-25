f64 getTimerSeconds(s32);
void geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos();
void uvVtxEndPoly();
void drawRotatedViewMatrix(void *);
void uploadModelMtx(void *);
void gfxPopMatrix();
void uvGfxStatePush();
void uvGfxStatePop();
void uvGfxStateSetFlags(s32);
void math_mtx4Identity(void *);
void math_mtx4Ortho(void *, f32, f32, f32, f32);

typedef struct {
    u8 fadeIn;
    u8 r, g, b;
    u8 alpha;
    u8 pad5[3];
    f32 duration;
    u8 hasHold;
    u8 hold;
} FadeConfig;

typedef struct {
    u8 pad0[0x14];
    u8 active;
    u8 pad15[3];
    f32 startTime;
    u8 pad1C[0x24];
    FadeConfig *config;
} ScreenFade;

/* Advances a full-screen fade overlay (fade in or out, with optional hold) by timer seconds and draws it as a translucent quad over the 320x240 screen; deactivates it once the fade and hold are done. */ void drawScreenFade(ScreenFade *fade) {
    f32 mtx[4][4];
    f32 alpha;
    f32 elapsedSec;
    f32 duration;
    f32 fadeRatio;
    f32 fadeLevel;

    if (fade->config != NULL) {
        elapsedSec = getTimerSeconds(0) - fade->startTime;
        duration = fade->config->duration;
        if (fade->config->hasHold) {
            duration += fade->config->hold;
        }
        if (elapsedSec >= duration) {
            fade->active = 0;
        }
        uvGfxStatePush();
        math_mtx4Ortho(mtx, 16.0f, 304.0f, 16.0f, 224.0f);
        uploadModelMtx(mtx);
        math_mtx4Identity(mtx);
        drawRotatedViewMatrix(mtx);
        uvGfxStateSetFlags(0x800000);
        if (elapsedSec <= fade->config->duration) {
            alpha = elapsedSec / fade->config->duration;
            if (fade->config->fadeIn) {
                fadeRatio = 1.0f - alpha;
            } else {
                fadeRatio = alpha;
            }
            alpha = fadeRatio * fade->config->alpha;
        } else {
            if (fade->config->fadeIn) {
                fadeLevel = 255.0f - fade->config->alpha;
            } else {
                fadeLevel = fade->config->alpha;
            }
            alpha = fadeLevel;
        }
        if (alpha < 0.0f) {
            alpha = 0.0f;
        } else if (alpha > 255.0f) {
            alpha = 255.0f;
        }
        uvVtxSavePos();
        geomVtxRecAppend(0, 0, 0, 0, 0, fade->config->r, fade->config->g, fade->config->b, (u32) alpha);
        geomVtxRecAppend(0x140, 0, 0, 0, 0, fade->config->r, fade->config->g, fade->config->b, (u32) alpha);
        geomVtxRecAppend(0x140, 0xF0, 0, 0, 0, fade->config->r, fade->config->g, fade->config->b, (u32) alpha);
        geomVtxRecAppend(0, 0xF0, 0, 0, 0, fade->config->r, fade->config->g, fade->config->b, (u32) alpha);
        uvVtxEndPoly();
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
