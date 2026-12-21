s32 isEmitterRefValid();
/* Returns the float at +0x10 of the 32-byte vehicle slot selected by slot's index byte, or 0 if the emitter ref is invalid. */ f32 getVehicleSlotFloat(s32 slotBase, void *slot)
{
  if (isEmitterRefValid() != 0)
  {
    return *((f32 *) (((char *) (slotBase + ((*((u8 *) (((char *) slot) + 4))) << 5))) + ((0, 0x10))));
  }
  return 0.0f;
}

