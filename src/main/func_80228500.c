#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231C58(s32, char *, void *);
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

void func_80228500(f32 *arg0) {
    s32 r;
    s32 g;
    s32 b;
    Ambient_t *amb;

    if (func_80231C58(gSceneLightCount, "LIGHT_NLAMBS", &gSceneLightCapacity) == 0) {
        r = (s32)((arg0[0] + (arg0[6] * gActiveRecordCentroid[0])) * 255.0f);
        g = (s32)((arg0[1] + (arg0[7] * gActiveRecordCentroid[1])) * 255.0f);
        b = (s32)((arg0[2] + (arg0[8] * gActiveRecordCentroid[2])) * 255.0f);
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
        amb = &gLightColorBuffer0[gActiveBufferIdx][gSceneLightCount++];
        amb->col[0] = amb->colc[0] = r;
        amb->col[1] = amb->colc[1] = g;
        amb->col[2] = amb->colc[2] = b;
        gSPLight(gDisplayListPtr++, amb, gActiveLightCount + 1);
    }
}

