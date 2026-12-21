#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_8020455C();
s32 func_80205890();
s32 func_802070A8();
s32 initHitQueryBuffers();
s32 initEntityPools();
s32 func_8021D444();
s32 initTSeqRecords();
s32 func_8021F1B0();
s32 func_8021FFB4();
s32 func_80223C60();
s32 func_80224010();
s32 initLightPools();
s32 initMemBlockRanges();
s32 resetGameMemory();
s32 initEntryPools();
s32 debugPrintf();
s32 initAudioPools();
s32 initSpritePool();
s32 osEepromProbe();
s32 osViSetSpecialFeatures();
extern char D_119530[];
extern char D_66C970[];
extern char gAudioMsgPending[];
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
extern char tickActorBursts[];
/* Boot-time system setup: prints the boot banner and memory sizes, initialises the subsystems and entity pools, probes the EEPROM, sets gSysInitDone, and returns its argument unchanged. */ s32 func_80230D70(s32 status)
{
  debugPrintf(sBootBannerBlankLines);
  debugPrintf(sBootBannerSeparator);
  debugPrintf(sBootBannerTitle);
  debugPrintf(sBootBannerCopyright);
  debugPrintf(sBootBannerRights);
  debugPrintf(sBootBannerKernelVersionFmt, 0x14);
  debugPrintf(sBootBannerSeparatorBottom);
  debugPrintf(sBootMemKernelSizeFmt, tickActorBursts - func_802000A0, data_8024E5A0 - data_802000A0, data_80256D70 - gAudioMsgPending, data_80287430 - gObjXformTable);
  debugPrintf(sBootMemAppSizeFmt, D_80349530 - tickActorBursts, D_803233C0 - data_80287430);
  debugPrintf(sBootMemFilesysFmt, D_66C970 - D_119530, D_119530, D_66C970);
  osViSetSpecialFeatures(0x40);
  gControllerConnectedMask = 0;
  initMemBlockRanges();
  func_8021FFB4();
  func_80224010();
  func_802070A8();
  func_80205890();
  func_8021D444();
  initHitQueryBuffers();
  initEntityPools();
  func_80223C60();
  initTSeqRecords();
  func_8021F1B0();
  initAudioPools();
  initSpritePool();
  initEntryPools();
  initLightPools();
  func_8020455C();
  resetGameMemory();
  gEepromPresent = osEepromProbe(gSiMesgQueue);
  if (gEepromPresent == 0)
  {
    debugPrintf(sEepromMissingWarning);
  }
  gSysInitDone = 1;
  return status;
}

