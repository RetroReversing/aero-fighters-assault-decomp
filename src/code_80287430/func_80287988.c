#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    s16 d;
    s16 i;
    void (*f)(void *, f32);
} VtblEntry;

void func_80287988(u8 *arg0)
{
  VtblEntry *vtbl = *(VtblEntry **)(arg0 + 0x11C);
  arg0[0x18] = 0;
  vtbl[0xA].f(arg0 + 0x6C + vtbl[0xA].d, 0.0f);
}

