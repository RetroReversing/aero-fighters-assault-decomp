#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 flushSubmittedFrame();
s32 loadPoolConfig();
s32 zeroHeapFromResetMark();
s32 clearPoolBlocks();
s32 debugPrintf();
s32 initSpritePool();
s32 resetPtrListCount();
extern s32 gOsMemSize;
extern s32 gGfxBeginFlag;
extern char sMemResetInGfxFrameMsg[];
extern char sMemVersionMismatchMsg[];
extern s32 gPendingListCount;
extern s32 gResRemapTable;
extern u16 gPoolConfigBuffer;
extern s32 gMaterialCount;
extern s32 gImgMemBlockTotal;
extern s32 gImgMemBlockIdx;
extern s32 gHeapCurPtr;
extern s32 gHeapEndAddr;
extern s32 gHeapResetMark;
extern s32 gHeapOverflowBytes;

/* Resets the heap, sprite pool and image block state for a fresh level, then checks the pool config version. */ void func_8022BD80(void) {
    if (gGfxBeginFlag != 0) {
        debugPrintf(sMemResetInGfxFrameMsg);
    }
    flushSubmittedFrame();
    initSpritePool();
    gHeapCurPtr = gHeapResetMark;
    gHeapEndAddr = gOsMemSize + 0x80000000;
    gImgMemBlockTotal = 0;
    gImgMemBlockIdx = 0;
    gResRemapTable = 0;
    gHeapOverflowBytes = 0;
    gMaterialCount = 0;
    gPendingListCount = 0;
    zeroHeapFromResetMark();
    clearPoolBlocks();
    resetPtrListCount();
    loadPoolConfig();
    if (gPoolConfigBuffer != 0x14) {
        debugPrintf(sMemVersionMismatchMsg, gPoolConfigBuffer, 0x14);
    }
}

