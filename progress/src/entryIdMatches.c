/* Returns 1 if the entry's id word at +4 equals the low 24 bits of id, else 0. */ s32 entryIdMatches(void *entry, s32 id)
{
  s32 matches;
  matches = 0;
  if ((*((s32 *) (((char *) entry) + 4))) == (id & ((0, 0xFFFFFF))))
  {
    matches = 1;
  }
  return matches & 0xFF;
}

