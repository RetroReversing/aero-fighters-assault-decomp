#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80292C9C (matched), with its names changed by decompdecomp */
/* identical to func_802874AC (matched), with its names changed by decompdecomp */
extern s32 D_80345B80;

s32 func_8031DC5C(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 func_80315C64(void *arg0);
s32 func_803085E8(void *arg0);

void *func_80303C60(void *arg0) { void *temp_v0; void *var_s0; var_s0 = arg0; if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x1500), var_s0 = temp_v0, (temp_v0 != NULL))) { func_803085E8(var_s0); *(s32 **)((s8 *)var_s0 + 0x6C) = &D_80345B80; func_80315C64((s8 *)var_s0 + 0x70); func_8031DC5C((s8 *)var_s0 + 0x1410); } return var_s0; }
