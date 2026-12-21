s32 loadLevelDs(s32);
u8 getCraftSideExtraFlag(s32);
extern u8 gCraftSideFlag;

/* Loads the level datasets for the craft side: the side-specific set, plus the extra sets for the flag bits 0x10 and 0x20. */
void loadCraftSideLevels(void)
{
  u8 hasBit10;
  u8 hasBit20;

  if (gCraftSideFlag == 0)
  {
    loadLevelDs(0x1D);
  }
  else
  {
    loadLevelDs(0x1E);
  }
  hasBit10 = getCraftSideExtraFlag(0xA);
  hasBit20 = getCraftSideExtraFlag(0xB);
  if (hasBit10 != (hasBit20 * 0))
  {
    loadLevelDs(0x2C);
  }
  if (hasBit20 != 0)
  {
    loadLevelDs(0x2B);
  }
}
