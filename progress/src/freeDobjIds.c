s32 uvDobjFreeId(s32);

/* Frees the four dobj IDs in ids[0..3], resetting each used slot to 0xFFFF. */
void freeDobjIds(s32 *ids) {
    if (ids[0] != 0xFFFF) {
        uvDobjFreeId(ids[0]);
        ids[0] = 0xFFFF;
    }
    if (ids[1] != 0xFFFF) {
        uvDobjFreeId(ids[1]);
        ids[1] = 0xFFFF;
    }
    if (ids[2] != 0xFFFF) {
        uvDobjFreeId(ids[2]);
        ids[2] = 0xFFFF;
    }
    if (ids[3] != 0xFFFF) {
        uvDobjFreeId(ids[3]);
        ids[3] = 0xFFFF;
    }
}
