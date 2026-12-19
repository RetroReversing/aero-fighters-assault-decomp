#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231A24(s32 *, u32);
extern s32 sSeqPropsInvalidObjMsg;
extern s32 sSeqPropsCurFrmOutOfBoundsMsg;
extern s32 sSeqPropsUnknownTypeMsg;
extern s32 gRecordPool24;

void func_8021DF38(u32 arg0, ...) {
    u8 *s3;
    u8 *s1;
    u32 s0;
    u32 a1v;
    s32 a2v;
    u32 p;
    u32 q;

    s3 = (u8 *)(arg0 * 24 + gRecordPool24);
    s1 = s3 + 8;
    if (s3 == NULL || s1 == NULL) {
        func_80231A24(&sSeqPropsInvalidObjMsg, arg0);
        return;
    }
    s0 = (u32)((u32 *)&arg0 + 1);
    for (;;) {
        s0 = (s0 + 3) & ~3;
        a1v = *(u32 *)s0;
        s0 += 4;
        switch (a1v) {
        case 0:
            return;
        case 1:
            s0 = (s0 + 3) & ~3;
            *(s8 *)s3 = *(s32 *)s0;
            s0 += 4;
            break;
        case 3:
            s0 = (s0 + 3) & ~3;
            a2v = *(s32 *)s0;
            s0 += 4;
            if (a2v >= *s1) {
                func_80231A24(&sSeqPropsCurFrmOutOfBoundsMsg, a1v);
            } else {
                s3[2] = a2v;
            }
            break;
        case 2:
            s0 = (s0 + 3) & ~3;
            s1[8] = *(s32 *)s0;
            s0 += 4;
            break;
        case 5:
            s0 = (s0 + 3) & ~3;
            s1[9] = *(s32 *)s0;
            s0 += 4;
            s3[2] = *s1 - 1;
            break;
        case 4:
            if (s0 & 1) {
                s0 += 7;
                p = s0 - 0x16;
            } else {
                if (s0 & 2) {
                    s0 += 0xA;
                    q = s0 - 0x28;
                } else {
                    s0 = ((s0 + 7) & ~7) + 8;
                    q = s0;
                }
                p = q;
            }
            *(f32 *)(s1 + 0xC) = *(f64 *)(p - 8);
            break;
        default:
            func_80231A24(&sSeqPropsUnknownTypeMsg, a1v);
            break;
        }
    }
}

