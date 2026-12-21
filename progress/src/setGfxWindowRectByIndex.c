s32 setGfxWindowRect(s32, s32, s32, s32, s32);
extern s32 gfxWindowTable;

/* Sets the rect of the GfxWindow at the given index in gfxWindowTable (32-byte entries) via setGfxWindowRect. */ void setGfxWindowRectByIndex(s32 index, s32 left, s32 top, s32 right, s32 bottom)
{
    setGfxWindowRect((index << 5) + gfxWindowTable, left, top, right, bottom);
}
