#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022F378(void *arg0, f32 arg1)
{
  s32 i;
  s32 n;
  f32 *arr;

  arr = *((f32 **)((char *)arg0 + 0xC));
  n = *((u8 *)arg0 + 0x10);
  if (arr[n - 1] <= arg1) {
    return 0xFF;
  }
  for (i = n; i > 0; i--) {
    if (arr[i - 1] < arg1) {
      return i & 0xFF;
    }
  }
  return 0;
}
