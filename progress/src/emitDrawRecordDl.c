typedef union { struct { u32 w0; u32 w1; } words; long long force_structure_alignment; } Gfx;
u32 osVirtualToPhysical(void *);
extern void *gCurFrameBufferAddr;
extern Gfx *gDisplayListPtr;
extern void *gAuxFrameBufferAddr;
extern u16 gActiveDrawBuf;
extern s32 gDrawBufferScrollX[];
extern s32 gDrawBufferScrollY[];

// Emits the RDP commands for one draw record: renders its display list into the
// auxiliary framebuffer, then the current one, and adds its x/y offsets to the active buffer's scroll totals.
void emitDrawRecordDl(s32 *drawRec) {
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xB6000000; _g->words.w1 = 0x00022000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xB7000000; _g->words.w1 = 0x00001005; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00100000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xBA001001; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFCFFFFFF; _g->words.w1 = 0xFFFFFC38; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xB900031D; _g->words.w1 = 0x0C184A50; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFF10013F; _g->words.w1 = osVirtualToPhysical(gAuxFrameBufferAddr); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0x06000000; _g->words.w1 = drawRec[3]; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFF10013F; _g->words.w1 = osVirtualToPhysical(gCurFrameBufferAddr); }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xFCFFFFFF; _g->words.w1 = 0xFFFE7838; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xB900031D; _g->words.w1 = 0x0C184A50; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xB6000000; _g->words.w1 = 0x00001000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0xB7000000; _g->words.w1 = 0x00002000; }
    { Gfx *_g = (Gfx *)(gDisplayListPtr++); _g->words.w0 = 0x06000000; _g->words.w1 = drawRec[3]; }
    gDrawBufferScrollX[gActiveDrawBuf] += ((s16 *)drawRec)[2] * 2;
    gDrawBufferScrollY[gActiveDrawBuf] += ((s16 *)drawRec)[3] * 2;
}
