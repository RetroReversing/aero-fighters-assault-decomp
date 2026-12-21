#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to allocPoolObject5 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in allocPoolObjectD (matched), with its names changed by decompdecomp */
void *allocAligned8(s32);
s32 fault_assert(s32 *, s32 *, s32);
s32 func_8028D20C(void *);
void *SystemHeap_Malloc(s32);
s32 allocInitSubObjectHdr(void *);
extern s32 D_80325190;
extern s32 D_80325198;
extern s32 D_80346B30;
extern s32 gPoolBytesUsed;
void func_802A3DF0(void **arg0)
{
  u8 *var_a1;
  void *temp_v0_2;
  void *temp_v0;
  *arg0 = NULL;
  temp_v0 = allocAligned8(0x2AC);
  *arg0 = temp_v0;
  if (temp_v0 == NULL)
  {
    fault_assert(&D_80325190, &D_80325198, 0x2E);
  }
  var_a1 = *arg0;
  if ((var_a1 != NULL) && ((var_a1 != NULL) || ((temp_v0_2 = SystemHeap_Malloc(0x2AC), var_a1 = temp_v0_2, temp_v0_2 != NULL))))
  {
    allocInitSubObjectHdr(var_a1);
    *((s32 **) (((char *) var_a1) + 0x6C)) = &D_80346B30;
    func_8028D20C(var_a1 + 0x70);
  }
  gPoolBytesUsed += 0x2AC;
}


