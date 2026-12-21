/* Stores a byte at object offset 0x90; used during boss setup. */ void setObjByte90(void *obj, unsigned char value)
{
  *((s8 *) (((char *) obj) + 0x90)) = value;
}

