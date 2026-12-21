#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Partial candidate from function #1322849927226 in project #308; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void stopMusicSequence(void); /* matched callee */
void alSeqpSetBank(s32, s32); /* matched callee */
int func_80237F60(char *); /* matched callee */
void alSeqpSetSeq(s32, s32); /* matched callee */
M2C_UNK alCSeqNew(M2C_UNK *, s32);                  /* extern */
M2C_UNK copyStreamData(s32, s32, s32);               /* extern */
extern s8 *gMusicSeqPlayer;
extern s32 gMusicAlBank;
extern s32 gMusicAlSeqFile;
extern s32 gMusicSeqDataBuf;
extern M2C_UNK gMusicCSeq;

/* Loads music sequence seqIdx from the sequence file table into the data buffer (rounding the size up to even), stops the current sequence if one is playing, and points the player at the new sequence and bank. */ void func_80205640(s32 seqIdx) {
    s32 entryOfs;
    s32 seqSize;

    entryOfs = (seqIdx * 8);
    seqSize = (M2C_FIELD((gMusicAlSeqFile + entryOfs), s32 *, 8));
    if ((M2C_FIELD((gMusicAlSeqFile + entryOfs), s32 *, 8)) & 1) {
        seqSize = (M2C_FIELD((gMusicAlSeqFile + entryOfs), s32 *, 8)) + 1;
    }
    if (func_80237F60(gMusicSeqPlayer) != 0) {
        stopMusicSequence();
    }
    copyStreamData(gMusicSeqDataBuf, M2C_FIELD((gMusicAlSeqFile + entryOfs), s32 *, 4), seqSize);
    alCSeqNew(&gMusicCSeq, gMusicSeqDataBuf);
    alSeqpSetBank((s32) gMusicSeqPlayer, gMusicAlBank);
    alSeqpSetSeq((s32) gMusicSeqPlayer, (s32) &gMusicCSeq);
}

