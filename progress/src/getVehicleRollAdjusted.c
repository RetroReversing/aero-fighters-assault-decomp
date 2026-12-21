f32 getVehicleRoll();

/* Returns the float at obj+0x5E4 plus the current vehicle roll. */
f32 getVehicleRollAdjusted(void *obj)
{
  return (*((f32 *) (((char *) obj) + 0x5E4))) + getVehicleRoll();
}
