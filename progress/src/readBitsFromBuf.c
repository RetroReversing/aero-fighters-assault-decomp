/* Reads numBits bits LSB-first from bitBuf starting at the bit cursor *bitPos, packs them into *outValue, and advances the cursor. */ void readBitsFromBuf(u8 *bitBuf, s32 *bitPos, s32 *outValue, s32 numBits) {
    s32 bitIdx;
    u8 *bytePtr;
    *outValue = 0;
    for (bitIdx = 0; bitIdx < numBits; bitIdx++) {
        bytePtr = bitBuf;
        bytePtr += (*bitPos / 32);
        *outValue |= ((s32)(*bytePtr & (1 << (*bitPos % 32))) >> (*bitPos % 32)) << bitIdx;
        *bitPos += 1;
    }
}
