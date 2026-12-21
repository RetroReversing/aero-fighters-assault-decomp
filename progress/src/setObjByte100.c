/* Stores a byte value at offset 0x100 of an object. */ void setObjByte100(void *obj, char value)
{
  *((s8 *) (((char *) obj) + 0x100)) = value;
}

