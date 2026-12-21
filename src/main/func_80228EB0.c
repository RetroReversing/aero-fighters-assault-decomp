#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef union { s64 x; struct { s32 a; s32 b; } s; } Pair8;

/* Writes one 64-byte draw-list entry at dst: the 8-byte header, then 14 more words. */ void func_80228EB0(void *dst, Pair8 header, s32 word2, s32 word3, s32 word4, s32 word5, s32 word6, s32 word7, s32 word8, s32 word9, s32 word10, s32 word11, s32 word12, s32 word13, s32 word14, s32 word15) {
    ((s32 *)dst)[0] = header.s.a;
    ((s32 *)dst)[1] = header.s.b;
    ((s32 *)dst)[2] = word2;
    ((s32 *)dst)[3] = word3;
    ((s32 *)dst)[4] = word4;
    ((s32 *)dst)[5] = word5;
    ((s32 *)dst)[6] = word6;
    ((s32 *)dst)[7] = word7;
    ((s32 *)dst)[8] = word8;
    ((s32 *)dst)[9] = word9;
    ((s32 *)dst)[10] = word10;
    ((s32 *)dst)[11] = word11;
    ((s32 *)dst)[12] = word12;
    ((s32 *)dst)[13] = word13;
    ((s32 *)dst)[14] = word14;
    ((s32 *)dst)[15] = word15;
}
