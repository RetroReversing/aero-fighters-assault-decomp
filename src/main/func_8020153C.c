#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x8C]; u8 unk8C; u8 pad8D[0x13]; s32 unkA0; u8 padA4[9]; u8 unkAD; u8 padAE[2]; u8 unkB0; u8 padB1[3]; } Emitter;
s32 func_802011D0();
s32 func_80203654();
s32 fault_assert();
extern char D_80251CF0[];
extern Emitter *D_80256DE4;
extern u16 D_80280BFA;
void func_8020153C(u8 arg0, u8 arg1)
{
  func_802011D0(D_80251CF0, arg1, arg0);
  if (!(arg0 < D_80280BFA)) { fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x12C); }
  if (arg0 < D_80280BFA) {
    if (D_80256DE4[arg0].unkA0 != 0x11) {
      func_80203654(D_80256DE4[arg0].unkAD);
      D_80256DE4[arg0].unkA0 = 0;
      D_80256DE4[arg0].unkAD = 0x11;
      D_80256DE4[arg0].unkB0 = 0;
    }
    D_80256DE4[arg0].unk8C = arg1;
  }
}

