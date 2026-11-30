s32 func_8021BAE0();
void func_80297910(void *arg0)
{
  s32 temp_a0;
  volatile int temp_a0_3;
  s32 temp_a2;
  temp_a2 = *((s32 *) (((char *) arg0) + 0));
  if ((*((s32 *) (((char *) arg0) + ((temp_a0_3 != 0xFFFF) * 0)))) != 0xFFFF)
  {
    func_8021BAE0(*((s32 *) (((char *) arg0) + 0)), arg0);
    *((s32 *) (((char *) arg0) + 0)) = 0xFFFF;
  }
  temp_a0 = *((s32 *) (((char *) arg0) + 4));
  if (temp_a0 != 0xFFFF)
  {
    func_8021BAE0(temp_a0, arg0);
    *((s32 *) (((char *) arg0) + 4)) = 0xFFFF;
  }
  temp_a0 = *((s32 *) (((char *) arg0) + 8));
  if (temp_a0 != 0xFFFF)
  {
    short pad;
    func_8021BAE0(temp_a0, arg0);
    *((s32 *) (((char *) arg0) + 8)) = 0xFFFF;
  }
  temp_a0_3 = *((s32 *) (((char *) arg0) + 0xC));
  if (temp_a0_3 != 0xFFFF)
  {
    func_8021BAE0(temp_a0_3);
    *((s32 *) (((char *) arg0) + 0xC)) = 0xFFFF;
  }
}

