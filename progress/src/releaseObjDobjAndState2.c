/* identical to releaseObjDobjAndState (matched), with its names changed by decompdecomp */
void uvDobjFreeId(s32);
void resetObjState(void *);

/* Frees the object's dobj id and resets its state block at offset 0x70 (second copy of releaseObjDobjAndState). */ void releaseObjDobjAndState2(void *obj) {
    uvDobjFreeId(*(s32 *)((char *)obj + 0x2A8));
    resetObjState((char *)obj + 0x70);
}
