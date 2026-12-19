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

s32 func_802215C8(LookAt *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 func_8022A2F0(void *, void *);
s32 func_80231A24(void *);
extern u16 D_8024E874;
extern char D_80253854[];
extern Gfx *D_80273B90;
extern s32 D_80273BC0;
extern LookAt D_80273BC8[][0x1E];
extern char D_802743B0[];

void func_802219B8(void *arg0_in)
{
    MtxF sp38;

    if (D_80273BC0 >= 0x1E) {
        func_80231A24(D_80253854);
        return;
    }
    func_8022A2F0(&sp38, D_802743B0);
    func_802215C8(&D_80273BC8[D_8024E874][D_80273BC0],
                  sp38.mf[3][0], sp38.mf[3][1], sp38.mf[3][2],
                  *(f32 *)((s8 *)arg0_in + 0x30), *(f32 *)((s8 *)arg0_in + 0x34), *(f32 *)((s8 *)arg0_in + 0x38),
                  sp38.mf[1][0], sp38.mf[1][1], sp38.mf[1][2]);
    {
        Gfx *_g = D_80273B90++;
        _g->w0 = 0x03840010;
        _g->w1 = (u32)&D_80273BC8[D_8024E874][D_80273BC0].l[0];
    }
    {
        Gfx *_g = D_80273B90++;
        _g->w0 = 0x03820010;
        _g->w1 = (u32)&D_80273BC8[D_8024E874][D_80273BC0].l[1];
    }
    D_80273BC0 += 1;
}

