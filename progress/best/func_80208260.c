s32 func_80208230();
s32 osPfsFindFile();
s32 osPfsFileState();
s32 osPfsReadWriteFile();
extern char gSaveFileIdTag[];
extern char gSaveRecordIds[];
extern s32 gSaveHeaderParams;
extern char gSiSaveBuf[];
void func_80208260(s32 arg0, s32 arg1, u32 arg2, u32 *arg3)
{
  s32 *__base_D_8024E6F0;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
  u32 sp4C;
  u32 sp2C;
  s32 sp28;
  u32 *var_s0;
  u32 *var_s0_entry;
  var_s0_entry = arg3;
  if (arg3 == NULL)
  {
    sp4C = 0;
    var_s0_entry = &sp4C;
  }
  if (func_80208230() != 0)
  {
    do
    {
      *var_s0 = 0;
    }
    while (0);
    return;
  }
  __base_D_8024E6F0 = gSaveFileIdTag;
  osPfsFindFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, __base_D_8024E6F0, gSaveRecordIds, &sp28);
  osPfsFileState(gSiSaveBuf, sp28, &sp2C);
  do
  {
    if (arg2 < sp2C)
    {
      *var_s0 = arg2;
    }
    else
    {
      *var_s0 = sp2C;
    }
  }
  while (0 & 0xFFFFFFFFFFFFFFFF);
  dummy_label_978357:
  ;

  ;
  ;
  osPfsReadWriteFile(gSiSaveBuf, sp28, 0, 0, *var_s0, arg1);
}

