#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80220C44(void *);
void func_80231A24(char *, ...);
extern char sUvGfxStatePopStackEmptyMsg[];
extern s32 gDisplayStateStack[];
extern u8 gDisplayStateStackDepth;

void func_8022337C(void)
{
    s32 temp;
    struct { s32 a; s32 p1; u16 b; u16 p2; s32 c; } loc;

    if (gDisplayStateStackDepth == 0) {
        func_80231A24(sUvGfxStatePopStackEmptyMsg);
        return;
    }
    gDisplayStateStackDepth--;
    temp = gDisplayStateStack[gDisplayStateStackDepth];
    loc.a = temp;
    loc.b = 0xFFFF;
    loc.c = 0;
    func_80220C44(&loc);
}

