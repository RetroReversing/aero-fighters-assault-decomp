#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef f32 MtxF[4][4];
void copy_matrix(MtxF *dst, MtxF *src);
void func_802297A8(MtxF *dst, MtxF *a, MtxF *b);
void func_80231A24(char *, ...);
extern s32 D_802508C0;
extern char D_80253E00[];
extern MtxF *D_80275E60;
extern u16 D_80280BE6;
void func_80228D0C(MtxF *m) {
    MtxF *p;

    D_802508C0++;
    if (D_802508C0 >= D_80280BE6) {
        func_80231A24(D_80253E00);
    } else if (D_802508C0 == 0) {
        copy_matrix((MtxF *)((s32)D_80275E60 + (D_802508C0 << 6)), m);
    } else {
        p = (MtxF *)((s32)D_80275E60 + (D_802508C0 << 6));
        func_802297A8(p, p - 1, m);
    }
}

