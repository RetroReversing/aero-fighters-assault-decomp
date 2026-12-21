#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 field0;
    u8 active;
    u8 pad[0x16];
} SeqObj;

typedef struct {
    u8 pad[0x36];
    u16 nseqobjs;
} PoolConfig;

s32 func_80231C58(s32, char *, u16 *);
extern char sSeqNObjsLabel[];
extern SeqObj *gRecordPool24;
extern PoolConfig gPoolConfig;

s32 func_8021E104(void) {
    s32 i;

    for (i = 0; i < gPoolConfig.nseqobjs; i++) {
        if (gRecordPool24[i].active == 0) {
            gRecordPool24[i].active = 1;
            gRecordPool24[i].field0 = 1;
            return i;
        }
    }
    func_80231C58(i, sSeqNObjsLabel, &gPoolConfig.nseqobjs);
    return 0xFF;
}

