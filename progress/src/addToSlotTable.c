typedef struct {
    u8 pad[0x7050];
    s32 slots[40];
    u8 slotCount;
} SlotTable;

/* Stores value in the first free slot (a zero entry) of the table and bumps slotCount; does nothing if the table is full. */
void addToSlotTable(SlotTable *table, s32 value) {
    s32 i;
    for (i = 0; i < 40; i++) {
        if (table->slots[i] == 0) {
            table->slots[i] = value;
            table->slotCount++;
            break;
        }
    }
}
