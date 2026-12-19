#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { s32 f[16]; } Blk;
void func_802208B4(Blk);
s32 copy_matrix(void *, s32);
s32 func_802291F8(void *, void *);
s32 func_802297A8(void *, void *, void *);
extern s32 gViewMatrix[];
extern s32 gModelMatrix[];

void func_80221B2C(s32 arg0)
{
    Blk sp88;
    Blk sp48;

    copy_matrix(gModelMatrix, arg0);
    func_802297A8(&sp88, gModelMatrix, gViewMatrix);
    func_802291F8(&sp48, &sp88);
    func_802208B4(sp48);
}

