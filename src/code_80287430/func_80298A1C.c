#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjFreeId();
/* Frees the three dobj IDs held by an object (slots 0xB88, 0xB7C, 0xBD0), marking each freed slot 0xFFFF, and resets the owner's flag at 0x7168. */ void func_80298A1C(void *obj)
{
  char *__repair_addr;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 dobjId;
  s32 __repair_result_temp_a2;
  __repair_result_temp_a2 = *((s32 *) (((char *) obj) + 0xB88));
  if ((__repair_result_temp_a2 ^ 0) != 0xFFFF)
  {
    uvDobjFreeId(__repair_result_temp_a2);
    *((s32 *) (((char *) obj) + 0xB88)) = 0xFFFF;
  }
  dobjId = *((s32 *) (((char *) obj) + 0xB7C));
  if ((*((s32 *) (((char *) obj) + 0xB7C))) != 0xFFFF)
  {
    uvDobjFreeId((*((s32 *) (((char *) obj) + 0xB7C))));
    *((s32 *) (((char *) obj) + 0xB7C)) = 0xFFFF;
  }
  temp_a0_2 = *((s32 *) (((char *) obj) + 0xBD0));
  if ((*((s32 *) (((char *) obj) + 0xBD0))) != 0xFFFF)
  {
    uvDobjFreeId((*((s32 *) (((char *) obj) + 0xBD0))), obj);
    *((s32 *) (((char *) obj) + 0xBD0)) = 0xFFFF;
  }
  __repair_addr = (char *) (*((void **) (((char *) obj) + 0x14)));
  *((s32 *) (((char *) __repair_addr) + 0x7168)) = -1;
}


