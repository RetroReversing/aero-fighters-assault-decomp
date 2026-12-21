/* Unsigned 64-by-16-bit division helper: writes the quotient and remainder of value / divisor. */ void __ull_divremi(u64 *quotient, u64 *remainder, u64 value, u16 divisor) {
    *quotient = value / divisor;
    *remainder = value % divisor;
}
s64 k___ll_mod(s64 a, s64 b) {                    
    s64 r = a % b;
    if ((r < 0 && b > 0) || (r > 0 && b < 0)) r += b;
    return r;
}
s64 k___ll_rshift(s64 a, s64 b) { return a >> b; }   
