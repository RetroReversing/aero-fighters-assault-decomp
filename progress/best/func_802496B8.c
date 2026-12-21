/* Partial candidate from function #979252544089 in project #228; rechecked locally. */
s32 func_802496B8(u8 *arg0_in) {
  u8 * arg0;
    u8 *p;
    u8 *p_1;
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
    *(u8 **)(arg0 + 8) = p + 1;
    loop_goto_1:
    {
 b2 = **(u8 **)(arg0 + 8);
    p = *(u8 **)(arg0 + 8) + 1;
    *(u8 **)(arg0 + 8) = p;
    b3 = *p;
    p_1 = p + 1;
    *(u8 **)(arg0 + 8) = p_1;
    return (b0 << 24) | (b1 << 16) | (b2 << 8) | b3;
    }
    if (0)
    {
        goto loop_goto_1;
    }
}
