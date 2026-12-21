#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 debugPrintf();
extern char sStrNewline[];
extern char sStrNewlineEnd[];
/* Debug-prints count bytes from data as hex, perRow per line with a running offset label. */ void func_80231B6C(u8 *data, u32 count, u32 perRow)
{
  u32 i;
  char *p;
  i = 0;
 do { if (count != 0) { p = data; do { if ((i % perRow) == 0) { if (i != 0) { debugPrintf(sStrNewline); } debugPrintf("%d: ", i / perRow); } debugPrintf("%2x ", (u32) (*((u8 *) p))); i += 1; p += 1; } while (i < count); } } while (0);
  debugPrintf(sStrNewlineEnd);
}

