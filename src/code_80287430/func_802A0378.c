#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Returns the given object, or allocates a 0x618-byte derived object from the system heap and runs its init, then sets its vtable slot and initializes two sub-object slots. */
extern s32 D_80340780;

s32 initSubObjectSlot(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 initDerivedObj(void *arg0);

void *func_802A0378(void *existingObj) { void *temp_v0; void *var_s0; var_s0 = existingObj; if ((existingObj != NULL) || (temp_v0 = SystemHeap_Malloc(0x618), var_s0 = temp_v0, (temp_v0 != NULL))) { initDerivedObj(var_s0); *(s32 **)((s8 *)var_s0 + 0x1A0) = &D_80340780; initSubObjectSlot((s8 *)var_s0 + 0x2F0); initSubObjectSlot((s8 *)var_s0 + 0x484); } return var_s0; }
