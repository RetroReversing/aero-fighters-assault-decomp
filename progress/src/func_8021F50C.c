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
void func_8021F50C(void)
{
  s16 n;
  s16 count;
  s16 start;
  s16 i;
  u8 flag;
  count = gRecordCursor - gRecordSubmitMark;
  flag = 0;
  if (count < 3)
  {
    debugPrintf(&sEndTmeshNotEnoughVtxsMsg);
    return;
  }
  start = gRecordSubmitMark;
  while (count > 0)
  {
    if (start != gRecordSubmitMark)
    {
      count += 2;
    }
    if (count < 16) { n = count; } else { n = 16; }
    SPVTX(gDisplayListPtr++, (u32) &gGeomVtxRecBuf[start] + 0x80000000, n, 0);
    count -= n;
    n -= 2;
    start += n;
    for (i = 0; i < n; i++)
    {
      if (flag) { SPTRI(gDisplayListPtr++, i, i + 2, i + 1, 0); }
      else { SPTRI(gDisplayListPtr++, i, i + 1, i + 2, 0); }
      flag ^= 1;
    }
  }
}
