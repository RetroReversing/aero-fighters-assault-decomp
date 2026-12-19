#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8020455C();
s32 func_80205890();
s32 func_802070A8();
s32 func_802115D4();
s32 func_8021BB84();
s32 func_8021D444();
s32 func_8021DD10();
s32 func_8021F1B0();
s32 func_8021FFB4();
s32 func_80223C60();
s32 func_80224010();
s32 func_80228080();
s32 func_8022AF68();
s32 func_8022BD80();
s32 func_8022D680();
s32 func_80231A24();
s32 func_80233224();
s32 func_80233D90();
s32 osEepromProbe();
s32 osViSetSpecialFeatures();
extern char D_119530[];
extern char D_66C970[];
extern char gMsgQueueDrainCount[];
extern char data_8024E5A0[];
extern char data2_8024E5A0[];
extern char data_80287430[];
extern char data2_80287430[];
extern char data_80256D70[];
extern char data2_80256D70[];
extern char data_802000A0[];
extern char data2_802000A0[];
extern s32 gSysInitDone;
extern char sBootBannerBlankLines[];
extern char sBootBannerSeparator[];
extern char sBootBannerTitle[];
extern char sBootBannerCopyright[];
extern char sBootBannerRights[];
extern char sBootBannerKernelVersionFmt[];
extern char sBootBannerSeparatorBottom[];
extern char sBootMemKernelSizeFmt[];
extern char sBootMemAppSizeFmt[];
extern char sBootMemFilesysFmt[];
extern char sEepromMissingWarning[];
extern char gObjXformTable[];
extern char gSiMesgQueue[];
extern s32 gEepromPresent;
extern s32 gControllerConnectedMask;
extern char D_803233C0[];
extern char D_80349530[];
extern char func_802000A0[];
extern char func_80287430[];
s32 func_80230D70(s32 arg0)
{
  func_80231A24(sBootBannerBlankLines);
  func_80231A24(sBootBannerSeparator);
  func_80231A24(sBootBannerTitle);
  func_80231A24(sBootBannerCopyright);
  func_80231A24(sBootBannerRights);
  func_80231A24(sBootBannerKernelVersionFmt, 0x14);
  func_80231A24(sBootBannerSeparatorBottom);
  func_80231A24(sBootMemKernelSizeFmt, func_80287430 - func_802000A0, data_8024E5A0 - data_802000A0, data_80256D70 - gMsgQueueDrainCount, data_80287430 - gObjXformTable);
  func_80231A24(sBootMemAppSizeFmt, D_80349530 - func_80287430, D_803233C0 - data_80287430);
  func_80231A24(sBootMemFilesysFmt, D_66C970 - D_119530, D_119530, D_66C970);
  osViSetSpecialFeatures(0x40);
  gControllerConnectedMask = 0;
  func_8022AF68();
  func_8021FFB4();
  func_80224010();
  func_802070A8();
  func_80205890();
  func_8021D444();
  func_802115D4();
  func_8021BB84();
  func_80223C60();
  func_8021DD10();
  func_8021F1B0();
  func_80233224();
  func_80233D90();
  func_8022D680();
  func_80228080();
  func_8020455C();
  func_8022BD80();
  gEepromPresent = osEepromProbe(gSiMesgQueue);
  if (gEepromPresent == 0)
  {
    func_80231A24(sEepromMissingWarning);
  }
  gSysInitDone = 1;
  return arg0;
}

