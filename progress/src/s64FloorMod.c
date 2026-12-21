/* 64-bit modulo whose result takes the sign of b (floored), as the compiler's
   __ll_mod helper: the C % result is adjusted by b when the signs differ. */
s64 s64FloorMod(s64 a, s64 b) {
    s64 r = a % b;
    if ((r < 0 && b > 0) || (r > 0 && b < 0)) r += b;
    return r;
}
s64 k___ll_rshift(s64 a, s64 b) { return a >> b; }
