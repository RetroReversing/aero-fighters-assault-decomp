#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_80347704;
extern s16 gFxCount;
extern s32 gFxRecords[];

void func_8031AC94(void *arg0, f32 unused_parameter, s32 arg1) {
    s32 *p;
    s32 found;

    arg1 = gFxCount;
    found = 0;
    if (arg1 > 0) {
        p = gFxRecords;
        do {
            if ((s32)arg0 == *p) {
                gFxCount = arg1 - 1;
                arg1 = gFxCount;
                found = 1;
                *p = p[1];
            } else if (found != 0) {
                *p = p[1];
            }
            p++;
        } while ((u32)p < (u32)(gFxRecords + arg1));
    }
    *(f32 *)((s8 *)arg0 + 0x60) = D_80347704;
    *(s16 *)((s8 *)arg0 + 0x68) = -2;
    *(s8 *)((s8 *)arg0 + 0xAC) = 0;
    *(f32 *)((s8 *)arg0 + 0xA8) = 0.0f;
}

