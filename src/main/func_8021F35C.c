#include "decompdecomp_sync_40e7ce6c378ce2bcd5b8.h"
#line 1 "func.c"
typedef struct GeomVtxRec {
    s16 pos[3];
    u8 pad06[2];
    s16 uv[2];
    s8 rgba[4];
} GeomVtxRec;

s32 uvSysPropsCheckCapacity(s16, s32 *, s32 *);
extern s32 gGeomVtxRecBuf;
extern s16 gRecordCursor;
extern s16 gRecordRangeStart;
extern s32 gGeomVtxRecMax;

/* Appends one vertex record (position, texcoords, RGBA) to the geometry vertex buffer and returns its index; returns the current count when the buffer is full. */
s16 func_8021F35C(s32 x, s32 y, s32 z, s32 s, s32 t, s32 r, s32 g, s32 b, s32 a) {
    GeomVtxRec *rec;
    void *recSlot;

    rec = (GeomVtxRec *)((gRecordCursor * 0x10) + gGeomVtxRecBuf);
    recSlot = rec;
    if (uvSysPropsCheckCapacity(gRecordCursor, "GEOM_NDBVTXS", &gGeomVtxRecMax) != 0) {
        return gRecordCursor;
    }
    gRecordCursor += 1;
    rec->pos[0] = (s16)x;
    rec->pos[1] = (s16)y;
    rec->pos[2] = (s16)z;
    rec->uv[0] = (s16)s;
    rec->uv[1] = (s16)t;
    rec->rgba[0] = (s8)r;
    rec->rgba[1] = (s8)g;
    rec->rgba[2] = (s8)b;
    rec->rgba[3] = (s8)a;
    gRecordRangeStart = -1;
    return (s16)(gRecordCursor - 1);
}
