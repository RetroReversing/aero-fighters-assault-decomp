/* Stores a byte into field 0x199 of an object. */ void setObjByte199(void *obj, unsigned char value)
{
  *((s8 *) (((char *) obj) + 0x199)) = value;
}

