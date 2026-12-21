void uvDobjFreeId(s32);
void resetObjState(void *);

/* Frees the object's dobj id and resets its state block. */ void releaseObjDobjAndState(void *obj) {
    uvDobjFreeId(*(s32 *)((char *)obj + 0x2A8));
    resetObjState((char *)obj + 0x70);
}
