typedef struct { u8 b[4]; } U4;
extern u8 D_80324034[6];
extern u8 D_8032403C[4];
f32 func_8023499C(void);

s32 func_80295900(s32 arg0, s32 arg1) {
    int arg1_flag;
    u8 sp1C[4];
    u8 sp20[6];
    f32 f;
    u8 v;

    *(U4 *)sp20 = *(U4 *)D_80324034;
    sp20[4] = D_80324034[4];
    *(U4 *)sp1C = *(U4 *)D_8032403C;
    sp20[5] = D_80324034[5];
    if ((arg1_flag = (u8)arg1 == 2)) {
        f = func_8023499C();
        v = sp1C[(u8)((f * 4.0f)) % 4];
    } else {
        f = func_8023499C();
        v = sp20[(u8)(f * 6.0f) % 6];
    }
    return v;
}
