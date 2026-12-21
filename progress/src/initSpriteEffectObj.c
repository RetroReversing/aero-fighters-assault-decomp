/* adapted from similar verified C in ensureCountFloatPair in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc(s32);
s32 allocSpriteEffectBlock(s32);

/* Uses the given sprite effect object, or allocates a 244-byte one from the system heap if it is null, then initializes its block. Returns the object. */ s32 initSpriteEffectObj(s32 effectObj) {
    if ((effectObj != 0) || ((effectObj = SystemHeap_Malloc(244)) != 0)) {
        allocSpriteEffectBlock(effectObj);
    }
    return effectObj;
}
