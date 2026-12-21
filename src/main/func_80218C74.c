#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Rotates the 2D offset (*x, *y) by quarterTurns * 90 degrees, with quarterTurns wrapped to 0..3. */ void func_80218C74(s16 quarterTurns, f32 *x, f32 *y)
{
  f32 origX;
  f32 origY;
  s16 unusedA0;
  origX = *x; origY = *y;
  
  if (quarterTurns < 0) {
    quarterTurns += 4;
  } else if (quarterTurns >= 4) {
    quarterTurns = quarterTurns % 4;
  }
  switch (quarterTurns) {
    case 0:
      *x = origX;
      *y = origY;
      return;
    case 1:
      *x = origY;
      *y = -origX;
      return;
    case 2:
      *x = -origX;
      *y = -origY;
      return;
    case 3:
      *x = -origY;
      *y = origX;
      return;
  }
}

