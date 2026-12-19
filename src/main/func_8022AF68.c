#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80204530(void);
void func_8022B1F4(void);
extern s32 D_80000318;
extern s32 D_802751E0;
extern s32 D_80275E70;
extern s32 D_80275E74;
extern s32 D_80275E78;
typedef struct { u32 start; u32 end; } Range;
extern Range D_80275E80[10];
extern s32 D_80275F70[3];
extern s32 D_80275F7C;
extern s32 D_80275F80;
extern s32 D_80275F84;
extern s32 D_80275F88;
extern s32 D_80349530;

void func_8022AF68(void) {
    D_80275E80[0].start = 0x800DA800;
    D_80275E80[0].end = 0x80100000;
    D_80275E80[1].start = 0x80100000;
    D_80275E80[1].end = 0x80125800;
    D_80275E80[2].start = 0x803DA800;
    D_80275E80[2].end = 0x80400000;
    D_80275E80[3].start = 0x80000400;
    D_80275E80[3].end = func_80204530() + 0x80000400;
    D_80275E80[4].start = 0x80200000;
    D_80275E80[4].end = (u32)&D_80349530;
    D_80275E80[5].start = 0x80000000;
    D_80275E80[5].end = 0x80000400;
    D_80275E70 = 6;
    D_80275E74 = 0;
    D_80275F70[0] = 0;
    D_80275F70[1] = 0;
    D_80275F70[2] = 0;
    func_8022B1F4();
    D_80275F84 = func_80204530() + 0x80000440;
    D_80275F7C = D_80275F84;
    D_80275F80 = D_80000318 + 0x80000000;
    D_80275E78 = 0;
    D_802751E0 = 0;
    D_80275F88 = 0;
}

