#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 debugPrintf(s32 *, u32);
extern s32 sSeqPropsInvalidObjMsg;
extern s32 sSeqPropsCurFrmOutOfBoundsMsg;
extern s32 sSeqPropsUnknownTypeMsg;
extern s32 uvTSeqRecords;

/* Applies a list of (type, value) property words, ended by type 0, to the uvTSeq record at seqIndex; the words are read from the variadic arguments. */ void func_8021DF38(u32 seqIndex, ...) {
    u8 *seqRec;
    u8 *seqProps;
    u32 argCursor;
    u32 propType;
    s32 propValue;
    u32 argAddr;
    u32 argAddrAlt;

    seqRec = (u8 *)(seqIndex * 24 + uvTSeqRecords);
    seqProps = seqRec + 8;
    if (seqRec == NULL || seqProps == NULL) {
        debugPrintf(&sSeqPropsInvalidObjMsg, seqIndex);
        return;
    }
    argCursor = (u32)((u32 *)&seqIndex + 1);
    for (;;) {
        argCursor = (argCursor + 3) & ~3;
        propType = *(u32 *)argCursor;
        argCursor += 4;
        switch (propType) {
        case 0:
            return;
        case 1:
            argCursor = (argCursor + 3) & ~3;
            *(s8 *)seqRec = *(s32 *)argCursor;
            argCursor += 4;
            break;
        case 3:
            argCursor = (argCursor + 3) & ~3;
            propValue = *(s32 *)argCursor;
            argCursor += 4;
            if (propValue >= *seqProps) {
                debugPrintf(&sSeqPropsCurFrmOutOfBoundsMsg, propType);
            } else {
                seqRec[2] = propValue;
            }
            break;
        case 2:
            argCursor = (argCursor + 3) & ~3;
            seqProps[8] = *(s32 *)argCursor;
            argCursor += 4;
            break;
        case 5:
            argCursor = (argCursor + 3) & ~3;
            seqProps[9] = *(s32 *)argCursor;
            argCursor += 4;
            seqRec[2] = *seqProps - 1;
            break;
        case 4:
            if (argCursor & 1) {
                argCursor += 7;
                argAddr = argCursor - 0x16;
            } else {
                if (argCursor & 2) {
                    argCursor += 0xA;
                    argAddrAlt = argCursor - 0x28;
                } else {
                    argCursor = ((argCursor + 7) & ~7) + 8;
                    argAddrAlt = argCursor;
                }
                argAddr = argAddrAlt;
            }
            *(f32 *)(seqProps + 0xC) = *(f64 *)(argAddr - 8);
            break;
        default:
            debugPrintf(&sSeqPropsUnknownTypeMsg, propType);
            break;
        }
    }
}

