/* Stores the entry table pointer (+0xB8) and entry count (+0xBC) in a HUD element. */ void setHudEntryTable(void *hud, s32 entries, unsigned short entryCount)
{
  *((s16 *) (((char *) hud) + 0xBC)) = entryCount;
  *((s32 *) (((char *) hud) + 0xB8)) = entries;
}

