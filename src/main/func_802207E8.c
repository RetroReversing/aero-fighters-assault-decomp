#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

typedef struct {
    s32 w[16];
} Buf64;

#define _SHIFTL(v, s, w) ((u32) (((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gSPMatrix(pkt, m, p) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0x01, 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL(0x40, 0, 16); \
    _g->words.w1 = (unsigned int)(m); \
}

void pushDrawCmd(Buf64 sp);
s32 getDrawCmdSlot(void);
s32 osVirtualToPhysical(s32);
extern u16 gActiveDrawBuf;
extern Gfx *gDisplayListPtr;
extern s32 gDrawItemCount[];

/* Queues a 64-byte draw command, then emits a G_MTX display-list entry that points at that command slot's physical address, and counts the draw item for the active buffer. */
void func_802207E8(Buf64 cmd) {
    pushDrawCmd(cmd);
    gSPMatrix(gDisplayListPtr++, osVirtualToPhysical(getDrawCmdSlot()), 2);
    gDrawItemCount[gActiveDrawBuf]++;
}
