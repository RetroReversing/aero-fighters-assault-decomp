#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void allocDefaultSubObject(void *);
void allocDefaultSubObjectAlt(void *);
void allocDefaultSubObjectAlt2(void *);
void createSubObjectPreset3(void *);
void initAuxSubObject(void *);
void allocBlockPoolObj(void *);
void allocBlockPoolObjB(void *);
void allocBlockPoolObjC(void *);

/* Uses the given pool block, or allocates a 0x1594-byte one, then initializes its sub-objects at fixed offsets. */ void *func_802B3500(void *block) {
    
    if ((block != NULL) || ((block = SystemHeap_Malloc(0x1594)) != NULL)) {
        allocBlockPoolObj(block);
        allocBlockPoolObjB((char *)block + 0x5A0);
        createSubObjectPreset3((char *)block + 0xB40);
        allocBlockPoolObjC((char *)block + 0xC30);
        allocDefaultSubObject((char *)block + 0x11D0);
        allocDefaultSubObjectAlt((char *)block + 0x12C0);
        allocDefaultSubObjectAlt2((char *)block + 0x13B0);
        initAuxSubObject((char *)block + 0x14A0);
    }
    return block;
}
