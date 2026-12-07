f32 func_8023499C(void);
extern f32 D_80349440[];

void func_8031F694(void *arg0, f32 arg1, f32 unused_parameter) {
    s16 i;
    f32 *p;
    f32 two;
    f32 half;
    s16 *temp;

    two = 2.0f;
    half = 0.5f;
    temp = (s16 *)((u8 *)arg0 + 0xE8);
    *temp = (s16)(s32)(arg1 * 255.0f);
    for (i = 0; i < 20; i++) {
        ((f32 *)((u8 *)D_80349440 + i * 12))[0] = (func_8023499C() - half) * two;
        ((f32 *)((u8 *)D_80349440 + i * 12))[1] = (func_8023499C() - half) * two;
        ((f32 *)((u8 *)D_80349440 + i * 12))[2] = (func_8023499C() - half) * two;
    }
}
