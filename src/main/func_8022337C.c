#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void func_80220C44(void *);
void debugPrintf(char *, ...);
extern char sUvGfxStatePopStackEmptyMsg[];
extern s32 gDisplayStateStack[];
extern u8 gDisplayStateStackDepth;

/* Pops the top display state off gDisplayStateStack and applies it; logs and returns if the stack is empty. */ void func_8022337C(void)
{
    s32 poppedFlags;
    struct { s32 a; s32 p1; u16 b; u16 p2; s32 c; } loc;

    if (gDisplayStateStackDepth == 0) {
        debugPrintf(sUvGfxStatePopStackEmptyMsg);
        return;
    }
    gDisplayStateStackDepth--;
    poppedFlags = gDisplayStateStack[gDisplayStateStackDepth];
    loc.a = poppedFlags;
    loc.b = 0xFFFF;
    loc.c = 0;
    func_80220C44(&loc);
}

