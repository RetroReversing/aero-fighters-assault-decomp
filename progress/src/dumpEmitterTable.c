s32 isEmitterActive(u32);
u8 getEmitterPoolByte(u32);
void debugPrintf(const char *, ...);
char *getClipEntry(void *, s32);

extern char D_8032A1E8[];
extern char D_8032A20C[];
extern char D_8032A214[];
extern char D_8032A228[];
extern char D_8032A230[];
extern char D_8032A260[];

typedef struct {
    f32 unk0;
    u8 pad4[0x18];
    s16 unk1C;
    u8 pad1E[2];
} SlotEntry;

/* Debug dump of the emitter table: prints each slot's clip, whether its emitter is active, and the clip from the emitter pool. */ void dumpEmitterTable(SlotEntry *table) {
    u8 slot; char *slotClip; char *poolClip; u8 poolIndex;
    debugPrintf(D_8032A1E8);
    for (slot = 0; slot < 0xFF; slot++) {
        if (table[slot].unk0 >= 0.0f) {
            slotClip = getClipEntry(table, table[slot].unk1C);
        } else {
            slotClip = D_8032A20C;
        }
        if (isEmitterActive(slot)) {
            poolIndex = getEmitterPoolByte(slot);
            if (poolIndex == 0xFF) {
                poolClip = D_8032A214;
            } else {
                poolClip = getClipEntry(table, poolIndex);
            }
        } else {
            poolClip = D_8032A228;
        }
        debugPrintf(D_8032A230, slot, slotClip, poolClip);
    }
    debugPrintf(D_8032A260);
}
