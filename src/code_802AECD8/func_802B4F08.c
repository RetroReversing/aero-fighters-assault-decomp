#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setTextFontIndex();
s32 setTextRgba();
s32 drawTextAt();
s32 func_8023072C();
f32 getActorDistSq();
s32 textCenteredX();
s32 emitQuadPoly();
extern char sDistanceTextFormat[];
extern char D_8032680C[];
extern u8 sGameMode[];
/* Draws the target's distance label at the bottom of the screen when the actor's flag 0x8000 is set, except in game mode 0xC. */ void func_802B4F08(void *actor, f32 distOffset)
{
  s32 gameMode;
  char text[0x8];
  s32 hideLabel;
  u8 *__base_D_8032AA80;
  __base_D_8032AA80 = sGameMode;
  if ((*((s32 *) (((char *) actor) + 0x78))) & 0x8000)
  {
    if ((*sGameMode) == 0xC)
    {
      hideLabel = 1;
    }
    else
    {
      hideLabel = 0;
    }
    if (hideLabel == 0)
    {
      gameMode = (s32) (*sGameMode);
      if (gameMode != 0xE)
      {
        emitQuadPoly(0x89, 0xD1, 0xB7, 0xDD, 0, 0, 0, 0x96);
      }
      setTextFontIndex(7);
      if ((*((s32 *) (((char *) actor) + 0x78))) & 4)
      {
        func_8023072C(text, sDistanceTextFormat, (s32) (getActorDistSq(*((s32 *) (((char *) actor) + 0))) - distOffset));
      }
      else
      {
        func_8023072C(text, D_8032680C);
      }
      if (gameMode == 0xE)
      {
        setTextRgba(0, 0, 0, 0x96);
        drawTextAt(textCenteredX(text, 0, 0x140) + 1, 0xD3, text);
      }
      setTextRgba(0, 0xFF, 0, 0x96);
      drawTextAt(textCenteredX(text, 0, 0x140), 0xD3, text);
    }
  }
}



