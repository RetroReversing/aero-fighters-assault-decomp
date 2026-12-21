extern unsigned short gStageProgressFlags;
s32 setTextRgba();
s32 drawTextAt();
s32 drawMenuHighlight();
s32 drawMenuTitleBar();
extern s32 D_803273C8;
extern char D_803273E0[];
extern u8 gMenuCheatEnabled;
extern char menuCursorFlags[];
void func_802CAC54(void *arg0)
{
    s32 *__base_D_803273C8;
  char *var_s3;
  s32 var_s0;
  s32 var_s2;
 drawMenuTitleBar(arg0, D_803273E0); drawMenuHighlight(arg0, 0x3A); var_s2 = 0x9D; __base_D_803273C8 = &D_803273C8;
 var_s3 = __base_D_803273C8; var_s0 = 0; do { if (var_s0 == (*((u8 *) (0x1B + ((char *) arg0))))) { setTextRgba(0, 0xFF, 0, 0xFF);
    }
    else
    {
      setTextRgba(0, 0x80, 0, 0xFF);
    }
    if ((var_s0 == 2) && ((*((u8 *) (((char *) arg0) + 0x7C))) == 0))
    {
      setTextRgba(0x80, 0, 0, 0xFF);
      if ((*((u8 *) (((char *) arg0) + 0x1B))) == 2)
      {
        setTextRgba(0xFF, 0, 0, 0xFF);
      }
      if (0)
      {
      }
    }
    if ((var_s0 == 5) && ((((*(u16 *)(menuCursorFlags + 0x52)) == 0) || ((*(u16 *)(menuCursorFlags + 0x52)) & 0x400) || (gMenuCheatEnabled != 0)) || (((*(u16 *)(menuCursorFlags + 0x52)) & 0x40) && (!(((u32) (*(u16 *)(menuCursorFlags + 0x52))) & 0x200)))))
    {
      setTextRgba(0x80, 0, 0, 0xFF);
      if ((*((u8 *) (((char *) arg0) + 0x1B))) == 5)
      {
        setTextRgba(0xFF, 0, 0, 0xFF);
      }
    }
    drawTextAt(0x6E, var_s2, *((s32 *) var_s3));
    var_s0 += 1;
    var_s2 -= 0x12;
    var_s3 += 4;
  }
  while (var_s0 != 6);
}
