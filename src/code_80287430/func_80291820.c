#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setDobjProps();
/* Hides part 2 of each drawable referenced from the object: five slots at +0x2A4 and three at +0x28C, via setDobjProps. Loop bounds use a 4-byte stride. */ void func_80291820(void *obj)
{
  int __repair_constant = 4;
  s32 i;
  s32 j;
  void *dobjSlot;
  void *dobjSlot2;
 do { i = 0; dobjSlot = obj; do { setDobjProps(*((s32 *) (((char *) dobjSlot) + 0x2A4)), 3, 2, 0); i += __repair_constant; dobjSlot = ((unsigned char *) dobjSlot) + 4; } while (i < 0x14); j = 0; dobjSlot2 = obj; do { setDobjProps(*((s32 *) (((char *) dobjSlot2) + 0x28C)), 3, 2, 0); j += __repair_constant; dobjSlot2 = ((unsigned char *) dobjSlot2) + 4; } while (j != 0xC); } while (0);
}

