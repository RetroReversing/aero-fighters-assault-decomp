/* Stores a byte value at offset 0x1F of an object. */ void setObjByte1F(void *obj, unsigned short value)
{
  *((s8 *) (((char *) obj) + 0x1F)) = value;
}

