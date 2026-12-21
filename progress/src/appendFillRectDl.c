typedef union {
    struct {
        u32 w0;
        u32 w1;
    } words;
    long long force_structure_alignment;
} Gfx;

#define GPACK_RGBA5551(r, g, b, a) ((((r) << 8) & 0xF800) | (((g) << 3) & 0x7C0) | (((b) >> 2) & 0x3E) | ((a) & 0x1))

u32 osVirtualToPhysical(void *);
extern void *gCurFrameBufferAddr;
extern Gfx *gDisplayListPtr;
extern s16 gDrawRectLeft;
extern s16 gDrawRectRight;
extern s16 gDrawRectTop;
extern s16 gDrawRectBottom;

/* Appends display-list commands that fill the draw rect (gDrawRect*) with the given 5-5-5 color, with fill-mode setup and reset. */
void appendFillRectDl(u8 r, u8 g, u8 b) {
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00300000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFF10013F; _g->words.w1 = osVirtualToPhysical(gCurFrameBufferAddr); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xF7000000; _g->words.w1 = (GPACK_RGBA5551(r, g, b, 1) << 16) | GPACK_RGBA5551(r, g, b, 1); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xF6000000 | (((gDrawRectRight - 1) & 0x3FF) << 14) | (((239 - gDrawRectTop) & 0x3FF) << 2); _g->words.w1 = ((gDrawRectLeft & 0x3FF) << 14) | (((240 - gDrawRectBottom) & 0x3FF) << 2); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00100000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xF7000000; _g->words.w1 = 0x00010001; }
}
