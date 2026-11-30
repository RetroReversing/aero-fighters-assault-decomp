s32 func_802C5348(void *);
s32 func_80318784(s32);
s32 func_802C5974(void *arg0, s32 arg1, void *arg2)
{
  unsigned long temp_v0;
  temp_v0 = func_80318784(arg1);
  switch (temp_v0)
  {
    case 2:
      if ((*((s32 *) (((s8 *) arg2) + 4))) == 0x21)
    {
      arg1 = (*((s32 *) (((s8 *) arg2) + 0x18C))) + 1;
      if (arg1 != 0)
      {
        if (1)
        {
          *((s8 *) (((s8 *) arg0) + 0x17D)) = 1;
        }
        return 1;
      }
      *((s8 *) (((s8 *) arg0) + 0x17D)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x17D)) = 0;
      return 0;

    case 3:

    case 10:

    case 11:
      if ((*((s32 *) (((s8 *) arg2) + 4))) == 0x1F)
    {
      if (func_802C5348(arg2) == 4)
      {
        arg1 = (*((s32 *) (((s8 *) arg2) + 0x18C))) + 1;
        if (arg1 != 0)
        {
          *((s8 *) (((s8 *) arg0) + 0x17B)) = 1;
          if (0)
          {
          }
          return 1;
        }
        *((s8 *) (((s8 *) arg0) + 0x17B)) = 0;
        return 0;
      }
      if (func_802C5348(arg2) == 1)
      {
        if ((*((s32 *) (((s8 *) arg2) + 0x18C))) + 1)
        {
          *((s8 *) (((s8 *) arg0) + 0x17B)) = 1;
          return 1;
        }
        *((s8 *) (((s8 *) arg0) + 0x17B)) = 0;
        return 0;
      }
      *((s8 *) (((s8 *) arg0) + 0x17B)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x17B)) = 0;
      return 0;

    case 1:
      if ((*((s32 *) (((s8 *) arg2) + 4))) == 0x20)
    {
      if ((*((s32 *) (((s8 *) arg2) + 0x18C))) + 1)
      {
        *((s8 *) (((s8 *) arg0) + 0x17C)) = 1;
        return 1;
      }
      *((s8 *) (((s8 *) arg0) + 0x17C)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x17C)) = 0;
      return 0;

    case 4:
      if ((*((s32 *) (((s8 *) arg2) + 4))) == 0x1E)
    {
      if ((*((s32 *) (((s8 *) arg2) + 0xE8))) == 4)
      {
        if (((*((s32 *) (0x18C + ((s8 *) arg2)))) + 1) != (0 & 0xFFFFFFFFFFFFFFFF))
        {
          *((s8 *) (((s8 *) arg0) + 0x17A)) = 1;
          if (1)
          {
            return 1;
          }
        }
        *((s8 *) (((s8 *) arg0) + 0x17A)) = 0;
        return 0;
      }
      *((s8 *) (((s8 *) arg0) + 0x17A)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x17A)) = 0;
      return 0;

    default:
      *((s8 *) (((s8 *) arg0) + 0x179)) = 0;
    {
      return 0;
    }

  }

}

