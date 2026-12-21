#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjFreeId();
/* Resets the sub-object's state (+0x7168 = -1) and frees the object's dobj id if one is set (not 0xFFFF). */ void func_802C78E0(void *obj)
{
    s32 __p_tail = obj;
    s8 *objTail;
    s32 k;
    void *subObj;
    subObj = *((void **)((s8 *)obj + 0x14));
    *((s32 *)((s8 *)subObj + 0x7168)) = -1;
    objTail = (s8 *)obj + 0x7FFF;
    if (*((s32 *)(objTail + 0x14CD)) != 0xFFFF)
    {
        uvDobjFreeId(*((s32 *)(objTail + 0x14D1)), __p_tail);
        *((s32 *)(((s8 *)__p_tail + 0x7FFF) + 0x14D1)) = 0xFFFF;
    }
}
