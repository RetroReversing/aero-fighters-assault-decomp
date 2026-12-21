/* Stores a byte at object offset 0x555. */ void setObjByte555(void *obj, char value)
{
  *((s8 *) (((char *) obj) + 0x555)) = value;
}

