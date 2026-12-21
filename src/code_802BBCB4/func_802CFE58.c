#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u16 selectorCount[];
extern u16 selectorIndex[];
extern u8 selectorWraps[];
extern u8 selectorReverse[];
extern u8 selectorState[];
extern s32 D_80327818;
extern s32 D_8032AA74;
void func_802CFE58(u16 arg0, u16 arg1, u8 arg2, s32 arg3, u8 arg4)
{ selectorCount[arg3] = arg0; selectorIndex[arg3] = arg1; selectorWraps[arg3] = arg2; selectorReverse[arg3] = ((((arg4 & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF; selectorState[arg3] = 3; D_80327818 = D_8032AA74; }

