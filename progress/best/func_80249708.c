s16 func_80249708(s8 *arg0_in) {
  s8 * arg0;
    u8 *p;
    u8 hi;
    u8 lo;
  arg0 = arg0_in;
  arg0_in = 0;

    p = p + 1;
    p = *(u8 **)(arg0 + 8);
    hi = p[0];
    p = p + 1;
    *(u8 **)(arg0 + 8) = p;
    lo = p[0];
    *(u8 **)(arg0 + 8) = p;
    return (s16)((hi << 8) | lo);
}
