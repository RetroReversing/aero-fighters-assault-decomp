#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_80271B50;
extern s32 gGeomVtxRecBuf;
extern s16 D_80271B5C;
extern s16 gRecordCursor;
void func_8021F440(u8 arg0)
{
  gRecordCursor = (arg0 & 0xFF) * 0;
  if ((u8)arg0)
  {
    D_80271B5C ^= 1;
    gGeomVtxRecBuf = *((&D_80271B50) + D_80271B5C);
  }
}


