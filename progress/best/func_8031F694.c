f32 func_8023499C(void);
extern f32 D_80349440[];

void func_8031F694(void *arg0, f32 arg1) {
    s16 i;
    f32 *p;
    f32 two;
    f32 half;

    two = 2.0f;
    half = 0.5f;
    *(s16 *)((u8 *)arg0 + 0xE8) = (s16)(s32)(arg1 * 255.0f);
    i = 0;
    do {
        p = (f32 *)((u8 *)D_80349440 + i * 12);
        p[0] = (func_8023499C() - half) * two;
        p[1] = (func_8023499C() - half) * two;
        p[2] = (func_8023499C() - half) * two;
        i++;
    } while (i < 20);
}
