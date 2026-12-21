/* identical to releaseObjDobjAndState (matched), with its names changed by decompdecomp */
void uvDobjFreeId(s32);
void resetObjState(void *);

/* Frees the dobj id stored at obj+0x2A8 and resets the state block at obj+0x70. Same as releaseObjDobjAndState. */ void freeObjDobjAndResetState(void *obj) {
    uvDobjFreeId(*(s32 *)((char *)obj + 0x2A8));
    resetObjState((char *)obj + 0x70);
}
