#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { u8 pad[0x30]; u8 m[0x48]; } Rec;
s32 copy_matrix();
s32 func_80231A24();
extern s32 D_80254880;
extern u16 D_80280C06;
extern Rec * D_802508D0;
void func_8022E29C(s32 arg0, s32 arg1) {
  if ((arg0 < 0) || (arg0 >= D_80280C06)) { func_80231A24(&D_80254880, arg0); return; }
  copy_matrix(D_802508D0[arg0].m, arg1); }

