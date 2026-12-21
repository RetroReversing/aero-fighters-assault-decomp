/* Stores value at obj+0xFC. */ void setObjByteFC(void *obj, char value)
{
  *((s8 *) (((char *) obj) + 0xFC)) = value;
}

