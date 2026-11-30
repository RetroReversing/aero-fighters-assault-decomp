s32 func_80318784(s32);
s32 func_802C5B84(void *arg0, s32 arg1, void *arg2)
{
  s32 temp_v0;
  temp_v0 = func_80318784(arg1);
  switch (temp_v0)
  {
    case 4:
      if ((*((s32 *) (((s8 *) arg2) + 4))) == 0xA)
    {
      if ((*((s32 *) (((s8 *) arg2) + 0x18C))) + 1)
      {
        *((s8 *) (((s8 *) arg0) + 0x17F)) = 1;
        return 1;
      }
      *((s8 *) (((s8 *) arg0) + 0x17F)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x17F)) = 0;
      return 0;

    case 2:
      if ((*((s32 *) (((s8 *) arg2) + 4))) == 0xD)
    {
      arg1 = (*((s32 *) (((s8 *) arg2) + 0x18C))) + 1;
      if (arg1 != 0)
      {
        *((s8 *) (((s8 *) arg0) + 0x182)) = 1;
        return 1;
      }
      *((s8 *) (((s8 *) arg0) + 0x182)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x182)) = 0;
      return 0;

    case 3:

    case 10:
      if ((*((s32 *) (((s8 *) arg2) + 4))) == 0xB)
    {
      if ((((*((s32 *) (((s8 *) arg2) + 0x18C))) + 1) != 0) != 0)
      {
        *((s8 *) (((s8 *) arg0) + 0x180)) = 1;
        return 1;
      }
      *((s8 *) (((s8 *) arg0) + 0x180)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x180)) = 0;
      return 0;

    case 1:
      if ((*((s32 *) (((s8 *) arg2) + 4))) == 0xC)
    {
      if ((*((s32 *) (((s8 *) arg2) + 0xEC))) == 0xA)
      {
        if (((*((s32 *) (((s8 *) arg2) + 0x18C))) + 1) != (((*((s32 *) (((s8 *) arg2) + 0x18C))) + 1) * 0))
        {
          *((s8 *) (((s8 *) arg0) + 0x181)) = 1;
          return 1;
        }
        *((s8 *) (((s8 *) arg0) + 0x181)) = 0;
        return 0;
      }
      *((s8 *) (((s8 *) arg0) + 0x181)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x181)) = 0;
      return 0;

    case 11:
      if ((*((s32 *) (((s8 *) arg2) + 4))) == 0xE)
    {
      if (((*((s32 *) (((s8 *) arg2) + 0x18C))) + 1) != ((float) 0))
      {
        *((s8 *) (((s8 *) arg0) + 0x183)) = 1;
        return 1;
      }
      *((s8 *) (((s8 *) arg0) + 0x183)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x183)) = 0;
      return 0;

    default:
      *((s8 *) (((s8 *) arg0) + 0x17E)) = 0;
      return 0;

  }

}

