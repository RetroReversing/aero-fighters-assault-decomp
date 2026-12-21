typedef struct { u8 b[4]; } U4;
typedef struct { u8 b[6]; } U6;
extern u8 D_80324034[6];
extern u8 D_8032403C[4];
f32 randomUnitFloat(void);

typedef struct { s16 v; } __repair_sbv_arg1;
s32 func_80295900(s32 arg0, __repair_sbv_arg1 arg1) {
    U4 sp1C;
    U6 sp20;
    f32 f;

    sp20 = *(U6 *)D_80324034;
    sp1C = *(U4 *)D_8032403C;
    if ((u8)arg1.v == 2) {
        s32 n4 = 4;
        f = randomUnitFloat();
        return sp1C.b[(u8)(f * (f32)n4) % 4];
    }
    {
        s32 n6 = 6;
        f = randomUnitFloat();
        return sp20.b[(u8)(f * (f32)n6) % 6];
    }
}
