/* Stores a 16-bit value into the object's field at offset 0x84 (set during vehicle init). */ void setObjShort84(void *obj, unsigned short value)
{
  *((s16 *) (((char *) obj) + 0x84)) = value;
}

