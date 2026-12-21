/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK readStreamBytes(s32, s32 *, M2C_UNK);         /* extern */
s32 uvMemAlloc(M2C_UNK, M2C_UNK);                /* extern */

/* Allocates a 4-byte buffer, reads the next word from the stream at streamPos into it, and returns the buffer. */ s32 allocAndReadStreamWord(s32 streamPos) {
    s32 word;
    s32 sp1C;


    word = uvMemAlloc(4, 4);
    sp1C = word;
    readStreamBytes(word, &streamPos, 4);
    return word;
}
