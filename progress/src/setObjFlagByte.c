/* Stores a flag byte at offset 0x195 of an object. */ void setObjFlagByte(void *obj, char flags)
{
  *((s8 *) (((char *) obj) + 0x195)) = flags;
}

