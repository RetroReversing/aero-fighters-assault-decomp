#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjFreeId();
s32 noopObjHandler();
/* Calls noopObjHandler, frees the dobj ids at obj+4 and obj+0x2D4 (setting each to 0xFFFF), and clears the flag at obj+8. */ void func_8028BBD8(void *obj)
{
  s32 dobjId;
  s32 dobjId2;
  noopObjHandler();
  dobjId = *((s32 *) (((char *) obj) + 4));
  if ((dobjId ^ 0) != 0xFFFF)
  {
    uvDobjFreeId(dobjId);
    *((s32 *) (((char *) obj) + 4)) = 0xFFFF;
  }
  dobjId2 = *((s32 *) (((char *) obj) + 0x2D4));
  if ((*((s32 *) (((char *) obj) + 0x2D4))) != 0xFFFF)
  {
    uvDobjFreeId((*((s32 *) (((char *) obj) + 0x2D4))));
    *((s32 *) (((char *) obj) + 0x2D4)) = 0xFFFF;
  }
  *((s8 *) (((char *) obj) + 8)) = 0;
}


