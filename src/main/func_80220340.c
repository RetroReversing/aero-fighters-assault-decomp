#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    s32 w[16];
} Blk;

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void func_8022818C(void);
void func_8022975C(void *);
void dispatchAudioEvent(s32, s32);
void func_8021DDE4(void);
void func_8021F440(s32);
void resetRdpDisplayState(void);
void func_802207E8(Blk);
void debugPrintf(void *);
void func_802333B0(void);
s32 osVirtualToPhysical(s32);
extern s32 gCurFrameBufferAddr;
extern s32 gGfxBeginFlag;
extern u16 gActiveBufferIdx;
extern s32 gGfxWindowCount;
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
    func_8021DDE4();
    func_802333B0();
    func_8021F440(1);
    func_8022818C();
    *(s32 *)((s8 *)&gDrawBufferAccumA + gActiveBufferIdx * 4) = 0;
    *(s32 *)((s8 *)&gDrawBufferAccumB + gActiveBufferIdx * 4) = 0;
    *(s32 *)((s8 *)&D_80273BA8 + gActiveBufferIdx * 4) = 0;
    *(s32 *)((s8 *)&gDrawItemCount + gActiveBufferIdx * 4) = 0;
    *(s32 *)((s8 *)&gDrawItemCountB + gActiveBufferIdx * 4) = 0;
    gGfxWindowCount = 0;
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
    func_8022975C(&drawState);
    func_802207E8(drawState);
}

