#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjFreeId(s32);
/* Frees the dobj id held by each of the 50 slot entries in the state's slot table at +0x550, and marks each id as unused (0xFFFF). */ void func_803135FC(void *state)
{
  s32 dobjId;
  s32 byteOffset;
  void *slotPtr;
  slotPtr = state;
  byteOffset = 0;
  do
  {
    dobjId = *((s32 *) (((char *) (*((void **) (((char *) slotPtr) + 0x550)))) + 0x1C));
    if ((dobjId ^ 0) != 0xFFFF)
    {
      uvDobjFreeId(dobjId);
      *((s32 *) (((char *) (*((void **) (((char *) slotPtr) + 0x550)))) + 0x1C)) = 0xFFFF;
    }
    byteOffset += 4;
    slotPtr = ((unsigned char *) slotPtr) + 4;
  }
  while (byteOffset != 0xC8);
}


