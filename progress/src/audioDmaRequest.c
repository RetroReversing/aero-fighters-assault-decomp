typedef struct ALLink_s {
    struct ALLink_s *next;
    struct ALLink_s *prev;
} ALLink;

typedef struct {
    ALLink node;
    u32 startAddr;
    u32 lastFrame;
    char *ptr;
} AMDMABuffer;

typedef struct {
    u8 initialized;
    AMDMABuffer *firstUsed;
    AMDMABuffer *firstFree;
} AMDMAState;

typedef struct {
    u8 pad[0x18];
} OSIoMesg;

void alLink(ALLink *, ALLink *);
void alUnlink(ALLink *);
void faultAssert(char *, char *, s32);
s32 osPiStartDma(OSIoMesg *, s32, s32, u32, void *, u32, void *);
s32 osVirtualToPhysical(void *);

extern s32 gAudioMsgPending;
extern AMDMAState gAudioListHead;
extern u32 gAudioFrameCounter;
extern OSIoMesg *gAudioDmaIoMesgPool;
extern char gAudioTaskMesgQueue[];

/* Returns the physical address for a ROM range, reusing a cached 0x800-byte audio DMA buffer or evicting the LRU free one and starting a PI DMA into it. */ s32 audioDmaRequest(s32 addr, s32 len, void *state) {
    void *dataPtr; s32 pad[2];
    s32 misalign, addrEnd, buffEnd;
    AMDMABuffer *dmaPtr, *lastDmaPtr;

    lastDmaPtr = 0;
    dmaPtr = gAudioListHead.firstUsed;
    addrEnd = addr + len;

    while (dmaPtr) {
        buffEnd = dmaPtr->startAddr + 0x800;
        if (dmaPtr->startAddr > addr) {
            break;
        } else if (addrEnd <= buffEnd) {
            dmaPtr->lastFrame = gAudioFrameCounter;
            dataPtr = dmaPtr->ptr + addr - dmaPtr->startAddr;
            return (s32)osVirtualToPhysical(dataPtr);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = (AMDMABuffer *)dmaPtr->node.next;
    }

    dmaPtr = gAudioListHead.firstFree;
    if (!dmaPtr) {
        faultAssert("dmaPtr", "_audiomgr.c", 0x21A);
    }

    gAudioListHead.firstFree = (AMDMABuffer *)dmaPtr->node.next;
    alUnlink((ALLink *)dmaPtr);

    if (lastDmaPtr) {
        alLink((ALLink *)dmaPtr, (ALLink *)lastDmaPtr);
    } else if (gAudioListHead.firstUsed) {
        lastDmaPtr = gAudioListHead.firstUsed;
        gAudioListHead.firstUsed = dmaPtr;
        dmaPtr->node.next = (ALLink *)lastDmaPtr;
        dmaPtr->node.prev = 0;
        lastDmaPtr->node.prev = (ALLink *)dmaPtr;
    } else {
        gAudioListHead.firstUsed = dmaPtr;
        dmaPtr->node.next = 0;
        dmaPtr->node.prev = 0;
    }

    dataPtr = dmaPtr->ptr;
    misalign = addr & 0x1;
    addr -= misalign;
    dmaPtr->startAddr = addr;
    dmaPtr->lastFrame = gAudioFrameCounter;
    osPiStartDma(&gAudioDmaIoMesgPool[gAudioMsgPending++], 1, 0,
                 (u32)addr, dataPtr, 0x800, gAudioTaskMesgQueue);
    return (s32)osVirtualToPhysical(dataPtr) + misalign;
}
