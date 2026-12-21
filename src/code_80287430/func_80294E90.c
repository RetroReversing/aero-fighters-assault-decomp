#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in initBeamObjBlock in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 initSubObjBlock(void *);
extern s32 gDobjObjectVtable;
/* Allocates a 244-byte dobj sub-block when none is passed, initializes it and sets its object vtable. */ void *func_80294E90(void *block)
{
  if (block != NULL || (block = SystemHeap_Malloc(244)) != NULL) {
      initSubObjBlock(block);
      *((s32 **) (((char *) block) + 0x7C)) = &gDobjObjectVtable;
      *((s32 *) (((char *) block) + 4)) = 0xFFFF;
      *((s16 *) (((char *) block) + 0x80)) = 0;
 dummy_label_19327: ;
    }
    return block;
}

