f32 randomUnitFloat();

/* Returns 1 or 2 at random, with equal odds (the argument is unused). */
s32 pickRandomSide(s32 unused)
{
  int var_v1;
  return ((randomUnitFloat() >= 0.5f) ? 1 : 2) & 0xFF;
}
