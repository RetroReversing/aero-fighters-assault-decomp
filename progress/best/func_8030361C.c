u8 func_8030361C(void *arg0, u8 arg1) {
    s32 diff = *((u8 *)arg0 + 4) ^ (arg1 & ((0, 0xFFu)));
    *((u8 *)arg0 + 4) = arg1;
    return (diff != 0) & 0xFFFFFFFFFFFFFFFF;
}
