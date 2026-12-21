#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 isPointInSphere(f32, f32, f32, s32, f32, f32, f32);
s32 findHitInChannel(f32, f32, f32, u8 *);
extern u8 *gChanState;
extern s32 gLastHitPacked;
extern u8 *gEntityTable;
extern u8 *gResourceDataBase;
extern u16 gEntityCount;

/* Returns the index of the first active entity whose sphere contains the point (px,py,pz), or 0xFFFF if none; a hit on a channel with the hit flag set is refined by findHitInChannel. */ s32 func_80214CE0(f32 px, f32 py, f32 pz) {

    s32 entIndex;
    u8 *ent;
    u8 *chan;
    u8 *res;
    s32 chanId;
    s32 noChan = 0xFFFF;

    entIndex = 0;
    if (gEntityCount > 0) {
        do {
            ent = gEntityTable + entIndex * 0x24;
            chanId = *(u16 *)ent;
            do { do { if (noChan != chanId && (ent[8] & 1)) {
                res = gResourceDataBase + ((*(u16 *)*(u8 **)(ent + 4)) << 6);
                chan = *(u8 **)(*(u8 **)((u8 *)gChanState + 0x1C) + chanId * 4);
                do { if (isPointInSphere(px, py, pz, *(s32 *)(res + 0x30), *(f32 *)(res + 0x34), *(f32 *)(res + 0x38), *(f32 *)(ent + 0xC)) != 0) {
                    if (!(chan[0x11] & 2)) {
                        return entIndex;
                    }
                    gLastHitPacked = entIndex;
                    if (findHitInChannel(px, py, pz, ent) >= 0) {
                        return gLastHitPacked;
                    }
                } } while (0);
            } } while (0); } while (0);
            entIndex = (entIndex + 1) & 0xFFFF;
        } while (entIndex < gEntityCount);
    }
    return 0xFFFF;
}

