typedef struct { u8 b[4]; } U4;
extern u8 D_80324034[6];
extern u8 D_8032403C[4];
f32 func_8023499C(void);

s32 func_80295900(s32 arg0, s16 arg1, f32 unused_parameter) {
    u8 sp1C[4];
    f32 f;
    u8 sp20[6];

    *(U4 *)sp20 = *(U4 *)D_80324034;
    sp20[4] = D_80324034[4];
    sp20[5] = D_80324034[5];
    *(U4 *)sp1C = *(U4 *)D_8032403C;
    if ((u8)arg1 == 2) {
        s32 n4 = 4;
        f = func_8023499C();
        return sp1C[(u8)(f * (f32)n4) % 4];
    }
    {
        s32 n6 = 6;
        f = func_8023499C();
        return sp20[(u8)(f * (f32)n6) % 6];
    }
}
