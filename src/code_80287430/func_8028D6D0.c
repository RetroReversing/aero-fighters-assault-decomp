#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK flushSpriteDrawRequests();
M2C_UNK func_8022149C(M2C_UNK *);
M2C_UNK uploadModelMtx(M2C_UNK *);
M2C_UNK uvGfxStatePush();
M2C_UNK uvGfxStatePop();
M2C_UNK uvGfxStateSetFlags(M2C_UNK);
M2C_UNK uvGfxStateClearFlags(M2C_UNK);
M2C_UNK math_mtx4Ortho(f32 *, f32, f32, f32, f32);
M2C_UNK func_8023413C(s32);
M2C_UNK drawBriefingScreen(void *);
M2C_UNK drawThreatPanel(void *);
M2C_UNK drawCoordPanel(s32);
M2C_UNK updateHudAlarm(void *, f32);
M2C_UNK drawBevelBox(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK uvDrawScreenMask(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK math_mtx4Identity(M2C_UNK *);
extern u8 sGameMode;

/* Draws the HUD overlay for the current screen mode: masks and bevel frame in modes 2-6, briefing or status panel in modes 3-6, the coordinate panel in mode 2, and the five overlay items when the mode is set. */ void func_8028D6D0(void *hudParam) {
    f32 projMtx[16];
    f32 viewMtx[16];
    s8 *panel;
  void *hud;
  hud = hudParam;

    uvGfxStatePush();
    math_mtx4Ortho(projMtx, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(projMtx);
    math_mtx4Identity(viewMtx);
    func_8022149C(viewMtx);
    uvGfxStateSetFlags(0x04C20000);
    uvGfxStateClearFlags(0x200000);
    if ((M2C_FIELD(hud, s16 *, 8) == 2) || (M2C_FIELD(hud, s16 *, 8) == 3) || (M2C_FIELD(hud, s16 *, 8) == 4) || (M2C_FIELD(hud, s16 *, 8) == 5) || (M2C_FIELD(hud, s16 *, 8) == 6)) {
        uvDrawScreenMask(0x19, 0x15, 0xD7, 0xC0);
    }
    if ((M2C_FIELD(hud, s16 *, 8) == 3) || (M2C_FIELD(hud, s16 *, 8) == 4) || (M2C_FIELD(hud, s16 *, 8) == 5) || (M2C_FIELD(hud, s16 *, 8) == 6)) {
        if (M2C_FIELD(hud, u8 *, 0x14) != 0) {
            drawBriefingScreen(hud);
        } else {
            drawThreatPanel(hud);
        }
    }
    if ((M2C_FIELD(hud, s16 *, 8) == 2) && (sGameMode != 0x1A)) {
        drawCoordPanel(M2C_FIELD(hud, s8 **, 0) + 0x78);
    }
    if ((M2C_FIELD(hud, s16 *, 8) == 2) || (M2C_FIELD(hud, s16 *, 8) == 3) || (M2C_FIELD(hud, s16 *, 8) == 4) || (M2C_FIELD(hud, s16 *, 8) == 5) || (M2C_FIELD(hud, s16 *, 8) == 6)) {
        drawBevelBox(0x19, 0x15, 0xD7, 0xC0, 0x80, 0x80, 0x80, 0xFF, 0x40, 0x40, 0x40, 0xFF, 2);
    }
    flushSpriteDrawRequests();
    uvGfxStatePop();
    if ((M2C_FIELD(hud, s16 *, 8) == 2) || (M2C_FIELD(hud, s16 *, 8) == 3) || (M2C_FIELD(hud, s16 *, 8) == 4) || (M2C_FIELD(hud, s16 *, 8) == 5) || (M2C_FIELD(hud, s16 *, 8) == 6)) {
        panel = M2C_FIELD(hud, s8 **, 0);
        { f32 panelScale = M2C_FIELD(panel, f32 *, 0x32A8); updateHudAlarm(panel + 0x78, panelScale); }
    }
    if (M2C_FIELD(hud, s16 *, 8) != 0) {
        func_8023413C(M2C_FIELD(hud, s32 *, 0x5C));
        func_8023413C(M2C_FIELD(hud, s32 *, 0x60));
        func_8023413C(M2C_FIELD(hud, s32 *, 0x64));
        func_8023413C(M2C_FIELD(hud, s32 *, 0x68));
        func_8023413C(M2C_FIELD(hud, s32 *, 0x6C));
    }
}

