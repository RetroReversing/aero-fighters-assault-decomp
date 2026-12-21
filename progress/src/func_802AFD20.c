s32 func_802AFD20(void *arg0) {
    s32 ret;
    if (*(u8 *)((s8 *)arg0 + 0x4E38) != 0 || *(u8 *)((s8 *)arg0 + 0x3627) != 0) {
        ret = 1;
    } else {
        ret = 0;
    }
    return (char)ret;
}
