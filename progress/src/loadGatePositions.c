s32 allocIffFileSlot(s32);
void freeStreamCursor(s32);
s32 loadUserFile(s32, s32);
s32 readStreamSegments(s32, s32 *, s32 *, s32, s32, s32);
u64 readStreamValue(s32, u32);
void debugPrintf(void *, ...);
extern s32 D_8032B518;

typedef struct {
    f32 vals[6];
    s8 color;
} GateEntry;

typedef struct {
    u8 pad[0x550];
    GateEntry *gates[50];
} GateGroup;

/* Loads gate positions for a formation from a GATE chunk in a user file: each gate's type selects how many float values follow, and type 2 ends the list early. */ void loadGatePositions(GateGroup *groups, s16 fileId) {
    s32 i;
    s32 fileSlot;
    s32 j;
    f32 *p;
    s32 romOffset;
    s16 gateCount;
    s32 streamPos;
    s16 gateType;
    u32 bits;
    s32 pad[4];

    fileSlot = allocIffFileSlot(loadUserFile(fileId, 2));
    if (readStreamSegments(fileSlot, &romOffset, &streamPos, 0x47415445, 0, 0) == 0x47415445) {
        gateCount = readStreamValue(streamPos, 2);
        streamPos += 2;
        for (i = 0; i < gateCount - 1; i++) {
            gateType = readStreamValue(streamPos, 2);
            streamPos += 2;
            groups->gates[i]->color = gateType;
            switch (gateType) {
                case 0:
                    p = groups->gates[i]->vals;
                    for (j = 0; j < 6; j++) {
                        bits = readStreamValue(streamPos, 4);
                        p[j] = *(f32 *)&bits;
                        streamPos += 4;
                    }
                    break;
                case 1:
                    p = groups->gates[i]->vals;
                    for (j = 0; j < 6; j++) {
                        bits = readStreamValue(streamPos, 4);
                        p[j] = *(f32 *)&bits;
                        streamPos += 4;
                    }
                    break;
                case 2:
                    freeStreamCursor(fileSlot);
                    return;
                default:
                    debugPrintf(&D_8032B518, gateType);
                    return;
            }
        }
    }
    freeStreamCursor(fileSlot);
}
