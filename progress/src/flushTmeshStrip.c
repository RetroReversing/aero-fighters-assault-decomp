typedef struct { u32 w0; u32 w1; } GfxW;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } VtxR;
s32 debugPrintf(s32 *);
extern s32 sEndTmeshNotEnoughVtxsMsg;
extern VtxR *gGeomVtxRecBuf;
extern s16 gRecordCursor;
extern s16 gRecordSubmitMark;
extern GfxW *gDisplayListPtr;
#define SH(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define SPVTX(pkt, v, n, v0) { GfxW *_g = (pkt); _g->w0 = (SH(4, 24, 8) | SH((((n) - 1) << 4) | (v0), 16, 8) | SH(sizeof(VtxR) * (n), 0, 16)); _g->w1 = (u32) (v); }
#define SPTRI(pkt, a, b, c, f) { GfxW *_g = (pkt); _g->w0 = SH(0xBF, 24, 8); _g->w1 = (SH((f), 24, 8) | SH((a) * 10, 16, 8) | SH((b) * 10, 8, 8) | SH((c) * 10, 0, 8)); }

/* Submits the vertex records written since the last submit as a triangle strip, sending up to 16
   vertices per batch and alternating the winding of each triangle. Does nothing but a debug
   message if fewer than 3 vertices are pending. */
void flushTmeshStrip(void)
{
  s16 batch;
  s16 pending;
  s16 vtxStart;
  s16 i;
  u8 flip;
  pending = gRecordCursor - gRecordSubmitMark;
  flip = 0;
  if (pending < 3)
  {
    debugPrintf(&sEndTmeshNotEnoughVtxsMsg);
    return;
  }
  vtxStart = gRecordSubmitMark;
  while (pending > 0)
  {
    if (vtxStart != gRecordSubmitMark)
    {
      pending += 2;
    }
    if (pending < 16) { batch = pending; } else { batch = 16; }
    SPVTX(gDisplayListPtr++, (u32) &gGeomVtxRecBuf[vtxStart] + 0x80000000, batch, 0);
    pending -= batch;
    batch -= 2;
    vtxStart += batch;
    for (i = 0; i < batch; i++)
    {
      if (flip) { SPTRI(gDisplayListPtr++, i, i + 2, i + 1, 0); }
      else { SPTRI(gDisplayListPtr++, i, i + 1, i + 2, 0); }
      flip ^= 1;
    }
  }
}
