typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

#define _SHIFTL(v, s, w) ((u32) (((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gSPMatrix(pkt, m, p) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0x01, 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL(0x40, 0, 16); \
    _g->words.w1 = (unsigned int)(m); \
}

void storeDrawMtx(s32 mtx);
s32 getDrawCmdSlot(void);
s32 osVirtualToPhysical(s32);
extern u16 gActiveDrawBuf;
extern Gfx *gDisplayListPtr;
extern s32 gDrawItemCount[];

/* Stores matrix mtx to the draw buffer and adds a G_MTX display command for it to the display list (projection or modelview), then counts the draw item. */ void addMatrixCmd(s32 mtx, s32 isProjection) {
    u8 matParams;
    s32 physAddr;

    storeDrawMtx(mtx);
    if (isProjection != 0) {
        matParams = 6;
    } else {
        matParams = 2;
    }
    physAddr = osVirtualToPhysical(getDrawCmdSlot());
    gSPMatrix(gDisplayListPtr++, physAddr, matParams);
    gDrawItemCount[gActiveDrawBuf]++;
}
