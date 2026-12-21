#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjFreeId(s32);
/* Resets the object's sub-object 0x7168 field to -1, then frees its four dobj ids at 0x5AB0, 0x5AB4 and 0x5AB8..0x5AC4, marking each slot 0xFFFF once freed. */ void func_802A0DF0(void *obj)
{
  char *__repair_addr;
  s32 dobj0;
  s32 dobj1;
  s32 dobj2;
  s32 i;
  void *slot;
  if (0)
  {
  }
  __repair_addr = (char *) (*((void **) (0x14 + ((char *) obj))));
  do
  {
 do { do { *((s32 *) (((char *) __repair_addr) + 0x7168)) = -1; dobj0 = *((s32 *) (((char *) obj) + 0x5AB0)); if ((*((s32 *) (((char *) obj) + 0x5AB0))) != 0xFFFF) { uvDobjFreeId(*((s32 *) (((char *) obj) + 0x5AB0))); *((s32 *) (((char *) obj) + 0x5AB0)) = 0xFFFF; } dobj1 = *((s32 *) (((char *) obj) + 0x5AB4)); if ((*((s32 *) (((char *) obj) + 0x5AB4))) != 0xFFFF) { uvDobjFreeId(dobj1); *((s32 *) (((char *) obj) + 0x5AB4)) = 0xFFFF; } slot = obj; i = 0; do { dobj2 = *((s32 *) (((char *) slot) + 0x5AB8)); if ((dobj2 ^ 0) != 0xFFFF) { uvDobjFreeId(dobj2); *((s32 *) (((char *) slot) + 0x5AB8)) = 0xFFFF; } i += 4; slot = ((unsigned char *) ((0, slot))) + 4; } while (i != 0x10); } while (0); } while (0);
  }
  while (0 * 0);
}

