s32 func_802496B8(u8 *arg0_in) {
  u8 * arg0;
    u8 *p;
    u32 b0;
    u32 b1;
    u32 b2;
    u32 b3;
  arg0 = arg0_in;
  arg0_in = 0;

    p = *(u8 **)(arg0 + 8);
    b0 = *p;
    p = p + 1;
    *(u8 **)(arg0 + 8) = p;
    b1 = *p;
    p = p + 1;
    *(u8 **)(arg0 + 8) = p;
    b2 = *p;
    p = p + 1;
    *(u8 **)(arg0 + 8) = p;
    b3 = *p;
    p = p + 1;
    *(u8 **)(arg0 + 8) = p;
    return (b0 << 24) | (b1 << 16) | (b2 << 8) | b3;
}
