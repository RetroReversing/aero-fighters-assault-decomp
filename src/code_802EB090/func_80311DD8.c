#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjFreeId(s32);
/* Frees the display-object IDs owned by an object: its main ID, the extra ID at 0x280, and the two ID arrays at 0x290 and 0x304 (0xFFFF means unused). */ void func_80311DD8(void *obj)
{
  s32 extraId;
  long long pad;
  s32 temp_a0_2;
  s32 temp_a0_3;
  s32 i;
  void *idPtr;
  void *idPtr2;
  uvDobjFreeId(*((s32 *) (((char *) obj) + 4)));
  extraId = *((s32 *) (((char *) obj) + 0x280));
  if ((*((s32 *) (((char *) obj) + 0x280))) != 0xFFFF)
  {
    uvDobjFreeId(extraId);
  }
  i = 0;
  idPtr = obj;
  if ((*((s32 *) (((char *) obj) + 0x300))) > 0)
  {
    do
    {
      if (((*((s32 *) (((char *) idPtr) + 0x290))) ^ 0) != 0xFFFF)
      {
        uvDobjFreeId((*((s32 *) (((char *) idPtr) + 0x290))));
      }
      i += 1;
      idPtr = ((unsigned char *) idPtr) + 4;
    }
    while (i < (*((s32 *) (((char *) obj) + 0x300))));
    i = 0;
  }
  idPtr2 = obj;
  if ((*((s32 *) (((char *) obj) + 0x370))) > 0)
  {
    do
    {
      if ((*((s32 *) (((char *) idPtr2) + 0x304))) != 0xFFFF)
      {
        uvDobjFreeId((*((s32 *) (((char *) idPtr2) + 0x304))));
      }
      i += 1;
      idPtr2 = ((unsigned char *) idPtr2) + 4;
    }
    while (i < (*((s32 *) (((char *) obj) + 0x370))));
  }
}


