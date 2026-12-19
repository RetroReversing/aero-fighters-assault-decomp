#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80231A24(char *, ...);
void func_80234C78(void *, void *, void *);
s32 func_80234D30(void *, void *);
extern char sUvSurfGetNormBadNormalMsg[];
extern char sUvSurfGetNormVtxIdsMsg[];
extern char sUvSurfGetNormVtxDumpMsg[];
extern char sUvSurfGetNormVtxDump1Msg[];
extern char sUvSurfGetNormVtxDump2Msg[];

typedef struct {
    s16 ob[3];
    u8 pad[10];
} VtxRec;

s32 func_80212C84(VtxRec *vtx, s32 i0, s32 i1, s32 i2, void *out) {
    f32 v1[3];
    f32 v2[3];
    f32 x0, y0, z0;

    x0 = vtx[i0].ob[0];
    y0 = vtx[i0].ob[1];
    z0 = vtx[i0].ob[2];

    v1[0] = vtx[i1].ob[0] - x0;
    v1[1] = vtx[i1].ob[1] - y0;
    v1[2] = vtx[i1].ob[2] - z0;

    v2[0] = vtx[i2].ob[0] - x0;
    v2[1] = vtx[i2].ob[1] - y0;
    v2[2] = vtx[i2].ob[2] - z0;

    func_80234C78(out, v1, v2);
    if (func_80234D30(out, out) == 0) {
        func_80231A24(sUvSurfGetNormBadNormalMsg);
        func_80231A24(sUvSurfGetNormVtxIdsMsg, i0, i1, i2);
        func_80231A24(sUvSurfGetNormVtxDumpMsg, vtx[i0].ob[0], vtx[i0].ob[1], vtx[i0].ob[2]);
        func_80231A24(sUvSurfGetNormVtxDump1Msg, vtx[i1].ob[0], vtx[i1].ob[1], vtx[i1].ob[2]);
        func_80231A24(sUvSurfGetNormVtxDump2Msg, vtx[i2].ob[0], vtx[i2].ob[1], vtx[i2].ob[2]);
        return 0;
    }
    return 1;
}

