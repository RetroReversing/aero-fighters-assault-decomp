/* Stores a byte into object offset 0x1E. */ void setObjByte1E(void *obj, unsigned short value)
{
  *((s8 *) (((char *) obj) + 0x1E)) = value;
}

