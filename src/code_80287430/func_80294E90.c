#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_802E8BA8 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 func_80320BB8(void *);
extern s32 D_8033FC10;
void *func_80294E90(void *arg0)
{
  if (arg0 != NULL || (arg0 = SystemHeap_Malloc(244)) != NULL) {
      func_80320BB8(arg0);
      *((s32 **) (((char *) arg0) + 0x7C)) = &D_8033FC10;
      *((s32 *) (((char *) arg0) + 4)) = 0xFFFF;
      *((s16 *) (((char *) arg0) + 0x80)) = 0;
 dummy_label_19327: ;
    }
    return arg0;
}

