void *acquireBlastSlot(void *, void *, s32, void *, s32 *);
void setObjectMatrices(void *, s32);
s32 copyObjMatrixFrom4(void *, s32 *);
f32 approxPosDistance(s32 *, s32);
extern s32 D_80326154;

/* Spawns a blast from the owner's pool of five, using the blast name table, unless one of the live blasts is still within 30 units of the target; returns the new blast or NULL. */ void *spawnBlastIfClear(u8 *owner, s32 target) {
    s32 i;
    s32 *names;
    char info[0x44];
    u8 count;
    void *active;
    void *blast;
    u8 *slot;

    count = *(u8 *)(owner + 0x67A8);
    i = 0;
    if (count > 0) {
        slot = owner;
        do {
            active = *(void **)(slot + 0x6794);
            if ((active != NULL) && (*(u8 *)((u8 *)active + 0x1E1) == 1)) {
                copyObjMatrixFrom4(active, info);
                if (approxPosDistance(info, target) < 30.0f) {
                    return NULL;
                }
                count = *(u8 *)(owner + 0x67A8);
            }
            i += 1;
            slot += 4;
        } while (i < count);
    }
    names = &D_80326154;
    blast = acquireBlastSlot(owner + 0x6794, owner + 0x67A8, 5, owner + 0x67A9, names);
    if (blast != NULL) {
        setObjectMatrices(blast, target);
        *(s16 *)((u8 *)blast + 0x1E0) = 1;
    }
    return blast;
}
