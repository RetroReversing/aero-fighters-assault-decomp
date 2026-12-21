void releaseElemSlot(void *);

typedef struct {
    u8 pad[0x24];
    u8 unk24;
    u8 pad2[0x90 - 0x25];
} Elem;

typedef struct {
    u8 count;
    u8 pad[0x13];
    Elem elems[1];
} Obj;

/* Clears the active flag of each of obj->count elements and releases its slot. */ void resetAllElemSlots(Obj *obj) {
    u8 i;
    Elem *elem;
    s32 x = 0;

    for (i = 0; i < obj->count; i++) {
        elem = &obj->elems[i];
        do {
            elem->unk24 = 0;
            releaseElemSlot(elem);
        } while ((long long)0);
        if ((long long)0) {
            x++;
        }
    }
    if ((long long)0) {
        releaseElemSlot((void *)x);
    }
}

