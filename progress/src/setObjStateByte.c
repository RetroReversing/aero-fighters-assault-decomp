/* Stores state at +0x198 of an object; a nonzero state also clears the byte at +0x195. */ void setObjStateByte(void *obj, u8 state)
{
  *((s8 *) (((char *) obj) + 0x198)) = state;
  if ((state & 0xFF) & 0xFFFF)
  {
    *((s8 *) (((char *) obj) + 0x195)) = 0;
  }
}

