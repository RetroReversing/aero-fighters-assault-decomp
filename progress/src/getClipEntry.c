extern s32 sClipEntryTable;
/* Returns the clip table entry for clipId (a pointer from sClipEntryTable); obj is unused. */ s32 getClipEntry(s32 obj, s32 clipId)
{
  return *((0, (&sClipEntryTable) + (clipId * 0x4)));
}

