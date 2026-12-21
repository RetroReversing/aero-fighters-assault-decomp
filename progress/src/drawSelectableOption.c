s32 setTextRgba();
s32 drawTextAt();
s32 strCompare();
extern char D_8032767C[];
/* Draws one option label unless it is "."; bright yellow if col is the row's selected column, dim yellow otherwise. */ void drawSelectableOption(void *menu, s32 label, s32 x, s32 y, s32 row, s32 col)
{
  if (strCompare(label, D_8032767C) != 0)
  {
    if (col == ((char) (*((u8 *) ((*((s32 *) (((char *) menu) + 0x2C))) + row)))))
    {
      setTextRgba(0xFF, 0xFF, 0, 0xFF);
    }
    else
    {
      setTextRgba(0x80, 0x80, 0, 0xFF);
    }
    drawTextAt(x, y, label);
  }
}

