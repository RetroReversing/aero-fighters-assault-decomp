s32 func_80220C44(s32 *, u8 *);
s32 func_80231A24(s32 *, u8 *);
extern s32 sUvGfxStatePopStackEmptyMsg;
extern s32 gDisplayStateStack;
extern u8 gDisplayStateStackDepth;

void func_8022337C(void)
{
    s32 t;
    struct { s32 a; s32 x; u16 b; s32 c; } loc;

    if (gDisplayStateStackDepth == 0) {
        func_80231A24(&sUvGfxStatePopStackEmptyMsg, &gDisplayStateStackDepth);
        return;
    }
    t = gDisplayStateStackDepth - 1;
    gDisplayStateStackDepth = t;
    loc.a = *(s32 *)((s8 *)&gDisplayStateStack + ((t & 0xFF) * 4));
    loc.b = 0xFFFF;
    loc.c = 0;
    func_80220C44(&loc.a, &gDisplayStateStackDepth);
}
