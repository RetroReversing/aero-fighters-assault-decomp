#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void debugPrintf(char *, ...);
void vec3Cross(void *, void *, void *);
s32 vec3Normalize(void *, void *);
extern char sUvSurfGetNormBadNormalMsg[];
extern char sUvSurfGetNormVtxIdsMsg[];
extern char sUvSurfGetNormVtxDumpMsg[];
extern char sUvSurfGetNormVtxDump1Msg[];
extern char sUvSurfGetNormVtxDump2Msg[];

typedef struct {
    s16 ob[3];
    u8 pad[10];
} VtxRec;

/* Computes the unit normal of the triangle (idx0, idx1, idx2) into normal from its edge cross product; returns 0 and logs the vertices when the surface is degenerate. */ s32 func_80212C84(VtxRec *verts, s32 idx0, s32 idx1, s32 idx2, void *normal) {
    f32 edge1[3];
    f32 edge2[3];
    f32 x0, y0, z0;

    x0 = verts[idx0].ob[0];
    y0 = verts[idx0].ob[1];
    z0 = verts[idx0].ob[2];

    edge1[0] = verts[idx1].ob[0] - x0;
    edge1[1] = verts[idx1].ob[1] - y0;
    edge1[2] = verts[idx1].ob[2] - z0;

    edge2[0] = verts[idx2].ob[0] - x0;
    edge2[1] = verts[idx2].ob[1] - y0;
    edge2[2] = verts[idx2].ob[2] - z0;

    vec3Cross(normal, edge1, edge2);
    if (vec3Normalize(normal, normal) == 0) {
        debugPrintf(sUvSurfGetNormBadNormalMsg);
        debugPrintf(sUvSurfGetNormVtxIdsMsg, idx0, idx1, idx2);
        debugPrintf(sUvSurfGetNormVtxDumpMsg, verts[idx0].ob[0], verts[idx0].ob[1], verts[idx0].ob[2]);
        debugPrintf(sUvSurfGetNormVtxDump1Msg, verts[idx1].ob[0], verts[idx1].ob[1], verts[idx1].ob[2]);
        debugPrintf(sUvSurfGetNormVtxDump2Msg, verts[idx2].ob[0], verts[idx2].ob[1], verts[idx2].ob[2]);
        return 0;
    }
    return 1;
}

