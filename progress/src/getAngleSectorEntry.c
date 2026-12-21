typedef struct { s32 v[12]; } Tbl;
extern Tbl sAngleSectorTable;
extern f32 D_80340F1C;
extern f32 D_80340F20;

/* Maps an angle in radians to one of 12 thirty-degree sectors and returns that sector's entry from sAngleSectorTable (index wrapped into 0..11). */ s32 getAngleSectorEntry(s32 unused, f32 angle) {
    Tbl table;
    s32 index;

    table = sAngleSectorTable;
    index = (s32)((0, -1.0) * ((f64)(D_80340F1C * angle * D_80340F20) + 0.5));
    while (index >= 12) {
        index -= 12;
    }
    while (index < 0) {
        index += 12;
    }
    return table.v[index];
}
