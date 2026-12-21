f32 getVehiclePitch();
/* Returns the vehicle's total pitch: the stored offsets at +0x5E0 and +0x658 plus the physics pitch from getVehiclePitch. */ f32 getVehicleTotalPitch(void *vehicle)
{
  return (*((f32 *) (((char *) vehicle) + 0x658))) + ((*((f32 *) (((char *) vehicle) + 0x5E0))) + getVehiclePitch(vehicle));
}

