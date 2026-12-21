/* identical to setObjFlag1C (matched), with its names changed by decompdecomp */
/* Stores a byte at offset 0x1C of an object (same as setObjFlag1C). */ void setObjByte1C(void *obj, unsigned char value)
{
  *((s8 *) (((char *) obj) + 0x1C)) = value;
}

