/* Stores a byte value at offset 0xA8 of an object. */ void setObjByteA8(void *obj, unsigned short value)
{
  *((s8 *) (((char *) obj) + 0xA8)) = value;
}

