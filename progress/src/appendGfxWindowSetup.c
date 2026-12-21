typedef union {
    struct {
        u32 w0;
        u32 w1;
    } words;
    long long force_structure_alignment;
} Gfx;

typedef struct {
    u8 pad0[8];
    s16 x0;
    s16 x1;
    s16 y1;
    s16 y0;
    u8 pad1[0x10];
} GfxWindow;

u32 osVirtualToPhysical(void *);
extern void *gCurFrameBufferAddr;
extern Gfx *gDisplayListPtr;
extern void *gAuxFrameBufferAddr;
extern GfxWindow *gfxWindowTable;

/* Appends display-list commands that set the scissor to window windowIndex on the aux and current framebuffers. */
void appendGfxWindowSetup(s32 windowIndex) {
    GfxWindow *window = &gfxWindowTable[windowIndex];

    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xB900031D; _g->words.w1 = 0x0F0A4000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00300000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xF7000000; _g->words.w1 = 0xFFFCFFFC; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFF10013F; _g->words.w1 = osVirtualToPhysical(gAuxFrameBufferAddr); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xF6000000 | ((window->x1 & 0x3FF) << 14) | (((240 - window->y1) & 0x3FF) << 2); _g->words.w1 = ((window->x0 & 0x3FF) << 14) | (((240 - window->y0) & 0x3FF) << 2); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFF10013F; _g->words.w1 = osVirtualToPhysical(gCurFrameBufferAddr); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00100000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
}
