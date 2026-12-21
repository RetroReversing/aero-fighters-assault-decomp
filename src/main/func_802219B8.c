#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x10];
} Light;

typedef struct {
    Light l[2];
} LookAt;

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef union {
    f32 mf[4][4];
    s64 align;
} MtxF;

s32 uvGfxSetLookat(LookAt *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 mtxInvertRigid(void *, void *);
s32 debugPrintf(void *);
extern u16 D_8024E874;
extern char D_80253854[];
extern Gfx *D_80273B90;
extern s32 D_80273BC0;
extern LookAt D_80273BC8[][0x1E];
extern char D_802743B0[];

/* Adds a lookat for the actor's position, computed from the inverted view matrix, to the current look slot, then emits two display-list commands that load its two lights. */
void func_802219B8(void *actor)
{
    MtxF viewInv;

    if (D_80273BC0 >= 0x1E) {
        debugPrintf(D_80253854);
        return;
    }
    mtxInvertRigid(&viewInv, D_802743B0);
    uvGfxSetLookat(&D_80273BC8[D_8024E874][D_80273BC0],
                   viewInv.mf[3][0], viewInv.mf[3][1], viewInv.mf[3][2],
                   *(f32 *)((s8 *)actor + 0x30), *(f32 *)((s8 *)actor + 0x34), *(f32 *)((s8 *)actor + 0x38),
                   viewInv.mf[1][0], viewInv.mf[1][1], viewInv.mf[1][2]);
    {
        Gfx *gfx = D_80273B90++;
        gfx->w0 = 0x03840010;
        gfx->w1 = (u32)&D_80273BC8[D_8024E874][D_80273BC0].l[0];
    }
    {
        Gfx *gfx = D_80273B90++;
        gfx->w0 = 0x03820010;
        gfx->w1 = (u32)&D_80273BC8[D_8024E874][D_80273BC0].l[1];
    }
    D_80273BC0 += 1;
}
