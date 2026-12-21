void uvSprtDraw();
s32 func_802344CC();
void applySpriteProps();
extern u8 sGameMode;
void func_802ED694(void *arg0)
{
  u8 temp_v0_2;
  u8 temp_v0;
  u8 temp_v0_3;
  u8 temp_v0_5;
  u8 temp_v0_4;
  do
  {
    applySpriteProps(*((s32 *) (((char *) arg0) + 0x20)), 9, 0x13, 0xB, 1, 2, 0x7D, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x5F, 0);
  }
  while (0);
  applySpriteProps(*((s32 *) (((char *) arg0) + 0x24)), 9, 0x13, 0xB, 1, 2, 0x96, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x5F, 0);
  applySpriteProps(*((s32 *) (((char *) arg0) + 0x28)), 9, 0x13, 0xB, 1, 2, 0xAF, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x5F, 0);
  applySpriteProps(*((s32 *) (((char *) arg0) + 0x1C)), 9, 0x13, 0xB, 1, 2, 0xC8, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x5F, 0);
  applySpriteProps(*((s32 *) (((char *) arg0) + 0x10)), 9, 0x13, 0xB, 1, 2, 0x7D, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x4B, 0);
  applySpriteProps(*((s32 *) (((char *) arg0) + 0x14)), 9, 0x13, 0xB, 1, 2, 0x96, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x4B, 0);
  applySpriteProps(*((s32 *) (((char *) arg0) + 0x2C)), 9, 0x13, 0xB, 1, 2, 0xAF, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x4B, 0);
  applySpriteProps(*((s32 *) (((char *) arg0) + 0x30)), 9, 0x13, 0xB, 1, 2, 0xC8, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x4B, 0);
  if ((*((s32 *) (((char *) arg0) + 0x60))) & 8)
  {
    applySpriteProps(*((s32 *) (((char *) arg0) + 0x1C)), 9, 0, 0);
  }
  if ((*((s32 *) (((char *) arg0) + 0x60))) & 1)
  {
    applySpriteProps(*((s32 *) (((char *) arg0) + 0x20)), 9, 0, 0);
  }
  if ((*((s32 *) (((char *) arg0) + 0x60))) & 2)
  {
    applySpriteProps(*((s32 *) (((char *) arg0) + 0x24)), 9, 0, 0);
  }
  if ((*((s32 *) (((char *) arg0) + 0x60))) & 4)
  {
    applySpriteProps(*((s32 *) (((char *) arg0) + 0x28)), 9, 0, 0);
  }
  temp_v0 = sGameMode;
  if (sGameMode == 1)
  {
    applySpriteProps(*((s32 *) (((char *) arg0) + 0x2C)), 9, 0x13, 0xB, 1, 0);
    do
    {
      uvSprtDraw(*((s32 *) (((char *) arg0) + 0x1C)));
    }
    while (0);
    temp_v0_2 = *((u8 *) (((char *) arg0) + 0xA4));
    switch (temp_v0_2)
    {
      case 0:
        break;

      default:
        if ((*((s32 *) (((char *) arg0) + 0xFC))) != 0)
      {
        applySpriteProps(*((s32 *) (((char *) arg0) + 0x2C)), 9, 0, 0);
      }

      case 2:
        if ((*((s32 *) (((char *) arg0) + 0xF0))) != 0)
      {
        applySpriteProps(*((s32 *) (((char *) arg0) + 0x14)), 9, 0, 0);
      }

      case 1:
        if ((*((s32 *) (((char *) arg0) + 0xEC))) != 0)
      {
        applySpriteProps(*((s32 *) (((char *) arg0) + 0x10)), 9, 0, 0);
      }
        break;

    }

    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x2C)));
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x1C)));
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x14)));
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x10)));
  }
  if ((((sGameMode == 2) || (sGameMode == 3)) || (sGameMode == 4)) || (sGameMode == 5))
  {
    do
    {
      uvSprtDraw(*((s32 *) (((char *) arg0) + 0x1C)));
    }
    while (0);
    temp_v0_3 = *((u8 *) (((char *) arg0) + 0xA4));
    if (((int) temp_v0_3) != 1)
    {
      if (temp_v0_3 != 0)
      {
        if ((*((s32 *) (((char *) arg0) + 0xF0))) != 0)
        {
          applySpriteProps(*((s32 *) (((char *) arg0) + 0x14)), 9, 0, 0);
        }
        goto block_27;
      }
    }
    else
    {
      block_27:
      if ((*((s32 *) (((char *) arg0) + 0xEC))) != 0)
      {
        applySpriteProps(*((s32 *) (((char *) arg0) + 0x10)), 9, 0, 0);
      }

    }
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x10)));
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x14)));
  }
  if (sGameMode == 8)
  {
    do
    {
      applySpriteProps(*((s32 *) (((char *) arg0) + 0x1C)), 9, 0x13, 0xB, 1, 2, 0xC8, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x5F, 0);
    }
    while (0);
    temp_v0_4 = *((u8 *) (((char *) arg0) + 0xA4));
    switch (temp_v0_4)
    {
      case 0:
        break;

      default:
        if ((*((s32 *) (((char *) arg0) + 0x60))) & 0x80)
      {
        applySpriteProps(*((s32 *) (((char *) arg0) + 0x30)), 9, 0, 0);
      }

      case 2:
        if ((*((s32 *) (((char *) arg0) + 0x60))) & 0x40)
      {
        applySpriteProps(*((s32 *) (((char *) arg0) + 0x2C)), 9, 0, 0);
      }

      case 1:
        if ((*((s32 *) (((char *) arg0) + 0x60))) & 0x200)
      {
        applySpriteProps(*((s32 *) (((char *) arg0) + 0x14)), 9, 0, 0);
      }
        break;

    }

    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x14)));
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x2C)));
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x30)));
  }
  if ((sGameMode == 7) || (sGameMode == 0xB))
  {
    applySpriteProps(*((s32 *) (((char *) arg0) + 0x1C)), 9, 0x13, 0xB, 1, 2, 0xC8, func_802344CC(*((s32 *) (((char *) arg0) + 0xC))) + 0x5F, 0);
    do
    {
      if (((*((u8 *) (((char *) arg0) + 0xA4))) != ((*((u8 *) (((char *) arg0) + 0xA4))) * 0)) && ((*((s32 *) (((char *) arg0) + 0x60))) & 0x200))
      {
        applySpriteProps(*((s32 *) (((char *) arg0) + 0x14)), 9, 0, 0);
      }
      uvSprtDraw(*((s32 *) (((char *) arg0) + 0x14)));
    }
    while (0);
  }
  if (sGameMode == 6)
  {
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x1C)));
    temp_v0_5 = *((u8 *) (((char *) arg0) + 0xA4));
    if (temp_v0_5 != 1)
    {
      if (temp_v0_5)
      {
        if ((*((s32 *) (((char *) arg0) + 0x60))) & 0x100)
        {
          applySpriteProps(*((s32 *) (((char *) arg0) + 0x10)), 9, 0, 0);
        }
        goto block_52;
      }
    }
    else
    {
      block_52:
      if ((*((s32 *) (((char *) arg0) + 0x60))) & 0x200)
      {
        applySpriteProps(*((s32 *) (((char *) arg0) + 0x14)), 9, 0, 0);
      }

    }
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x10)));
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x14)));
  }
  if (sGameMode == 0xA)
  {
    if (((*((u8 *) (((char *) arg0) + 0xA4))) != 0) && ((*((s32 *) (((char *) arg0) + 0x60))) & 0x200))
    {
      applySpriteProps(*((s32 *) (((char *) arg0) + 0x14)), 9, 0, 0);
    }
    uvSprtDraw(*((s32 *) (((char *) arg0) + 0x14)));
  }
  uvSprtDraw(*((s32 *) (((char *) arg0) + 0x20)));
  uvSprtDraw(*((s32 *) (((char *) arg0) + 0x24)));
  uvSprtDraw(*((s32 *) (((char *) arg0) + 0x28)));
}

