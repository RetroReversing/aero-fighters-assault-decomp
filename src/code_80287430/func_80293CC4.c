#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 sCraftObjVtbl;

s32 allocSubObjectDefaults(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 allocSubObjectDefaults(void *arg0);
s32 allocInitSubObjectHdr(void *arg0);

/* Returns obj initialised as a craft object: sets its vtable and its two sub-object defaults. When obj is NULL, a new 0x310-byte object is first allocated from the system heap. */
void *func_80293CC4(void *obj) { void *newObj; void *craft; craft = obj; if ((obj != NULL) || (newObj = SystemHeap_Malloc(0x310), craft = newObj, (newObj != NULL))) { allocInitSubObjectHdr(craft); *(s32 **)((s8 *)craft + 0x6C) = &sCraftObjVtbl; allocSubObjectDefaults((s8 *)craft + 0x130); allocSubObjectDefaults((s8 *)craft + 0x220); } return craft; }
