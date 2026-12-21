/* Returns 1 if the s16 at obj+8 is nonzero, else 0. */ volatile unsigned char isObjField8Set(void *obj)
{
  s32 isSet;
  if ((*((s16 *) (((char *) obj) + 8))) == 0)
  {
    isSet = 0 & 0xFF;
  }
  else
  {
    isSet = 1 & 0xFF;
  }
  return isSet;
}

