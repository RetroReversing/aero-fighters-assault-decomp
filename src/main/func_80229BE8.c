#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 debugPrintf();
extern s32 sMtxDumpBlockOpenFmt;
extern s32 sMtxDumpRowCloseFmt;
extern s32 sMtxDumpEndFmt;
extern char sMtxDumpRowOpenFmt[];
extern char sMtxDumpElemFmt[];
void func_80229BE8(f32 *arg0)
{
  s32 var_s0;
  f32 *var_s5;
  s32 var_s4;
  f32 *var_s1;
  debugPrintf(&sMtxDumpBlockOpenFmt);
  for (var_s4 = 0, var_s5 = arg0; ; ) {
    debugPrintf(sMtxDumpRowOpenFmt);
    var_s0 = 0;
    var_s1 = var_s5;
    do
    {
      debugPrintf(sMtxDumpElemFmt, (f64)*var_s1);
      var_s0 += 4;
      var_s1++;
    }
    while (var_s0 != 0x10);
    debugPrintf(&sMtxDumpRowCloseFmt);
    var_s4 += 1;
    var_s5 += 4;
    if (var_s4 == 4) break;
  }
  debugPrintf(&sMtxDumpEndFmt);
}
