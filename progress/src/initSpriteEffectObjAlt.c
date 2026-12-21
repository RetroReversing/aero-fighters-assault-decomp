/* identical to initSpriteEffectObj (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in ensureCountFloatPair in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc(s32);
s32 allocSubObjectDefaultsAlt(s32);

/* Uses the given sprite effect object, or allocates a 244-byte one from the system heap, then initialises its sub-object defaults. */ s32 initSpriteEffectObjAlt(s32 effectObj) {
    if ((effectObj != 0) || ((effectObj = SystemHeap_Malloc(244)) != 0)) {
        allocSubObjectDefaultsAlt(effectObj);
    }
    return effectObj;
}
