/* Adds dt to a timed object's float timer at 0x64. While the flag at 0x58 is set, the timer
   restarts (flag and timer cleared) once it reaches 0x5C. Otherwise returns 0 once the timer
   reaches 0x60, which tells the caller the object has expired. */
s32 tickTimedObject(void *obj, s32 unused, f32 dt)
{
  s32 alive;
  alive = 1;
  *((f32 *) (((char *) obj) + 0x64)) = (f32) ((*((f32 *) (((char *) obj) + 0x64))) + dt);
  if ((*((u8 *) (((char *) obj) + 0x58))) != 0)
  {
    if ((*((f32 *) (((char *) obj) + 0x5C))) <= (*((f32 *) (((char *) obj) + 0x64))))
    {
      *((u8 *) (((char *) obj) + 0x58)) = 0U;
      *((f32 *) (((char *) obj) + 0x64)) = 0.0f;
    }
  }
  else
  {
    if ((*((f32 *) (((char *) obj) + 0x60))) <= (*((f32 *) (((char *) obj) + 0x64))))
    {
      alive = 0;
    }
  }
  return alive;
}
