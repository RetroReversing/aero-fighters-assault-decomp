void setSubSlotState(void *arg0, unsigned short arg1)
{
  *((s16 *) (((char *) arg0) + 8)) = arg1;
}

