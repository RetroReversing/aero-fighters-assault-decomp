typedef union { struct { u32 w0; u32 w1; } words; long long force_structure_alignment; } Gfx;
u32 osVirtualToPhysical(void *);
extern void *gCurFrameBufferAddr;
extern Gfx *gDisplayListPtr;
extern void *gAuxFrameBufferAddr;
/* Appends the fixed RDP setup commands to the display list: render modes, scissor and fill color, then points the color image at the aux and current frame buffers. */ void appendFrameBufferSetupDl(void) {
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xED000000; _g->words.w1 = 0x005003C0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xB900031D; _g->words.w1 = 0x0F0A4000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00300000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xF7000000; _g->words.w1 = 0xFFFCFFFC; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFF10013F; _g->words.w1 = osVirtualToPhysical(gAuxFrameBufferAddr); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xF64FC3BC; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFF10013F; _g->words.w1 = osVirtualToPhysical(gCurFrameBufferAddr); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00100000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
}
