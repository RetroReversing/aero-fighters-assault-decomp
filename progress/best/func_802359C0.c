/* adapted from similar verified C in func_80005F9C in AEROGAUGE (matched), with its names changed by decompdecomp */
void func_802359C0(void *arg0, f32 arg1)
{
  void *temp_v0;
  temp_v0 = *((void **) (((char *) arg0) + 0x18));
  if (temp_v0 != NULL)
  {
    *((s32 *) (((char *) arg0) + 0x24)) = (s32) ((*((f32 *) (((char *) temp_v0) + 8))) * ((0, arg1)));
    return;
  }
  *((s32 *) (((char *) arg0) + 0x24)) = 0x1E8;
}

