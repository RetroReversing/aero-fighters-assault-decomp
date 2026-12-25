extern unsigned short gStageProgressFlags;
s32 setTextRgba();
s32 drawTextAt();
s32 drawMenuHighlight();
s32 drawMenuTitleBar();
extern s32 D_803273C8[];
extern char D_803273E0[];
extern u8 gMenuCheatEnabled;
extern char menuCursorFlags[];
/* Draws the GAME MODE menu: title bar, highlight, and six entries. The selected entry is green, locked entries are dimmed red, and the one under the cursor is brightened. */ void drawGameModeMenu(void *arg0)
{
  s32 item;
  s32 itemY;
 drawMenuTitleBar(arg0, D_803273E0); drawMenuHighlight(arg0, 0x3A);
 itemY = 0x9D + (*(u16 *)(menuCursorFlags + 0x52) * 0);
 for (item = 0; item != 6; itemY -= 0x12, item++) { if (item == (*((u8 *) (0x1B + ((char *) arg0))))) { setTextRgba(0, 0xFF, 0, 0xFF);
    }
    else
    {
      setTextRgba(0, 0x80, 0, 0xFF);
    }
    if ((item == 2) && ((*((u8 *) (((char *) arg0) + 0x7C))) == 0))
    {
      setTextRgba(0x80, 0, 0, 0xFF);
      if ((*((u8 *) (((char *) arg0) + 0x1B))) == 2)
      {
        setTextRgba(0xFF, 0, 0, 0xFF);
      }
    }
    if ((item == 5) && ((((*(u16 *)(menuCursorFlags + 0x52)) == 0) || ((*(u16 *)(menuCursorFlags + 0x52)) & 0x400) || (gMenuCheatEnabled != 0)) || (((*(u16 *)(menuCursorFlags + 0x52)) & 0x40) && (!(((u32) (*(u16 *)(menuCursorFlags + 0x52))) & 0x200)))))
    {
      setTextRgba(0x80, 0, 0, 0xFF);
      if ((*((u8 *) (((char *) arg0) + 0x1B))) == 5)
      {
        setTextRgba(0xFF, 0, 0, 0xFF);
      }
    }
    drawTextAt(0x6E, itemY, D_803273C8[item]);
  }
}
