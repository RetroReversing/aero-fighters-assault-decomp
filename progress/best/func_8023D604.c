typedef struct { u8 b[8]; } Blk;
extern s8 D_80283970[];
extern char D_802839B0[];
extern s32 D_802839AC;
extern s8 D_80285EB0;
extern u8 D_80285EB1;

void func_8023D604(s32 arg0)
{
  Blk sp;
  s8 *var_v1;
  s32 var_v0;
  s8 temp_t6;

  temp_t6 = arg0 & 0xFF;
  D_80285EB0 = temp_t6;
  var_v1 = D_80283970;
  do {
    var_v1 += 4;
    *(s32 *) (var_v1 - 4) = 0;
  } while ((u32) var_v1 < (u32) D_802839B0);
  var_v1 = D_80283970;
  D_802839AC = 1;
  sp.b[0] = 0xFF;
  sp.b[1] = 1;
  sp.b[2] = 3;
  sp.b[3] = temp_t6;
  sp.b[4] = 0xFF;
  sp.b[5] = 0xFF;
  sp.b[6] = 0xFF;
  sp.b[7] = 0xFF;
  var_v0 = 0;
  if ((s32) D_80285EB1 > 0) {
    do {
      var_v0 += 1;
      *(Blk *) var_v1 = sp;
      var_v1 += 8;
    } while (var_v0 < (s32) D_80285EB1);
  }
  *var_v1 = 0xFE;
}
