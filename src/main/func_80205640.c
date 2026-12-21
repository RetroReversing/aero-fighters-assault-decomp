#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

void func_80205640(s32 arg0) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = (arg0 * 8);
    var_a2 = (M2C_FIELD((gMusicAlSeqFile + temp_v1), s32 *, 8));
    if ((M2C_FIELD((gMusicAlSeqFile + temp_v1), s32 *, 8)) & 1) {
        var_a2 = (M2C_FIELD((gMusicAlSeqFile + temp_v1), s32 *, 8)) + 1;
    }
    if (func_80237F60(gMusicSeqPlayer) != 0) {
        stopMusicSequence();
    }
    copyStreamData(gMusicSeqDataBuf, M2C_FIELD((gMusicAlSeqFile + temp_v1), s32 *, 4), var_a2);
    alCSeqNew(&gMusicCSeq, gMusicSeqDataBuf);
    alSeqpSetBank((s32) gMusicSeqPlayer, gMusicAlBank);
    alSeqpSetSeq((s32) gMusicSeqPlayer, (s32) &gMusicCSeq);
}

