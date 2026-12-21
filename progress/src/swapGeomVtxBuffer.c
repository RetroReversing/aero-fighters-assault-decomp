extern s32 gGeomVtxRecBufs;
extern s32 gGeomVtxRecBuf;
extern s16 gGeomVtxBufIdx;
extern s16 gRecordCursor;
/* Resets the geometry record cursor to 0; when swap is nonzero, flips to the other vertex record buffer and points gGeomVtxRecBuf at it. */ void swapGeomVtxBuffer(u8 swap)
{
  gRecordCursor = (swap & 0xFF) * 0;
  if ((u8)swap)
  {
    gGeomVtxBufIdx ^= 1;
    gGeomVtxRecBuf = *((&gGeomVtxRecBufs) + gGeomVtxBufIdx);
  }
}

