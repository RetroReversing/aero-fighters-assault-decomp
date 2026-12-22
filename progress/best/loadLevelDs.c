extern unsigned short D_80280BCC;
extern unsigned short D_80280BCE;
extern unsigned short gChanStateListBCount;
extern unsigned short gChanStateListACount;
extern unsigned short D_80280BD6;
extern unsigned short D_80280BCA;
extern unsigned short D_80280BDC;
extern unsigned short D_80280BC2;
extern int gPoolBlockB;
extern int D_80280B78;
extern int gPoolBlockC;
extern int D_80280B80;
extern int gPoolBlockD;
extern int D_80280B88;
extern int gPoolBlockE;
extern int D_80280B90;
extern int gPoolBlockF;
extern int D_80280B98;
extern int gPoolBlockA;
extern int D_80280B70;
extern int gPoolBlockG;
extern int D_80280BA0;
extern int gPoolBlockH;
extern int gPoolBlockI;
extern int gPoolBlockJ;
s32 sampleClockRecord();
s32 flushSubmittedFrame();
void *uvLoadResourceByTag();
s32 recordImgMemBlock();
s32 setRspLogEnabled();
s32 debugPrintf();
s32 addObjPtrsToList();
extern char sMemLoadDsLevelMissingMsg[];
extern char sMemLoadDsTooManyLightsMsg[];
extern char sMemLoadDsTooManyEnvironmentsMsg[];
extern char sMemLoadDsTooManyModelsMsg[];
extern char sMemLoadDsTooManyContoursMsg[];
extern char sMemLoadDsTooManyTexturesMsg[];
extern char sMemLoadDsTooManyTerrasMsg[];
extern char sMemLoadDsTooManyAnimationsMsg[];
extern char sMemLoadDsTooManyBlitsMsg[];
extern char sMemLoadDsEnvAlreadyLoadedMsg[];
extern char sMemLoadDsIntoTxtImgDataMsg[];
extern void *gResRemapTable;
extern s32 gAuxPoolBuf;
extern char gResLoadScratchBuf[];
extern s32 *gResLoadBufCursor;
extern s32 *gResLoadChunkRecPtr;
extern s32 gHeapCurPtr;
extern s32 gHeapOverflowBytes;
extern char D_80280B68[];
extern char gPoolConfig[];
void loadLevelDs(s32 arg0)
{
  s32 spAC;
  s32 sp58;
  s32 *temp_v0_2;
  s32 temp_a1_6;
  s32 temp_s0;
  s32 temp_s0_10;
  s32 temp_s0_11;
  s32 temp_s0_2;
  s32 temp_s0_3;
  s32 temp_s0_4;
  s32 temp_s0_5;
  s32 temp_s0_6;
  s32 temp_s0_7;
  s32 temp_s0_8;
  s32 temp_s0_9;
  s32 temp_v1;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_s1;
  s32 var_s1_10;
  s32 var_s1_11;
  s32 var_s1_2;
  s32 var_s1_3;
  s32 var_s1_4;
  s32 var_s1_5;
  long var_s1_6;
  s32 var_s1_7;
  s32 var_s1_8;
  s32 var_s1_9;
  int var_s2;
  s32 var_v0;
  s32 var_v0_2;
  char *var_v1;
  char *var_v1_2;
  s32 temp_a1;
  s32 temp_a1_2;
  s32 temp_a1_3;
  s32 temp_a1_4;
  s32 temp_a1_5;
  s32 temp_a1_7;
  s32 temp_a1_8;
  s32 temp_a2;
  s32 temp_a2_2;
  s32 temp_a3;
  s32 temp_a3_10;
  s32 temp_a3_11;
  s32 temp_a3_2;
  s32 temp_a3_3;
  s32 temp_a3_4;
  s32 temp_a3_5;
  s32 temp_a3_6;
  s32 temp_a3_7;
  s32 temp_a3_8;
  s32 temp_a3_9;
  s32 temp_s5;
  s32 var_s3;
  s32 var_s3_2;
  void *temp_a2_3;
  void *temp_v0;
  flushSubmittedFrame();
  sampleClockRecord(0x68);
  setRspLogEnabled(0);
  gResLoadBufCursor = gResLoadScratchBuf;
  gResLoadChunkRecPtr = &sp58;
  temp_v0 = uvLoadResourceByTag(0x55564C56, (unsigned) arg0);
  *((void **) (((char *) D_80280B68) + 0)) = temp_v0;
  if (temp_v0 == NULL)
  {
    debugPrintf(sMemLoadDsLevelMissingMsg, arg0);
    return;
  }
  temp_a1 = *((u16 *) (((char *) temp_v0) + 0xC));
  if (((s32) D_80280BCC) < ((s32) temp_a1))
  {
    debugPrintf(sMemLoadDsTooManyLightsMsg, temp_a1);
  }
  temp_a2 = *((u16 *) (((char *) temp_v0) + 0x14));
  if (((s32) D_80280BCE) < ((s32) temp_a2))
  {
    debugPrintf(sMemLoadDsTooManyEnvironmentsMsg, temp_a2, temp_a2);
  }
  temp_a1_2 = *((u16 *) (((char *) temp_v0) + 0x1C));
  if (((s32) gChanStateListBCount) < ((s32) (*((u16 *) (((char *) temp_v0) + 0x1C)))))
  {
    debugPrintf(sMemLoadDsTooManyModelsMsg, temp_a1_2);
  }
  temp_a2_2 = *((u16 *) (((char *) temp_v0) + 0x24));
  if (((s32) gChanStateListACount) < ((s32) temp_a2_2))
  {
    debugPrintf(sMemLoadDsTooManyContoursMsg, temp_a2_2, temp_a2_2);
  }
  temp_s5 = *((u16 *) (((char *) temp_v0) + 0x2C));
  if (((s32) D_80280BD6) < ((s32) temp_s5))
  {
    debugPrintf(sMemLoadDsTooManyTexturesMsg, temp_s5);
  }
  temp_a1_3 = *((u16 *) (((char *) temp_v0) + 4));
  if (((s32) D_80280BCA) < ((s32) temp_a1_3))
  {
    debugPrintf(sMemLoadDsTooManyTerrasMsg, *((u16 *) (((char *) temp_v0) + 4)));
  }
  temp_a1_4 = *((u16 *) (((char *) temp_v0) + 0x3C));
  if (((s32) D_80280BDC) < ((s32) temp_a1_4))
  {
    debugPrintf(sMemLoadDsTooManyAnimationsMsg, temp_a1_4);
  }
  temp_a1_5 = *((u16 *) (((char *) temp_v0) + 0x4C));
  if (((s32) D_80280BC2) < ((s32) temp_a1_5))
  {
    debugPrintf(sMemLoadDsTooManyBlitsMsg, temp_a1_5);
  }
  temp_a1_6 = gHeapCurPtr;
  temp_s0_6 = (gHeapCurPtr & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu;
  var_s1 = 0;
  var_s2 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0x2C)))) > 0)
  {
    do
    {
      temp_a3 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 0x28))) + var_s1));
      var_s3 = temp_a3;
      if (gResRemapTable != NULL)
      {
        temp_a1_7 = *((u16 *) (((char *) gResRemapTable) + 0));
        var_v0 = 0;
        var_a0 = 0;
        if (((s32) temp_a1_7) > 0)
        {
          var_v1 = *((u16 **) (((char *) gResRemapTable) + 4));
          for (;;)
          {
            var_v0 += 1;
            var_v1 += 2;
            if (temp_a3 == (*((u16 *) var_v1)))
            {
              var_s3 = *((u16 *) ((*((s32 *) (((char *) gResRemapTable) + 8))) + var_a0));
            }
            else
            {
              var_a0 += 2;
              if (var_v0 < ((s32) temp_a1_7))
              {
                continue;
              }
            }
            break;
          }

        }
      }
      temp_s0 = temp_a3 * 4;
      temp_v0_2 = gAuxPoolBuf + temp_s0;
      if ((*temp_v0_2) == 0)
      {
        temp_v1 = *((s32 *) (gAuxPoolBuf + (var_s3 * 4)));
        if (temp_v1 != 0)
        {
          *temp_v0_2 = temp_v1;
        }
        else
        {
          *((s32 *) (gAuxPoolBuf + temp_s0)) = uvLoadResourceByTag(0x55565449, (u32) var_s3, gResRemapTable, temp_a3);
        }
      }
      var_s2 += 1;
      var_s1 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0x2C)))));
    var_s2 = 0;
  }
  recordImgMemBlock(temp_s0_6, temp_a1_6);
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0xC)))) > 0)
  {
    do
    {
      var_s1_2 = 0;
    }
    while (0);
    do
    {
      temp_a3_2 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 8))) + var_s1_2));
      temp_s0_2 = temp_a3_2 * 4;
      if ((*((s32 *) (gPoolBlockB + temp_s0_2))) == 0)
      {
        *((s32 *) (gPoolBlockB + temp_s0_2)) = uvLoadResourceByTag(0x55564C54, temp_a3_2);
      }
      var_s2 += 1;
      var_s1_2 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0xC)))));
    var_s2 = 0;
  }
  D_80280B78 = (s32) (*((u16 *) (((char *) temp_v0) + 0xC)));
  var_s1_3 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0x14)))) > 0)
  {
    do
    {
      temp_s0_6 = (u16) (*((u16 *) ((*((s32 *) (((char *) temp_v0) + 0x10))) + var_s1_3)));
      temp_s0_3 = temp_s0_6 * 4;
      temp_a2_3 = *((s32 *) (gPoolBlockC + temp_s0_3));
      if (temp_a2_3 == NULL)
      {
        *((s32 *) (gPoolBlockC + temp_s0_3)) = uvLoadResourceByTag(0x5556454E, temp_s0_6, temp_a2_3, temp_s0_6);
      }
      else
        if (var_s1)
      {
        debugPrintf(sMemLoadDsEnvAlreadyLoadedMsg, temp_s0_6, (u16) temp_a2_3, temp_s0_6);
      }
      else
      {
        debugPrintf(sMemLoadDsEnvAlreadyLoadedMsg, temp_s0_6, (u16) temp_a2_3, temp_s0_6);
      }
      var_s2 += 1;
      var_s1_3 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0x14)))));
    var_s2 = 0;
  }
  D_80280B80 = (s32) (*((u16 *) (((char *) temp_v0) + 0x14)));
  var_s1_4 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0x1C)))) > 0)
  {
    do
    {
      temp_a3_4 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 0x18))) + var_s1_4));
      temp_s0_4 = temp_a3_4 * 4;
      if ((*((s32 *) (gPoolBlockD + temp_s0_4))) == 0)
      {
        *((s32 *) (gPoolBlockD + temp_s0_4)) = uvLoadResourceByTag(0x55564D44, temp_a3_4);
      }
      var_s2 += 1;
      var_s1_4 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0x1C)))));
    var_s2 = 0;
  }
  D_80280B88 = (s32) (*((u16 *) (((char *) temp_v0) + 0x1C)));
  var_s1_5 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0x24)))) > 0)
  {
    do
    {
      temp_a3_5 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 0x20))) + var_s1_5));
      temp_s0_5 = temp_a3_5 * 4;
      if ((*((s32 *) (gPoolBlockE + temp_s0_5))) == 0)
      {
        *((s32 *) (gPoolBlockE + temp_s0_5)) = uvLoadResourceByTag(0x55564354, temp_a3_5, (void *) (*((u16 *) (((char *) temp_v0) + 0x24))), temp_a3_5);
      }
      var_s2 += 1;
      var_s1_5 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0x24)))));
    var_s2 = 0;
  }
  D_80280B90 = (s32) (*((u16 *) (((char *) temp_v0) + 0x24)));
  var_s1_6 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0x2C)))) > 0)
  {
    do
    {
      temp_a3_6 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 0x28))) + var_s1_6));
      var_s3_2 = temp_a3_6;
      if (gResRemapTable != NULL)
      {
        temp_a1_8 = *((u16 *) (((char *) gResRemapTable) + 0));
        var_v0_2 = 0;
        var_a0_2 = 0;
        if (((s32) temp_a1_8) > 0)
        {
          var_v1_2 = *((u16 **) (((char *) gResRemapTable) + 4));
          for (;;)
          {
            var_v0_2 += 1;
            var_v1_2 += 2;
            if (temp_a3_6 == (*((u16 *) var_v1_2)))
            {
              var_s3_2 = *((u16 *) ((*((s32 *) (((char *) gResRemapTable) + 8))) + var_a0_2));
            }
            else
            {
              var_a0_2 += 2;
              if (var_v0_2 < ((s32) temp_a1_8))
              {
                continue;
              }
            }
            break;
          }

        }
      }
      temp_s0_6 = temp_a3_6 * 4;
      if ((*((s32 *) (gPoolBlockF + temp_s0_6))) == 0)
      {
        *((s32 *) (gPoolBlockF + temp_s0_6)) = uvLoadResourceByTag(0x55565458, var_s3_2, gResRemapTable, temp_a3_6);
        addObjPtrsToList(*((s32 *) (gPoolBlockF + temp_s0_6)));
      }
      var_s2 += 1;
      var_s1_6 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0x2C)))));
    var_s2 = 0;
  }
  D_80280B98 = (s32) (*((u16 *) (((char *) temp_v0) + 0x2C)));
  var_s1_7 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 4)))) > 0)
  {
    do
    {
      temp_a3_7 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 0))) + var_s1_7));
      temp_s0_7 = temp_a3_7 * 4;
      if ((*((s32 *) (gPoolBlockA + temp_s0_7))) == 0)
      {
        *((s32 *) (gPoolBlockA + temp_s0_7)) = uvLoadResourceByTag(0x55565452, temp_a3_7);
      }
      var_s2 += 1;
      var_s1_7 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 4)))));
    var_s2 = 0;
  }
  D_80280B70 = (s32) (*((u16 *) (((char *) temp_v0) + 4)));
  var_s1_8 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0x34)))) > 0)
  {
    do
    {
      temp_a3_8 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 0x30))) + var_s1_8));
      temp_s0_8 = temp_a3_8 * 4;
      if ((*((s32 *) (gPoolBlockG + temp_s0_8))) == 0)
      {
        *((s32 *) (gPoolBlockG + temp_s0_8)) = uvLoadResourceByTag(0x55565351, temp_a3_8);
      }
      var_s2 += 1;
      var_s1_8 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0x34)))));
    var_s2 = 0;
  }
  D_80280BA0 = (s32) (*((u16 *) (((char *) temp_v0) + 0x34)));
  var_s1_9 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0x3C)))) > 0)
  {
    do
    {
      do
      {
        temp_a3_9 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 0x38))) + var_s1_9)); temp_s0_9 = temp_a3_9 * 4;
        if ((*((s32 *) (gPoolBlockH + temp_s0_9))) == 0)
        {
          *((s32 *) (gPoolBlockH + temp_s0_9)) = uvLoadResourceByTag(0x5556414E, temp_a3_9);
        }
        var_s2 += 1; var_s1_9 += 2;
      }
      while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0x3C)))));
      var_s2 = 0;
    }
    while (0);
  }
  var_s1_10 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0x44)))) > 0)
  {
    do
    {
      temp_a3_10 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 0x40))) + var_s1_10));
      temp_s0_10 = temp_a3_10 * 4;
      if ((*((s32 *) (gPoolBlockI + temp_s0_10))) == 0)
      {
        *((s32 *) (gPoolBlockI + temp_s0_10)) = uvLoadResourceByTag(0x55564654, temp_a3_10);
      }
      var_s2 += 1;
      var_s1_10 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0x44)))));
    var_s2 = 0;
  }
  var_s1_11 = 0;
  if (((s32) (*((u16 *) (((char *) temp_v0) + 0x4C)))) > 0)
  {
    do
    {
      temp_a3_11 = *((u16 *) ((*((s32 *) (((char *) temp_v0) + 0x48))) + var_s1_11));
      temp_s0_11 = temp_a3_11 * 4;
      if (0)
      {
      }
      if ((*((s32 *) (gPoolBlockJ + temp_s0_11))) == 0)
      {
        *((s32 *) (gPoolBlockJ + temp_s0_11)) = uvLoadResourceByTag(0x55564254, temp_a3_11);
      }
      var_s2 += 1;
      var_s1_11 += 2;
    }
    while (var_s2 < ((s32) (*((u16 *) (((char *) temp_v0) + 0x4C)))));
  }
  if (gHeapOverflowBytes != 0)
  {
    debugPrintf(sMemLoadDsIntoTxtImgDataMsg, (u16) gHeapOverflowBytes);
  }
  setRspLogEnabled(1);
}

