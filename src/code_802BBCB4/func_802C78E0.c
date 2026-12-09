#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021BAE0();
void func_802C78E0(void *arg0)
{
    s32 __p_tail = arg0;
    s8 *b;
    s32 k;
    void *v;
    v = *((void **)((s8 *)arg0 + 0x14));
    *((s32 *)((s8 *)v + 0x7168)) = -1;
    b = (s8 *)arg0 + 0x7FFF;
    if (*((s32 *)(b + 0x14CD)) != 0xFFFF)
    {
        func_8021BAE0(*((s32 *)(b + 0x14D1)), __p_tail);
        *((s32 *)(((s8 *)__p_tail + 0x7FFF) + 0x14D1)) = 0xFFFF;
    }
}
