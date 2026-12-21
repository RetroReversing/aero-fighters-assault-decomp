#include "decompdecomp_sync_40e7ce6c378ce2bcd5b8.h"
#line 1 "func.c"
s32 uvSprtDraw();
s32 applySpriteProps();
/* Lays out count sprites from the actor's five sprite ids, each 24 units lower than the last, starting at y 0xB7 and applying the dataset-0x14 props. */ void func_802F61B0(void *actor, s32 count)
{
  s32 spriteIds[5];
  int __repair_literal;
  int *__repair_home1 = &count;
  char *idPtr;
  s32 countValue;
  s32 index;
  s32 yPos;
  countValue = (*__repair_home1) & 0xFF;
  spriteIds[0] = *((s32 *) (((char *) actor) + 0x38));
  idPtr = spriteIds;
  index = 0;
  yPos = 0xB7;
  spriteIds[1] = *((s32 *) (((char *) actor) + 0x3C));
  spriteIds[2] = *((s32 *) (((char *) actor) + 0x40));
  spriteIds[3] = *((s32 *) (((char *) actor) + 0x44));
  spriteIds[4] = *((s32 *) (((char *) actor) + 0x48));
  __repair_literal = 0;
  if (countValue > __repair_literal)
  {
    do
    {
      applySpriteProps(*((s32 *) idPtr), 9, 0x14, 0xB, 1, 2, 0x9C, yPos, 0);
      uvSprtDraw(*((s32 *) idPtr));
      index += 1;
      idPtr += 4;
      yPos -= 0x18;
    }
    while (index != countValue);
  }
}


