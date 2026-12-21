#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 gSysInitDone;
extern s32 sUvSysPropsOrderErrorMsg[];
extern s32 sUvSysPropsUnknownPropIdMsg[];
extern s8 gPoolConfig[];
void debugPrintf(void *, ...);

/* Sets pool config properties from a variadic list of (propId, value) pairs ending in 0; each id picks the gPoolConfig field it writes, unknown ids are logged. */ void func_80231D58(s32 firstId, ...) {
    u8 *argPtr;
    s32 propId;
    s32 propValue;

    if (gSysInitDone != 0) {
        debugPrintf(sUvSysPropsOrderErrorMsg);
    }
    propId = firstId;
    argPtr = (u8 *)(&firstId + 1);
    while (propId != 0) {
        argPtr = (u8 *)(((u32)argPtr + 3) & ~3);
        argPtr += 4;
        propValue = *(s32 *)(argPtr - 4);
        switch (propId) {
        case 14:
            *(s16 *)(gPoolConfig + 0x20) = propValue;
            break;
        case 15:
            *(s16 *)(gPoolConfig + 0x22) = propValue;
            break;
        case 16:
            *(s16 *)(gPoolConfig + 0x24) = propValue;
            break;
        case 17:
            *(s16 *)(gPoolConfig + 0x26) = propValue;
            break;
        case 18:
            *(s16 *)(gPoolConfig + 0x28) = propValue;
            break;
        case 19:
            *(s16 *)(gPoolConfig + 0x2A) = propValue;
            break;
        case 20:
            *(s16 *)(gPoolConfig + 0x2C) = propValue;
            break;
        case 21:
            *(s16 *)(gPoolConfig + 0x36) = propValue;
            break;
        case 22:
            *(s16 *)(gPoolConfig + 0x2E) = propValue;
            break;
        case 34:
            *(s16 *)(gPoolConfig + 0x30) = propValue;
            break;
        case 35:
            *(s16 *)(gPoolConfig + 0x32) = propValue;
            break;
        case 23:
            *(s16 *)(gPoolConfig + 0x38) = propValue;
            break;
        case 24:
            *(s16 *)(gPoolConfig + 0x3A) = propValue;
            break;
        case 25:
            *(s16 *)(gPoolConfig + 0x3C) = propValue;
            break;
        case 27:
            *(s16 *)(gPoolConfig + 0x34) = propValue;
            break;
        case 28:
            *(s16 *)(gPoolConfig + 0x3E) = propValue;
            break;
        case 29:
            *(s16 *)(gPoolConfig + 0x42) = propValue;
            break;
        case 30:
            *(s16 *)(gPoolConfig + 0x40) = propValue;
            break;
        case 31:
            *(s16 *)(gPoolConfig + 0x44) = propValue;
            break;
        case 32:
            *(s16 *)(gPoolConfig + 0x46) = propValue;
            break;
        case 33:
            *(s16 *)(gPoolConfig + 0x48) = propValue;
            break;
        case 36:
            *(s16 *)(gPoolConfig + 0x18) = propValue;
            break;
        default:
            debugPrintf(sUvSysPropsUnknownPropIdMsg, propId);
            break;
        }
        argPtr = (u8 *)(((u32)argPtr + 3) & ~3);
        propId = *(s32 *)argPtr;
        argPtr += 4;
    }
}

