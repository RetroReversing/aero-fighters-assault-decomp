s32 SystemHeap_Malloc(s32);
s32 initCountFloatPair(s32);

/* Returns the 8-byte count/float pair, allocating and initialising it if pair is null. */ s32 ensureCountFloatPair(s32 pair) {
    if ((pair != 0) || ((pair = SystemHeap_Malloc(8)) != 0)) {
        initCountFloatPair(pair);
    }
    return pair;
}
