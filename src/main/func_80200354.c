#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setMusicVolume(f32);
void flushEmitters(u16);
void fault_assert(s32, s32, s32);
extern s8 sAssertMsgEarIdLtAudNears2[];
extern s8 sAssertFileAear3[];
extern s8 gAudEar0[];

/* Asserts the ear index is below AUD_NEARS, flushes that ear's emitters and applies the ear's stored 0x50-byte record value. */ void func_80200354(volatile u16 earId) {
    if ((s32) earId > 0) {
        fault_assert((s32) sAssertMsgEarIdLtAudNears2, (s32) sAssertFileAear3, 0x7E);
    }
    flushEmitters(earId);
    setMusicVolume(*(f32 *)(gAudEar0 + earId * 0x50));
}
