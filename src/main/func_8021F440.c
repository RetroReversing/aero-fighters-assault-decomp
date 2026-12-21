#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 gGeomVtxRecBufs;
extern s32 gGeomVtxRecBuf;
extern s16 gGeomVtxBufIdx;
extern s16 gRecordCursor;
/* Resets the geometry record cursor to 0; when swap is nonzero, flips to the other vertex record buffer and points gGeomVtxRecBuf at it. */ void func_8021F440(u8 swap)
{
  gRecordCursor = (swap & 0xFF) * 0;
  if ((u8)swap)
  {
    gGeomVtxBufIdx ^= 1;
    gGeomVtxRecBuf = *((&gGeomVtxRecBufs) + gGeomVtxBufIdx);
  }
}


