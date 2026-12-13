void func_8022B780(s32, s32, s32);
s32 func_8022BA58(volatile unsigned short);
extern u16 gActiveBufferIdx;
extern s32 gGeomVtxRecBufs;
extern s32 gGeomVtxRecBuf;
extern u16 gGeomVtxBufIdx;
extern s16 gRecordCursor;
extern s16 gRecordRangeStart;
extern s16 gRecordRangeEnd;
extern f32 D_80271B6C;
extern f32 D_80271B70;
extern s8 D_80271B78;
extern s32 gPoolConfig;
void func_8021F1B0(void)
{
  
  int __repair_constant = 0xFF;
  s32 temp_t6;
  s32 temp_t8;
  s32 var_a0;
  void *temp_v0;
  void *temp_v0_2;
  s32 old;
  *((s32 *) (((char *) (&gGeomVtxRecBufs)) + 0)) = func_8022BA58((*((u16 *) (((char *) (&gPoolConfig)) + 0x24))) * 0x10);
  *((s32 *) (((char *) (&gGeomVtxRecBufs)) + 4)) = func_8022BA58((*((u16 *) (((char *) (&gPoolConfig)) + 0x24))) * 0x10);
  func_8022B780(*((s32 *) (((char *) (&gGeomVtxRecBufs)) + 0)), 0, (*((u16 *) (((char *) (&gPoolConfig)) + 0x24))) * 0x10);
  func_8022B780(*((s32 *) (((char *) (&gGeomVtxRecBufs)) + 4)), 0, (*((u16 *) (((char *) (&gPoolConfig)) + 0x24))) * 0x10);
  gGeomVtxBufIdx = gActiveBufferIdx;
  var_a0 = 0;
  gGeomVtxRecBuf = *((&gGeomVtxRecBufs) + ((s16) gGeomVtxBufIdx));
  if (((s32) ((unsigned long long) (*((u16 *) (((char *) (&gPoolConfig)) + 0x24))))) > 0)
  {
    do
    {
      temp_t6 = var_a0 * 0x10;
      do
      {
        do { old = var_a0; } while (0);
        var_a0 = old + 1;
      }
      while (0);
      temp_v0 = (*((s32 *) (((char *) (&gGeomVtxRecBufs)) + 0))) + temp_t6;
      *((s16 *) (((char *) temp_v0) + 0)) = 0;
      *((s16 *) (((char *) temp_v0) + 2)) = 0;
      *((s16 *) (((char *) temp_v0) + 4)) = 0;
      *((s16 *) (((char *) temp_v0) + 6)) = __repair_constant;
      *((s16 *) (((char *) temp_v0) + 8)) = 0;
      *((s16 *) (((char *) temp_v0) + 0xA)) = 0;
      *((s8 *) (((char *) temp_v0) + 0xC)) = __repair_constant;
      *((s8 *) (((char *) temp_v0) + 0xD)) = __repair_constant;
      *((s8 *) (((char *) temp_v0) + 0xE)) = __repair_constant;
      *((s8 *) (((char *) temp_v0) + 0xF)) = __repair_constant;
    }
    while (var_a0 < ((s32) (*((u16 *) (((char *) (&gPoolConfig)) + 0x24)))));
    var_a0 = 0;
  }
  if (((s32) (*((u16 *) (((char *) (&gPoolConfig)) + 0x24)))) > 0)
  {
    do
    {
      var_a0 += 1;
      temp_t6 = *((s32 *) (((char *) (&gGeomVtxRecBufs)) + 4));
      temp_v0_2 = temp_t6 + (var_a0 * 0x10);
      *((s16 *) (((char *) temp_v0_2) + 0)) = 0;
      *((s16 *) (((char *) temp_v0_2) + 2)) = 0;
      *((s16 *) (((char *) temp_v0_2) + 4)) = 0;
      *((s16 *) (((char *) temp_v0_2) + 6)) = __repair_constant;
      *((s16 *) (((char *) temp_v0_2) + 8)) = 0;
      *((s16 *) (((char *) temp_v0_2) + 0xA)) = 0;
      *((s8 *) (((char *) temp_v0_2) + 0xC)) = __repair_constant;
      *((s8 *) (((char *) temp_v0_2) + 0xD)) = __repair_constant;
      *((u8 *) (((char *) temp_v0_2) + 0xE)) = 0xFF;
      *((u8 *) (((char *) temp_v0_2) + 0xF)) = 0xFF;
    }
    while (var_a0 < ((s32) (*((u16 *) (((char *) (&gPoolConfig)) + 0x24)))));
  }
  gRecordCursor = 0;
  gRecordRangeEnd = -1;
  gRecordRangeStart = gRecordRangeEnd;
  D_80271B6C = 1.0f;
  D_80271B70 = 1.0f;
  D_80271B78 = 0;
}

