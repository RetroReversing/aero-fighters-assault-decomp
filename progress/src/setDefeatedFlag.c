void setDefeatedFlag(void *arg0, unsigned short arg1)
{
  *((s8 *) (((char *) arg0) + 0x198)) = arg1 & 0xFF;
}

