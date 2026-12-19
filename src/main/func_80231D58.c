#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 gSysInitDone;
extern s32 sUvSysPropsOrderErrorMsg[];
extern s32 sUvSysPropsUnknownPropIdMsg[];
extern s8 gPoolConfig[];
void func_80231A24(void *, ...);

void func_80231D58(s32 arg0, ...) {
    u8 *ap;
    s32 key;
    s32 val;

    if (gSysInitDone != 0) {
        func_80231A24(sUvSysPropsOrderErrorMsg);
    }
    key = arg0;
    ap = (u8 *)(&arg0 + 1);
    while (key != 0) {
        ap = (u8 *)(((u32)ap + 3) & ~3);
        ap += 4;
        val = *(s32 *)(ap - 4);
        switch (key) {
        case 14:
            *(s16 *)(gPoolConfig + 0x20) = val;
            break;
        case 15:
            *(s16 *)(gPoolConfig + 0x22) = val;
            break;
        case 16:
            *(s16 *)(gPoolConfig + 0x24) = val;
            break;
        case 17:
            *(s16 *)(gPoolConfig + 0x26) = val;
            break;
        case 18:
            *(s16 *)(gPoolConfig + 0x28) = val;
            break;
        case 19:
            *(s16 *)(gPoolConfig + 0x2A) = val;
            break;
        case 20:
            *(s16 *)(gPoolConfig + 0x2C) = val;
            break;
        case 21:
            *(s16 *)(gPoolConfig + 0x36) = val;
            break;
        case 22:
            *(s16 *)(gPoolConfig + 0x2E) = val;
            break;
        case 34:
            *(s16 *)(gPoolConfig + 0x30) = val;
            break;
        case 35:
            *(s16 *)(gPoolConfig + 0x32) = val;
            break;
        case 23:
            *(s16 *)(gPoolConfig + 0x38) = val;
            break;
        case 24:
            *(s16 *)(gPoolConfig + 0x3A) = val;
            break;
        case 25:
            *(s16 *)(gPoolConfig + 0x3C) = val;
            break;
        case 27:
            *(s16 *)(gPoolConfig + 0x34) = val;
            break;
        case 28:
            *(s16 *)(gPoolConfig + 0x3E) = val;
            break;
        case 29:
            *(s16 *)(gPoolConfig + 0x42) = val;
            break;
        case 30:
            *(s16 *)(gPoolConfig + 0x40) = val;
            break;
        case 31:
            *(s16 *)(gPoolConfig + 0x44) = val;
            break;
        case 32:
            *(s16 *)(gPoolConfig + 0x46) = val;
            break;
        case 33:
            *(s16 *)(gPoolConfig + 0x48) = val;
            break;
        case 36:
            *(s16 *)(gPoolConfig + 0x18) = val;
            break;
        default:
            func_80231A24(sUvSysPropsUnknownPropIdMsg, key);
            break;
        }
        ap = (u8 *)(((u32)ap + 3) & ~3);
        key = *(s32 *)ap;
        ap += 4;
    }
}

