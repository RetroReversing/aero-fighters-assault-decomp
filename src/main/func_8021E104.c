#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

s32 uvSysPropsCheckCapacity(s32, char *, u16 *);
extern char sSeqNObjsLabel[];
extern SeqObj *uvTSeqRecords;
extern PoolConfig gPoolConfig;

/* Finds the first free entry in uvTSeqRecords, marks it active and returns its index; if the pool is full it reports the capacity error and returns 0xFF. */ s32 func_8021E104(void) {
    s32 idx;

    for (idx = 0; idx < gPoolConfig.nseqobjs; idx++) {
        if (uvTSeqRecords[idx].active == 0) {
            uvTSeqRecords[idx].active = 1;
            uvTSeqRecords[idx].field0 = 1;
            return idx;
        }
    }
    uvSysPropsCheckCapacity(idx, sSeqNObjsLabel, &gPoolConfig.nseqobjs);
    return 0xFF;
}

