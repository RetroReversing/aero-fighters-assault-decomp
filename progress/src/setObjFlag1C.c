/* Stores a per-object flag byte at offset 0x1C. */ void setObjFlag1C(void *obj, unsigned char value)
{
  *((s8 *) (((char *) obj) + 0x1C)) = value;
}

