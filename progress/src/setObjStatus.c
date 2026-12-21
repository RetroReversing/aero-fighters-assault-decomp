/* Stores the status byte at obj+0x70. */ void setObjStatus(void *obj, char status)
{
  *((s8 *) (((char *) obj) + 0x70)) = status;
}

