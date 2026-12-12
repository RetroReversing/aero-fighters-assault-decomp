#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
s32 func_80222CBC(void *);
s32 func_80222E24(void);
void copy_matrix(void *, void *);
s32 osVirtualToPhysical(s32);
extern u16 gActiveBufferIdx;
extern Gfx *gDisplayListPtr;
extern s32 gDrawItemCount[];
s32 func_80223108(void *arg0) {
    f32 sp28[16];
    s32 temp_v0;

    copy_matrix(sp28, arg0);
    if (sp28[12] < -2100000000.0f) {
        sp28[12] = -2100000000.0f;
    } else if (sp28[12] > 2100000000.0f) {
        sp28[12] = 2100000000.0f;
    }
    if (sp28[13] < -2100000000.0f) {
        sp28[13] = -2100000000.0f;
    } else if (sp28[13] > 2100000000.0f) {
        sp28[13] = 2100000000.0f;
    }
    if (sp28[14] < -2100000000.0f) {
        sp28[14] = -2100000000.0f;
    } else if (sp28[14] > 2100000000.0f) {
        sp28[14] = 2100000000.0f;
    }
    func_80222CBC(sp28);
    temp_v0 = osVirtualToPhysical(func_80222E24());
    gRawWords(gDisplayListPtr++, 0x01060040, temp_v0);
    gDrawItemCount[gActiveBufferIdx]++;
    return temp_v0;
}

