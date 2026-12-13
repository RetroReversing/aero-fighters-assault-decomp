typedef struct { u8 b[8]; } Blk;
extern s8 data_80283970[];
extern s8 gContPifBuffer[];
extern char gVtoPTaskBuf[];
extern s32 D_802839AC;
extern s8 __osContLastCmd;
extern u8 __osMaxControllers;

void __osPfsRequestData(u8 arg0)
{
  Blk sp;
  s8 *var_v1;
  s32 var_v0;

  s32 old;
  var_v0 = 0;
  
  var_v1 = data_80283970; __osContLastCmd = arg0;
  do {
    var_v1 += 4;
    *(s32 *) (var_v1 - 4) = 0;
  } while ((u32) var_v1 < (u32) gVtoPTaskBuf);
  var_v1 = gContPifBuffer;
  *(s32 *)(var_v1 + 0x3C) = 1;
  sp.b[0] = 0xFF;
  sp.b[1] = 1;
  sp.b[2] = 3;
  sp.b[3] = arg0;
  sp.b[4] = 0xFF;
  sp.b[5] = 0xFF;
  sp.b[6] = 0xFF;
  sp.b[7] = 0xFF;
  var_v0 = 0;
  if ((s32) __osMaxControllers > 0) {
    do {
      do { old = var_v0; } while (0);
      var_v0 = old + 1;
      *(Blk *) var_v1 = sp;
      var_v1 += 8;
    } while (var_v0 < (s32) __osMaxControllers);
  }
  *var_v1 = 0xFE;
}
