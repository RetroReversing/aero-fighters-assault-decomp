#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80303C60 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80292C9C (matched), with its names changed by decompdecomp */
/* identical to func_802874AC (matched), with its names changed by decompdecomp */
extern s32 D_8033FDD0;

s32 func_80297750(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 func_802B1D00(void *arg0);
s32 initParticlePool(void *arg0);

void *func_80297AC0(void *arg0) { void *temp_v0; void *var_s0; var_s0 = arg0; if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0xD00), var_s0 = temp_v0, (temp_v0 != NULL))) { initParticlePool(var_s0); *(s32 **)((s8 *)var_s0 + 0x6C) = &D_8033FDD0; func_802B1D00((s8 *)var_s0 + 0x61C); func_80297750((s8 *)var_s0 + 0xCF0); } return var_s0; }
