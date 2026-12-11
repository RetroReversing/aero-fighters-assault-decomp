#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f64 func_80207130(s32);
extern char D_80276140[];
extern char D_80277400[];
extern char D_802786C0[];
extern char D_802786D8[];
extern u8 gRspTaskStateChar;
extern u8 gRspTaskPendingFlag;
extern u8 gRspTaskStartedFlag;
extern u8 gRspTaskYieldFlag;
extern s32 gRspLogIndex;
extern s32 D_80278748;

void func_8022D560(u8 arg0, s32 arg1)
{
    char *dst;
    s32 idx;

    idx = gRspLogIndex;
    if (D_80278748 != 0) {
        if (*(s32 *)(D_802786C0 + idx * 4) < 0x3C) {
            if (*(s32 *)(D_802786D8 + idx * 4) < 0x3C) {
                switch (arg0){default:{
                    {
do { dst = D_80277400 + (*(s32 *)(D_802786D8 + idx * 4) * 0x10 + idx * 0x3C0); *(s32 *)(D_802786D8 + idx * 4) += 1; } while (0);
                    }
                }break;case 0:{
                    dst = D_80276140 + (*(s32 *)(D_802786C0 + idx * 4) * 0x10 + idx * 0x3C0);
                    *(s32 *)(D_802786C0 + idx * 4) += 1;
                }break;}
                *(f64 *)dst = func_80207130(0x69);
                *(s32 *)(dst + 8) = arg1;
                *(s32 *)(dst + 0xC) = (gRspTaskStateChar << 24) | (gRspTaskPendingFlag << 16) | (gRspTaskStartedFlag * 2) | gRspTaskYieldFlag;
            }
        }
    }
}
