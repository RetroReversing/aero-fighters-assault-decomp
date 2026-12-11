#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022B2F4(s32, s32);
s32 func_8022B374(s32 *);
s32 func_8022B80C(s32, s32);
s32 func_80231A24(s32 *);
extern s32 sMemAllocOutOfMemMsg;
extern s32 gImgMemBlockIdx;
extern u32 gImgMemBlockTable;
extern u32 gHeapCurPtr[];
extern u32 gHeapEndAddr[];
extern s32 gHeapOverflowBytes;

s32 func_8022B948(s32 arg0, s32 arg1) {
    s32 sp24;
    u32 temp_t2;

    sp24 = ((gHeapCurPtr[0] + arg1) - 1) & ~(arg1 - 1);
    if (gHeapOverflowBytes != 0) {
        return func_8022B80C(arg0, arg1);
    }
    if (func_8022B2F4(sp24, arg0) == 0) {
        sp24 += arg0;
        func_8022B374(&sp24);
    }
    temp_t2 = sp24 + arg0;
    gHeapCurPtr[0] = temp_t2;
    if (gHeapCurPtr[0] >= gHeapEndAddr[0]) {
        do { func_80231A24(&sMemAllocOutOfMemMsg); } while (0);
        gHeapCurPtr[0] = gImgMemBlockTable;
        gHeapOverflowBytes += arg0;
        gImgMemBlockIdx = 0;
        return func_8022B80C(arg0, arg1);
    }
    return sp24;
}

