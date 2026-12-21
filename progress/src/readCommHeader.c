void readStreamBytes(void *, s32 *, u32);
void *uvMemAlloc(s32, s32);

typedef struct {
    u16 unk0;
    u8 unk2;
    u8 pad3;
} CommEntry;

typedef struct {
    u8 unk0[0x30];
    CommEntry *entries;
    u8 count;
    u8 pad35[3];
    s32 unk38;
    u8 unk3C[8];
} CommHeader;

/* Reads a comm resource's entry table from the stream, then the header block, and links the entries into the header. */ CommHeader *readCommHeader(s32 streamPos) {
    s32 pad;
    u8 entryTotal;
    s32 entryIdx;
    CommEntry *entries;
    CommHeader *header;

    readStreamBytes(&entryTotal, &streamPos, 1);
    entries = (CommEntry *)uvMemAlloc(entryTotal * sizeof(CommEntry), 4);
    for (entryIdx = 0; entryIdx < entryTotal; entryIdx++) {
        readStreamBytes(&entries[entryIdx].unk0, &streamPos, 2);
        readStreamBytes(&entries[entryIdx].unk2, &streamPos, 1);
    }
    header = (CommHeader *)uvMemAlloc(sizeof(CommHeader), 4);
    readStreamBytes(header, &streamPos, sizeof(CommHeader));
    header->count = entryTotal;
    header->unk38 = 0;
    if (header->count != 0) {
        header->entries = entries;
    } else {
        header->entries = NULL;
    }
    return header;
}

