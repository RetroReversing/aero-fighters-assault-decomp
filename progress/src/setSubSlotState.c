/* Sets the 16-bit state field (offset 8) of a sub-slot. */ void setSubSlotState(void *slot, unsigned short state)
{
  *((s16 *) (((char *) slot) + 8)) = state;
}

