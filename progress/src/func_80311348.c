/* identical to releaseObjDobjAndState (matched), with its names changed by decompdecomp */
void uvDobjFreeId(s32);
void resetObjState(void *);

void func_80311348(void *arg0) {
    uvDobjFreeId(*(s32 *)((char *)arg0 + 0x2A8));
    resetObjState((char *)arg0 + 0x70);
}
