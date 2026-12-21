#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* Returns the 1-based index of the last threshold below value (0 if none is below it, 0xFF if value is at or above the final threshold). */ s32 func_8022F378(void *table, f32 value)
{
  s32 i;
  s32 count;
  f32 *thresholds;

  thresholds = *((f32 **)((char *)table + 0xC));
  count = *((u8 *)table + 0x10);
  if (thresholds[count - 1] <= value) {
    return 0xFF;
  }
  for (i = count; i > 0; i--) {
    if (thresholds[i - 1] < value) {
      return i & 0xFF;
    }
  }
  return 0;
}
