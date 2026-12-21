extern s32 iffSlotStates;
/* Sets the state of IFF file slot to 0xC (the value used for a slot that is in use). */ void setIffSlotState(s32 slot)
{
  *((0, (&iffSlotStates) + (slot * 0x4))) = 0xC;
}

