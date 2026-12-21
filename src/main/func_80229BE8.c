#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 debugPrintf();
extern s32 sMtxDumpBlockOpenFmt;
extern s32 sMtxDumpRowCloseFmt;
extern s32 sMtxDumpEndFmt;
extern char sMtxDumpRowOpenFmt[];
extern char sMtxDumpElemFmt[];
/* Debug-prints a 4x4 float matrix one row at a time, wrapped in braces. */ void func_80229BE8(f32 *mtx)
{
  s32 colOffset;
  f32 *rowPtr;
  s32 row;
  f32 *elemPtr;
  debugPrintf(&sMtxDumpBlockOpenFmt);
  for (row = 0, rowPtr = mtx; ; ) {
    debugPrintf(sMtxDumpRowOpenFmt);
    colOffset = 0;
    elemPtr = rowPtr;
    do
    {
      debugPrintf(sMtxDumpElemFmt, (f64)*elemPtr);
      colOffset += 4;
      elemPtr++;
    }
    while (colOffset != 0x10);
    debugPrintf(&sMtxDumpRowCloseFmt);
    row += 1;
    rowPtr += 4;
    if (row == 4) break;
  }
  debugPrintf(&sMtxDumpEndFmt);
}
