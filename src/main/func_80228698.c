#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#define gSPLight(pkt, l, n) gDma1p((pkt), 0x03, (l), 16, ((n) - 1) * 2 + 0x86)
#define gMoveWd(pkt, index, offset, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xBC, 24, 8) | _SHIFTL((offset), 8, 16) | _SHIFTL((index), 0, 8); _g->words.w1 = (unsigned int)(data); }
#define gSPNumLights(pkt, n) gMoveWd(pkt, 2, 0, (0x80000000 + ((n) + 1) * 32))
typedef struct { u8 unk0; u8 pad1[0x1B]; void *unk1C; } Rec;
extern Gfx *gDisplayListPtr;
extern s32 gActiveLightCount;
extern Rec *gLightPool;
extern u16 gLightPoolCapacity;
/* Writes the active light count to the display list, then a gSPLight for each in-use light record in the pool, counting the light count down. */
void func_80228698(void) {
    s32 index;
    s32 lightsLeft;
    Rec *record;

    lightsLeft = gActiveLightCount;
    gSPNumLights(gDisplayListPtr++, lightsLeft);
    for (index = 0; index < gLightPoolCapacity;) {
        record = (Rec *)((index << 5) + (s32)gLightPool); index++;
        if (record->unk0 != 0) {
            gSPLight(gDisplayListPtr++, record->unk1C, lightsLeft);
            lightsLeft--;
        }
    }
}
