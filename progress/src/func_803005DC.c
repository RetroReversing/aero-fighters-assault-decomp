void debugPrintf(void *, f64);
extern s32 D_803293A4;
extern f32 D_80348250[];
void func_803005DC(void)
{
    s16 i;
    for (i = 0; i < 0x10; i++) {
        debugPrintf(&D_803293A4, (f64)D_80348250[i]);
    }
}
