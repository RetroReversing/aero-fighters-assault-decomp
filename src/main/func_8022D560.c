#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f64 func_80207130(s32);
extern char gRspLogEntriesA[];
extern char gRspLogEntriesB[];
extern char gRspLogCountsA[];
extern char gRspLogCountsB[];
extern u8 gRspTaskStateChar;
extern u8 gRspTaskPendingFlag;
extern u8 gRspTaskStartedFlag;
extern u8 gRspTaskYieldFlag;
extern s32 gRspLogIndex;
extern s32 gRspLogEnabled;

void func_8022D560(u8 arg0, s32 arg1)
{
    char *dst;
    s32 idx;

    idx = gRspLogIndex;
    if (gRspLogEnabled != 0) {
        if (*(s32 *)(gRspLogCountsA + idx * 4) < 0x3C) {
            if (*(s32 *)(gRspLogCountsB + idx * 4) < 0x3C) {
                switch (arg0){default:{
                    {
do { dst = gRspLogEntriesB + (*(s32 *)(gRspLogCountsB + idx * 4) * 0x10 + idx * 0x3C0); *(s32 *)(gRspLogCountsB + idx * 4) += 1; } while (0);
                    }
                }break;case 0:{
                    dst = gRspLogEntriesA + (*(s32 *)(gRspLogCountsA + idx * 4) * 0x10 + idx * 0x3C0);
                    *(s32 *)(gRspLogCountsA + idx * 4) += 1;
                }break;}
                *(f64 *)dst = func_80207130(0x69);
                *(s32 *)(dst + 8) = arg1;
                *(s32 *)(dst + 0xC) = (gRspTaskStateChar << 24) | (gRspTaskPendingFlag << 16) | (gRspTaskStartedFlag * 2) | gRspTaskYieldFlag;
            }
        }
    }
}
