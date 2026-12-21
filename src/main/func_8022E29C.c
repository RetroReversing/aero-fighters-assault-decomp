#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { u8 pad[0x30]; u8 mtx[0x48]; } UvBillEntry;
s32 mtxCopy();
s32 debugPrintf();
extern s32 sUvBillPosInvalidIdFmt;
extern u16 gEntryPoolCount;
extern UvBillEntry * gEntryPool;

/* Copies the matrix of UV billboard entry id into mtx; an invalid id is logged and ignored. */
void func_8022E29C(s32 id, s32 mtx) {
  if ((id < 0) || (id >= gEntryPoolCount)) { debugPrintf(&sUvBillPosInvalidIdFmt, id); return; }
  mtxCopy(gEntryPool[id].mtx, mtx); }

