typedef struct {
    u8 *base;
    u8 *trackStart;
    u8 *curPtr;
} ALSeq_t;

s16 func_80249708(ALSeq_t *seq) {
    s16 tmp;

    tmp = *seq->curPtr++;
    tmp = (tmp << 8) | *seq->curPtr++;

    return tmp;
}
