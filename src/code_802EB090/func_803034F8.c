#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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

M2C_UNK debugPrintf(M2C_UNK *, s32, void *);      /* extern */
s32 triggerAudioTimer(s32);                     /* extern */
s32 queueSentenceClips(void *);                          /* extern */
extern M2C_UNK sSentenceClipDebugFmt;
extern M2C_UNK sSentenceStateDebugFmt;

/* If the sentence's state (at +0x58) is 2, queues its clips and returns the result; otherwise logs the failing id and returns 0. */ s32 func_803034F8(u8 *sentence) {
    s32 clipId;
    s32 stateId;

    if (triggerAudioTimer(sentence + 0x58) == 2) {
        clipId = M2C_FIELD(sentence, s32 *, 0x50);
        if (clipId != 0) {
            debugPrintf(&sSentenceClipDebugFmt, clipId, sentence);
        }
        return queueSentenceClips(sentence);
    }
    stateId = M2C_FIELD(sentence, s32 *, 0x54);
    if (stateId != 0) {
        debugPrintf(&sSentenceStateDebugFmt, stateId, sentence);
    }
    return 0;
}

