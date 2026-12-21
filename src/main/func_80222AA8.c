#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setGfxWindowRect(s32, s32, s32, s32, s32);
extern s32 gfxWindowTable;

void func_80222AA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    setGfxWindowRect((arg0 << 5) + gfxWindowTable, arg1, arg2, arg3, arg4);
}
