#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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
extern Rec *gRecordPool32;
extern u16 gRecordPoolCapacity;
void func_80228698(void) {
    s32 i;
    s32 n;
    Rec *p;

    n = gActiveLightCount;
    gSPNumLights(gDisplayListPtr++, n);
    for (i = 0; i < gRecordPoolCapacity;) {
        p = (Rec *)((i << 5) + (s32)gRecordPool32); i++;
        if (p->unk0 != 0) {
            gSPLight(gDisplayListPtr++, p->unk1C, n);
            n--;
        }
    }
}

