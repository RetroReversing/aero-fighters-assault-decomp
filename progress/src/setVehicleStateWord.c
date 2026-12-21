/* Stores a 16-bit state word at vehicle offset 0xAA. */ void setVehicleStateWord(void *vehicle, unsigned short stateWord)
{
  *((s16 *) (((char *) vehicle) + 0xAA)) = stateWord;
}

