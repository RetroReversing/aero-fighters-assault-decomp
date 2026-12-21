#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvSysPropsCheckCapacity(s32, char *, void *);
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#define gSPLight(pkt, l, n) gDma1p((pkt), 0x03, (l), 16, ((n) - 1) * 2 + 0x86)
typedef struct { u8 col[3]; s8 pad1; u8 colc[3]; s8 pad2; } Ambient_t;
extern u16 gActiveBufferIdx;
extern Gfx *gDisplayListPtr;
extern s32 gActiveLightCount;
extern f32 gActiveRecordCentroid[3];
extern Ambient_t *gLightColorBuffer0[2];
extern s32 gSceneLightCount;
extern u16 gSceneLightCapacity;

/* Adds one scene light if the light capacity allows: its colour is derived from lightMtx and the active record centroid, clamped to 0..255 and stored in the light buffer, then emitted as a gSPLight. */ void func_80228500(f32 *lightMtx) {
    s32 r;
    s32 g;
    s32 b;
    Ambient_t *lightColor;

    if (uvSysPropsCheckCapacity(gSceneLightCount, "LIGHT_NLAMBS", &gSceneLightCapacity) == 0) {
        r = (s32)((lightMtx[0] + (lightMtx[6] * gActiveRecordCentroid[0])) * 255.0f);
        g = (s32)((lightMtx[1] + (lightMtx[7] * gActiveRecordCentroid[1])) * 255.0f);
        b = (s32)((lightMtx[2] + (lightMtx[8] * gActiveRecordCentroid[2])) * 255.0f);
        if (r < 0) {
            r = 0;
        } else if (r >= 0x100) {
            r = 0xFF;
        }
        if (g < 0) {
            g = 0;
        } else if (g >= 0x100) {
            g = 0xFF;
        }
        if (b < 0) {
            b = 0;
        } else if (b >= 0x100) {
            b = 0xFF;
        }
        lightColor = &gLightColorBuffer0[gActiveBufferIdx][gSceneLightCount++];
        lightColor->col[0] = lightColor->colc[0] = r;
        lightColor->col[1] = lightColor->colc[1] = g;
        lightColor->col[2] = lightColor->colc[2] = b;
        gSPLight(gDisplayListPtr++, lightColor, gActiveLightCount + 1);
    }
}

