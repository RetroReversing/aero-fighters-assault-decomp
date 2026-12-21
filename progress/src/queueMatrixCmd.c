typedef struct {
    s32 w[16];
} Blk;
typedef struct { u32 w0; u32 w1; } DLCmd;

void pushDrawCmd(Blk);
s32 getDrawCmdSlot(void);
s32 osVirtualToPhysical(s32);
extern u16 gActiveDrawBuf;
extern DLCmd *gDisplayListPtr;
extern s32 gDrawItemCount[];
extern s32 gDrawItemCountB[];

/* Stores a 4x4 matrix in the next draw slot and appends a 64-byte display-list command that loads it from that slot's physical address. */ void queueMatrixCmd(Blk mtx, u8 mtxFlags) {
    s32 pad;
    u8 flags;
    s32 drawSlotPhys;
    DLCmd *dl;

    pushDrawCmd(mtx);
    flags = mtxFlags ? 4 : 0;
    drawSlotPhys = osVirtualToPhysical(getDrawCmdSlot());
    dl = gDisplayListPtr++;
    dl->w0 = ((flags & 0xFF) << 16) | ((1 & 0xFF) << 24) | (0x40 & 0xFFFF);
    dl->w1 = drawSlotPhys;
    gDrawItemCount[gActiveDrawBuf]++;
    gDrawItemCountB[gActiveDrawBuf]++;
}
