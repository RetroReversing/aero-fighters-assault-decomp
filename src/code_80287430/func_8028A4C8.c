#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Destructor: tears down the base part of obj, then the sub-objects at +0xF4 and +4 with flag 2, and frees obj when bit 0 of flags is set. */
s32 deactivateObjDobj(s32);
s32 SystemHeap_Free(s32);
s32 destroyPartSubObjAndFree(s32, s32);
s32 destroyDerivedSubObjIfFlagged(s32, s32);

void func_8028A4C8(s32 obj, s32 flags) {
    if (obj != 0) {
        deactivateObjDobj(obj);
        destroyPartSubObjAndFree(obj + 0xF4, 2);
        destroyDerivedSubObjIfFlagged(obj + 4, 2);
        if (flags & 1) {
            SystemHeap_Free(obj);
        }
    }
}

