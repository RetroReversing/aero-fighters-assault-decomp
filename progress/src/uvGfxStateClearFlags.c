s32 emitGfxStateDl(s32 *);
extern s32 gGfxStateFlags;
typedef struct { s32 a; s32 b; s32 c; s32 d; } Msg;
/* Clears the given bits in the gfx state flags; if any changed, emits a display-list state command with the new flags. */ void uvGfxStateClearFlags(s32 clearMask)
{
    s32 newFlags;
    Msg cmd;
    newFlags = (~clearMask) & gGfxStateFlags;
    if (newFlags != gGfxStateFlags)
    {
        cmd.a = newFlags;
        cmd.d = 0;
        emitGfxStateDl((s32 *)&cmd);
    }
}
