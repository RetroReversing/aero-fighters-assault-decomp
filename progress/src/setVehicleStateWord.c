void setVehicleStateWord(void *arg0, unsigned short arg1)
{
  *((s16 *) (((char *) arg0) + 0xAA)) = arg1;
}

