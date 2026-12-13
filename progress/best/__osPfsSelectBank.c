s32 func_80246660(s32, s32, s32, void *, s32);

void __osPfsSelectBank(s8 *arg0) {
    u8 buf[32];
    u8 *p;
    s32 pad[2];

    p = buf;
    do {
        p += 4;
        p[-4] = *(u8 *)(arg0 + 0x65);
        p[-3] = *(u8 *)(arg0 + 0x65);
        p[-2] = *(u8 *)(arg0 + 0x65);
        p[-1] = *(u8 *)(arg0 + 0x65);
    } while (p != buf + 32);
    func_80246660(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 0x400, buf, 0);
}
