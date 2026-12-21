/* identical to storeSubPathPoint (matched), with its names changed by decompdecomp */
void storePathPoint(void *, s32, f32, f32, f32);

/* Stores a point into the sub-path at +0x1A4 of the given path block (see storePathPoint). */ void setPathPoint(void *path, s32 index, f32 x, f32 y, f32 z) {
    storePathPoint((char *)path + 0x1A4, index, x, y, z);
}
