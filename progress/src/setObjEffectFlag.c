/* Stores a flag byte at object offset 5 (effect-object flag). */ void setObjEffectFlag(void *obj, unsigned short value)
{
  *((s8 *) (((char *) obj) + 5)) = value;
}

