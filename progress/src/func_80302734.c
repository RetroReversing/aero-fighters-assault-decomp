s32 isEmitterRefValid();
f32 func_80302734(s32 arg0, void *arg1)
{
  if (isEmitterRefValid() != 0)
  {
    return *((f32 *) (((char *) (arg0 + ((*((u8 *) (((char *) arg1) + 4))) << 5))) + ((0, 0x10))));
  }
  return 0.0f;
}

