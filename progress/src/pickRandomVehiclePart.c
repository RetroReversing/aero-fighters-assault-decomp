typedef struct { u8 b[6]; } U6;
typedef struct { u8 b[4]; } U4;
extern u8 D_80324034[6];
extern u8 D_8032403C[4];
f32 randomUnitFloat(void);

/* Picks a random entry from one of two small byte tables: the 4-entry table when kind is 2, otherwise the 6-entry table. */
s32 pickRandomVehiclePart(s32 unusedArg0, u8 kind) {
    u8 parts6[6];
    u8 parts4[4];
    u8 res;
    u8 idx;
    u8 n;

    *(U6 *)parts6 = *(U6 *)D_80324034;
    *(U4 *)parts4 = *(U4 *)D_8032403C;
    if (kind == 2) {
        n = 4;
        idx = randomUnitFloat() * n;
        res = parts4[(u8)(idx % 4)];
    } else {
        n = 6;
        idx = randomUnitFloat() * n;
        res = parts6[(u8)(idx % 6)];
    }
    return res & 0xFF;
}
