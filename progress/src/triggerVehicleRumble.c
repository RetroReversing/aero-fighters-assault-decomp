s32 triggerRumble(s32, s32, f32);

/* Starts rumble on the controller slot for vehicle: slot 0 for the player-one vehicle, slot 1 for the second one. Does nothing for other vehicles. */
void triggerVehicleRumble(s32 manager, s32 vehicle, f32 strength)
{
  s32 playerOneVehicle;
  playerOneVehicle = manager + 0x365C;
  if (vehicle == playerOneVehicle)
  {
    triggerRumble(manager + 0x362C, 0, strength);
    return;
  }
  if (vehicle == ((manager & 0xFFFFFFFFu) + 0x4E3C))
  {
    triggerRumble(manager + 0x362C, 1, strength);
  }
}
