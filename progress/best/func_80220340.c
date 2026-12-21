void func_8022818C(void);
void func_8022975C(void *);
void dispatchAudioEvent(s32, s32);
void func_8021DDE4(void);
void func_8021F440(s32);
void resetRdpDisplayState(void);
void func_802207E8(s32, s32, s32, s32);
void debugPrintf(void *);
void func_802333B0(void);
s32 osVirtualToPhysical(s32, s32 **);
extern s32 gCurFrameBufferAddr;
extern s32 gGfxBeginFlag;
extern u16 gActiveBufferIdx;
extern s32 gGfxWindowCount;
extern s32 sGfxBeginNestedMsg;
extern s32 gPendingEntryCountA;
extern s32 gPendingEntryCountB;
extern s32 *gDisplayListPtr;
extern s32 gDrawBufferAccumA;
extern s32 gDrawBufferAccumB;
extern s32 D_80273BA8;
extern s32 gDrawItemCount;
extern s32 gDrawItemCountB;
extern s32 gDrawSlotCount;
extern s32 gPendingListCount;
extern s32 *gPendingRecordList;
extern s32 gSceneLightCount;

typedef struct {
    s32 w[16];
} Blk;

void func_80220340(void)
{
    s32 temp;
    Blk sp;
    Blk sp58;
    s32 *p;
    s32 *q;
    s32 i;
    s32 off;

    if (gGfxBeginFlag == 1)
    {
        debugPrintf(&sGfxBeginNestedMsg);
        return;
    }
    gGfxBeginFlag = 1;
    dispatchAudioEvent(0, 0);
    p = gDisplayListPtr;
    gDisplayListPtr = p + 2;
    p[0] = 0xBC000006;
    p[1] = 0;
    q = gDisplayListPtr;
    gDisplayListPtr = q + 2;
    q[0] = 0xFF10013F;
    temp = &gDisplayListPtr;
    temp = osVirtualToPhysical(gCurFrameBufferAddr, temp);
    q[1] = temp;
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
    i = 0;
    off = 0;
    if (gPendingListCount > 0)
    {
        do {
            i++;
            *(s32 *)((s8 *)gPendingRecordList + off) |= 0x80000000;
            *(s32 *)(*(s32 *)((s8 *)gPendingRecordList + off)) = 0;
            off += 4;
        } while (i < gPendingListCount);
    }
    gPendingListCount = 0;
    gPendingEntryCountA = gPendingEntryCountB = 0;
    func_8022975C(&sp58);
    sp = sp58;
    func_802207E8(sp.w[0], sp.w[1], sp.w[2], sp.w[3]);
}
