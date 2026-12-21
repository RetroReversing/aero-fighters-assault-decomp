typedef struct {
    s16 count;
    s16 unk02;
    s16 unk04;
    s16 arr[24];
    s16 unk36;
    u8 flag;
} Row;

typedef struct {
    u8 pad[0x1A2];
    Row rows[1];
} Obj;

typedef union {
    s16 s;
    struct {
        s8 hi;
        u8 lo;
    } b;
} Entry;

/* Stores n entries into obj's row: when packed is set, each 16-bit entry is split into two bytes; otherwise the low 16 bits are copied as-is. Also sets the row's flag and clears unk36. */ void setRowEntries(Obj *obj, u8 packed, s16 row, u8 n, Entry *entries) {
    u8 idx;

    obj->rows[row].flag = packed;
    if (obj->rows[row].flag) {
        n *= 2;
        idx = 0;
        while (idx < n) {
            obj->rows[row].arr[idx] = entries[idx / 2].s >> 8;
            obj->rows[row].arr[idx + 1] = entries[idx / 2].b.lo;
            idx += 2;
        }
    } else {
        idx = 0;
        while (idx < n) {
            obj->rows[row].arr[idx] = entries[idx].s;
            idx++;
        }
    }
    obj->rows[row].count = n;
    obj->rows[row].unk36 = 0;
}
