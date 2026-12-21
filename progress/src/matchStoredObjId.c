typedef struct {
    u8 pad0[0x4];
    s32 primaryId;
    u8 pad8[0x284];
    s32 idsA[3];
    u8 pad298[0xC];
    s32 idsB[5];
    u8 pad2B8[0x80C];
    s32 matchedId;
} S_80292744;

/* Compares the low 24 bits of id with the primary id and the stored id lists; on a match records the full id in matchedId and returns 1, else 0. */
u8 matchStoredObjId(S_80292744 *obj, s32 id) {
    s32 isFound = 0;
    s32 i;
    s32 key;

    if (obj->primaryId == (key = id & 0xFFFFFF)) {
        isFound = 1;
        obj->matchedId = id;
    } else {
        for (i = 0; i < 5; i++) {
            if (key == obj->idsB[i]) {
                isFound = 1;
                obj->matchedId = id;
                break;
            }
        }
        for (i = 0; i < 3; i++) {
            if (key == obj->idsA[i]) {
                isFound = 1;
                obj->matchedId = id;
                break;
            }
        }
    }
    return isFound;
}
