s32 SystemHeap_Malloc();
s32 func_80302EA0();

s32 func_803031A4(s32 arg0) {
    if ((arg0 != 0) || ((arg0 = SystemHeap_Malloc(0x3C)) != 0)) {
        func_80302EA0(arg0 + 0x20);
        *(s32 *)(arg0 + 0x14) = 0;
    }
    return arg0;
}
