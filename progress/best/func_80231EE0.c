s32 drawObjWithMatrix();
extern char gPendingCellFlags[];
extern char gPendingRecordTable[];
extern s32 gPendingRecordCount;
void func_80231EE0(s32 arg0, void *arg1, f32 arg2)
{
  s32 *__base_D_80283930;
  s32 temp_v1;
  void *var_v0;
  char *var_s0;
  __base_D_80283930 = &gPendingRecordCount;
  temp_v1 = *__base_D_80283930;
  if (temp_v1 > 0)
  {
 var_s0 = gPendingRecordTable; __repair_rows: {
      if ((*((f32 *) (((char *) var_s0) + 8))) < arg2)
      {
        var_v0 = (temp_v1 * 0x10) + 0x80283530;
      }
      else
      {
        drawObjWithMatrix(arg0, *((s32 *) (((char *) var_s0) + 0)), *((u16 *) (((char *) var_s0) + 6)), *((u8 *) (((char *) var_s0) + 4)), 1);
        *(gPendingCellFlags + (((s32) ((*((s32 *) (((char *) var_s0) + ((((s32) ((*((s32 *) (((char *) var_s0) + 0))) - (*((s32 *) (((char *) arg1) + 0x28))))) / 76) * 0)))) - (*((s32 *) (((char *) arg1) + 0x28))))) / 76)) = 1; { s32 *__fence___base_D_80283930; do { do { __fence___base_D_80283930 = __base_D_80283930; } while (0); } while (0); var_v0 = ((*__fence___base_D_80283930) * 0x10) + 0x80283530; }
      }
      var_s0 += 0x10;
    }

    if (((u32) var_s0) < ((u32) var_v0))
    {
      goto __repair_rows;
    }
  }
}
