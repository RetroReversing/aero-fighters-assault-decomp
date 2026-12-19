#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x8C];
    u8 unk8C;
    u8 pad8D[0xB];
    s32 unk98;
    u8 pad9C[0x18];
} Emitter;

s32 func_80201FB8(u8);
void func_80231A24(s32 a0, ...);
extern char sFmtEmittersStatus[];
extern char sFmtEmittersOnPlaylist[];
extern s32 gActiveEmitterCount;
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
extern char sStrReleased[];
extern char sStrStillInUse[];

void func_802020D4(u8 arg0) {
    u8 i;
    u8 count;

    for (i = 0, count = 0; i < gNumEmitters; i++) {
        if (gEmitterPool[i].unk8C != 0xFF) {
            if (arg0 != 0) {
                gEmitterPool[i].unk98 |= 0x20;
                func_80201FB8(i);
            }
            count++;
        }
    }
    if (count > 0) {
        func_80231A24((s32)sFmtEmittersStatus, count, arg0 ? sStrReleased : sStrStillInUse);
    }
    if (gActiveEmitterCount > 0) {
        func_80231A24((s32)sFmtEmittersOnPlaylist, gActiveEmitterCount);
    }
}

