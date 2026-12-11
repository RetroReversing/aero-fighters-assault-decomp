#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { u8 pad[0x30]; u8 m[0x48]; } Rec;
s32 copy_matrix();
s32 func_80231A24();
extern s32 sUvBillPosInvalidIdFmt;
extern u16 gEntryPoolCount;
extern Rec * gEntryPool;
void func_8022E29C(s32 arg0, s32 arg1) {
  if ((arg0 < 0) || (arg0 >= gEntryPoolCount)) { func_80231A24(&sUvBillPosInvalidIdFmt, arg0); return; }
  copy_matrix(gEntryPool[arg0].m, arg1); }

