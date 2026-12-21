s32 func_80220C44(void *);
extern s32 gDisplayStateFlags;
void uvGfxStateSetFlags(s32 arg0)
{
  s32 temp;
  temp = arg0 | gDisplayStateFlags;
  if (temp != gDisplayStateFlags)
  {
    struct 
    {
      s32 a;
      s32 p1;
      u16 b;
      u16 p2;
      s32 c;
    } loc;
    loc.a = temp;
    loc.b = 0xFFFF;
    loc.c = 0;
    func_80220C44(&loc);
  }
}

