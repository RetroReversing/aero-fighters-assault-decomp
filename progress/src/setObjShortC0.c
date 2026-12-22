/* Stores a 16-bit value at offset 0xC0 of an object. */ void setObjShortC0(void *obj, unsigned short value)
{
  *((s16 *) (((char *) obj) + 0xC0)) = value;
}

