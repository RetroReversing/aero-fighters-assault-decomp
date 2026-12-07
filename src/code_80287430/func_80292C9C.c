#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* identical to func_802874AC (matched), with its names changed by decompdecomp */
extern s32 D_8033F290;

s32 func_802C490C(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 func_802D3CB0(void *arg0);
s32 func_803172C4(void *arg0);

void *func_80292C9C(void *arg0) { void *temp_v0; void *var_s0; var_s0 = arg0; if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x414), var_s0 = temp_v0, (temp_v0 != NULL))) { func_803172C4(var_s0); *(s32 **)((s8 *)var_s0 + 0x1A0) = &D_8033F290; func_802D3CB0((s8 *)var_s0 + 0x1A4); func_802C490C((s8 *)var_s0 + 0x280); } return var_s0; }
