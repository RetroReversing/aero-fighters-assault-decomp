/* Stores the flag byte at offset 0x196 of the slot state block. */ void setSlotStateByte(void *slotState, char value)
{
  *((s8 *) (((char *) slotState) + 0x196)) = value;
}

