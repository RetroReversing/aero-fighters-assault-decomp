#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    s32 w[16];
} Blk;

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void func_8022818C(void);
void resetXformDefaults(void *);
void dispatchAudioEvent(s32, s32);
void advanceActiveKeyframeSeqs(void);
void swapGeomVtxBuffer(s32);
void resetRdpDisplayState(void);
void pushMatrixDrawCmd(Blk);
void debugPrintf(void *);
void func_802333B0(void);
s32 osVirtualToPhysical(s32);
extern s32 gCurFrameBufferAddr;
extern s32 gGfxBeginFlag;
extern u16 gActiveDrawBuf;
extern s32 gfxWindowCount;
extern s32 sGfxBeginNestedMsg;
extern s32 gPendingEntryCountA;
extern s32 gPendingEntryCountB;
extern Gfx *gDisplayListPtr;
extern s32 gDrawBufferAccumA;
extern s32 gDrawBufferAccumB;
extern s32 D_80273BA8;
extern s32 gDrawItemCount;
extern s32 gDrawItemCountB;
extern s32 gDrawSlotCount;
extern s32 gPendingListCount;
extern s32 *gPendingRecordList;
extern s32 gSceneLightCount;

/* Starts a graphics frame: emits the opening RDP commands, clears the per-buffer draw counters and releases pending display records. */
void func_80220340(void)
{
    s32 entryIndex;
    s32 entryOffset;
    Blk drawState;

    if (gGfxBeginFlag == 1)
    {
        debugPrintf(&sGfxBeginNestedMsg);
        return;
    }
    gGfxBeginFlag = 1;
    dispatchAudioEvent(0, 0);
    {
        Gfx *_g = gDisplayListPtr++;
        _g->w0 = 0xBC000006;
        _g->w1 = 0;
    }
    {
        Gfx *_g = gDisplayListPtr++;
        _g->w0 = 0xFF10013F;
        _g->w1 = osVirtualToPhysical(gCurFrameBufferAddr);
    }
    resetRdpDisplayState();
    advanceActiveKeyframeSeqs();
    func_802333B0();
    swapGeomVtxBuffer(1);
    func_8022818C();
    *(s32 *)((s8 *)&gDrawBufferAccumA + gActiveDrawBuf * 4) = 0;
    *(s32 *)((s8 *)&gDrawBufferAccumB + gActiveDrawBuf * 4) = 0;
    *(s32 *)((s8 *)&D_80273BA8 + gActiveDrawBuf * 4) = 0;
    *(s32 *)((s8 *)&gDrawItemCount + gActiveDrawBuf * 4) = 0;
    *(s32 *)((s8 *)&gDrawItemCountB + gActiveDrawBuf * 4) = 0;
    gfxWindowCount = 0;
    gSceneLightCount = 0;
    gDrawSlotCount = 0;
    entryIndex = 0;
    entryOffset = 0;
    if (gPendingListCount > 0)
    {
        do {
            entryIndex++;
            *(s32 *)((s8 *)gPendingRecordList + entryOffset) |= 0x80000000;
            *(s32 *)(*(s32 *)((s8 *)gPendingRecordList + entryOffset)) = 0;
            entryOffset += 4;
        } while (entryIndex < gPendingListCount);
    }
    gPendingListCount = 0;
    gPendingEntryCountA = gPendingEntryCountB = 0;
    resetXformDefaults(&drawState);
    pushMatrixDrawCmd(drawState);
}

