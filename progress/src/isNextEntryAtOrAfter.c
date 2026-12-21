typedef struct {
    u8 pad[0x402];
    s16 arr[0xA5];
    s32 idx;
} Unk8031278C;

/* Returns 1 when the entry after cursor->idx in cursor->arr is at or after value, else 0; idx is left unchanged. */ s32 isNextEntryAtOrAfter(Unk8031278C *cursor, s32 value) {
    if (cursor->arr[++cursor->idx] < value) {
        cursor->idx--;
        return 0;
    }
    cursor->idx--;
    if (value < cursor->arr[++cursor->idx]) {
        cursor->idx--;
        return 1;
    }
    cursor->idx--;
    if (value == cursor->arr[++cursor->idx]) {
        return 1;
    }
    return 0;
}
