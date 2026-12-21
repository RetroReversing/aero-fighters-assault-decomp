/* Stores a byte value at offset 0xC of an object. */ void setObjByte0C(void *obj, char value)
{
  *((s8 *) (((char *) obj) + 0xC)) = value;
}

