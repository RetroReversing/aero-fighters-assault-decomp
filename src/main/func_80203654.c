#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 alSndpGetState(void *);
void alSndpSetVol(void *, s16);
void alSndpStop(void *);
void func_802011D0(char *, ...);
void fault_assert(char *, char *, s32);
void func_80234E90(void *, s16);

extern void *gSfxPlayer;
extern char sDebugStoppingVoiceFmt[];
extern char sDebugInvalidVoiceFmt[];
extern s16 *gSfxSndHandles;
extern char sFileNameAobjC8[];
extern char sAssertSndpTargetNotMinusOne2[];

void func_80203654(u8 arg0) {
    if (arg0 < 0x10) {
        func_802011D0(sDebugStoppingVoiceFmt, arg0);
        func_80234E90(gSfxPlayer, gSfxSndHandles[arg0]);
        if (*(s32 *)((u8 *)gSfxPlayer + 0x3C) == -1) {
            fault_assert(sAssertSndpTargetNotMinusOne2, sFileNameAobjC8, 0x469);
        }
        if (alSndpGetState(gSfxPlayer) == 1) {
            alSndpSetVol(gSfxPlayer, 0);
        }
        alSndpStop(gSfxPlayer);
        return;
    }
    func_802011D0(sDebugInvalidVoiceFmt, arg0);
}

