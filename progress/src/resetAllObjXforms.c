s32 resetObjXform(s32);

/* Resets the transform of every object index from 0 up to the 16-bit wrap. */
void resetAllObjXforms(void)
{
  s32 index;

  index = 0;
  do
  {
    resetObjXform(index & 0xFFFF);
    index = (index + 1) & 0xFFFF;
  }
  while (index <= 0);
}
