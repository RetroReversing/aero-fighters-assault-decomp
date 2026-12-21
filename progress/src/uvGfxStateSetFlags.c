s32 emitGfxStateDl(void *);
extern s32 gGfxStateFlags;
/* ORs flags into gGfxStateFlags, and if that changes them, emits the matching RDP state commands via emitGfxStateDl. */ /* ORs flags into gGfxStateFlags, and if that changes them, sends a state update message to emitGfxStateDl. */ void uvGfxStateSetFlags(s32 flags)
{
  s32 newFlags;
  newFlags = flags | gGfxStateFlags;
  if (newFlags != gGfxStateFlags)
  {
    struct 
    {
      s32 a;
      s32 p1;
      u16 b;
      u16 p2;
      s32 c;
    } loc;
    loc.a = newFlags;
    loc.b = 0xFFFF;
    loc.c = 0;
    emitGfxStateDl(&loc);
  }
}

