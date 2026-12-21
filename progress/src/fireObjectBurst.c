s32 fireSideMissile(void *arg0, f32, f32);

/* Fires one shot of an object's burst when it has shots left and its interval (+0x168) has elapsed since the last shot (+0xF0); records the time and uses up one shot (+0xE8). */
void fireObjectBurst(void *obj, f32 now)
{
  if ((*((s32 *) ((s8 *) obj + 0xE8)) > 0) && ((*((f32 *) ((s8 *) obj + 0x168)) + *((f32 *) ((s8 *) obj + 0xF0))) <= now))
  {
    fireSideMissile(obj, now, 0);
    *((f32 *) ((s8 *) obj + 0xF0)) = now;
    *((s32 *) ((s8 *) obj + 0xE8)) = *((s32 *) ((s8 *) obj + 0xE8)) - 1;
  }
}
