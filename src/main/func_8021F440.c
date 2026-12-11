#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 gGeomVtxRecBufs;
extern s32 gGeomVtxRecBuf;
extern s16 gGeomVtxBufIdx;
extern s16 gRecordCursor;
void func_8021F440(u8 arg0)
{
  gRecordCursor = (arg0 & 0xFF) * 0;
  if ((u8)arg0)
  {
    gGeomVtxBufIdx ^= 1;
    gGeomVtxRecBuf = *((&gGeomVtxRecBufs) + gGeomVtxBufIdx);
  }
}


