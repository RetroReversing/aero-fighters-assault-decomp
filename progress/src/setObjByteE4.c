/* Stores a byte into the object's field at offset 0xE4 (used on the 0x1A4 sub-object during setup). */ void setObjByteE4(void *obj, unsigned short value)
{
  *((s8 *) (((char *) obj) + 0xE4)) = value;
}

