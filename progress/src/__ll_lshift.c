/* 64-bit shift left, a compiler runtime helper (libgcc-style __ll_lshift). */
u64 __ll_lshift(u64 value, u64 shift) { return value << shift; }
