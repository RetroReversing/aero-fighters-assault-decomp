#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022B460();
u64 func_8022B5E0();
s32 func_8022BA94();
s32 func_8022BB00();
s32 func_80234DF0();
extern u16 gActiveBufferIdx;
extern char *gPerBufferWorkPtrs[];
extern char gStreamCursorTable[];
typedef struct {
  s32 base;
  u32 pad_4;
  u32 limit;
  u32 off;
} Rec393C;

u32 func_8022393C(s32 arg0, u32 *arg1, s32 *arg2, s32 arg3)
{
  Rec393C *s0;
  u32 ret;
  u32 sp3C;
  u32 t;
  s32 sp34;
  s32 sp30;
  s32 v;

  s0 = (Rec393C *) (gStreamCursorTable + arg0 * 0x10);
  if (s0->off >= s0->limit) {
    return 0;
  }
  if (arg1 == NULL) {
    arg1 = &sp3C;
  }
  ret = func_8022B5E0(s0->base + s0->off, 4);
  *arg1 = func_8022B5E0(s0->base + s0->off + 4, 4);
  *arg2 = s0->base + s0->off + 8;
  if (ret == 0x475A4950) {
    t = func_8022B5E0(s0->base + s0->off + 0xC, 4);
    if (!(arg3 & 2)) {
      s32 sp38 = t;
      sp34 = func_8022BB00(t);
      sp30 = (s32) gPerBufferWorkPtrs[gActiveBufferIdx];
      func_8022B460(sp30, *arg2, *arg1);
      func_80234DF0(sp30 + 8, sp34);
      func_8022BA94(sp34);
      *arg2 = sp34;
      ret = func_8022B5E0(s0->base + s0->off + 8, 4);
      s0->off += *arg1 + 8;
      *arg1 = sp38;
    }
  } else {
    if (((*arg2 & 0x80000000) != 0) == 0 && (arg3 & 1)) {
      v = func_8022BB00(*arg1);
      func_8022BA94(v);
      func_8022B460(v, *arg2, *arg1);
      *arg2 = v;
    }
    s0->off += *arg1 + 8;
  }
  return ret;
}

