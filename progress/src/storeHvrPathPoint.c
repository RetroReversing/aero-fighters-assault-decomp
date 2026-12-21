/* identical to storeSubPathPoint (matched), with its names changed by decompdecomp */
void storePathPoint(void *, s32, f32, f32, f32);

/* Stores point (x, y, z) at the given index of the hover tank's path, which starts at offset 0x1A4 of the object. */ /* Stores point (x, y, z) at the given index of the hover tank's path, which starts at offset 0x1A4 of the object. */ void storeHvrPathPoint(void *hvrObj, s32 index, f32 x, f32 y, f32 z) {
    storePathPoint((char *)hvrObj + 0x1A4, index, x, y, z);
}
