/* Clears the two s32 words at the start of a slot pair and sets the s16 field at +8 of each to -1. */ void resetSlotPair(s32 *slots)
{
  char *fields;
  unsigned long i;
  register char *words;
 do { i = 0; words = slots; fields = slots; do { *((s32 *) words) = 0; ++i; *((s16 *) (((char *) fields) + 8)) = -1; words += 4; fields += 2; } while (i != 2); } while (0);
}
