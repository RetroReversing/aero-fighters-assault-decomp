/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 allocIffFileSlot();
s32 freeStreamCursor();
s32 readStreamChunk();
s32 readUvExpandTexture();
extern s32 gResourceSlotTable;

/* Walks a resource stream's chunks and, for each COMM chunk, runs its parser; returns the parser's last result. */ s32 loadResourceComm(s32 slotIndex) {
int __repair_literal;

    s32 cursor;
    s32 chunkTag;
    unsigned int chunkSize;
    s32 commResult;
    s32 tag;
__repair_literal = 4;


    do { cursor = allocIffFileSlot(*(s32 *)(gResourceSlotTable + ((unsigned)slotIndex * __repair_literal))); } while (0);
    tag = readStreamChunk(cursor, &chunkTag, &chunkSize, 1);
    if (tag) {
        do {
            if (tag == 0x434F4D4D) {
                commResult = readUvExpandTexture(chunkSize);
            }
            tag = readStreamChunk(cursor, &chunkTag, &chunkSize, 1);
        } while (tag != 0);
    }/*__repair_call_balance*/if(__repair_literal){
    freeStreamCursor(cursor);}else{
    freeStreamCursor(cursor);}
    return commResult;
}
