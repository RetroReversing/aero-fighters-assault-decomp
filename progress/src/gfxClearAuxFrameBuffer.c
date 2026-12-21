typedef union { struct { u32 w0; u32 w1; } words; long long force_structure_alignment; } Gfx;
u32 osVirtualToPhysical(void *);
extern void *gCurFrameBufferAddr;
extern Gfx *gDisplayListPtr;
extern void *gAuxFrameBufferAddr;

/* Appends RDP commands to gDisplayListPtr that fill the auxiliary and current frame buffers: set color image, fill-color setup, then a fill rectangle over each buffer. */ void gfxClearAuxFrameBuffer(void) {
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xB900031D; _g->words.w1 = 0x0F0A4000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00300000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xF7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFF10013F; _g->words.w1 = osVirtualToPhysical(gAuxFrameBufferAddr); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xF64D83AC; _g->words.w1 = 0x000081E0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00100000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFF10013F; _g->words.w1 = osVirtualToPhysical(gCurFrameBufferAddr); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
}
