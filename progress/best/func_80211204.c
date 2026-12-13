s32 func_802096F4(f32, f32, f32, f32 *, f32 *, f32 *);
s32 func_80209914(f32, f32, f32, f32 *, f32 *, f32 *);

void func_80211204(u8 * arg0_in, s32 arg1_in, f32 arg2_in, f32 arg3_in, f32 arg4_in)
{
  f32 arg4;
    u8 * arg0;
    s32 arg1;
    f32 arg2;
    f32 arg3;
    f32 sp6C;
    f32 sp70;
    f32 sp74;
    f32 sp84;
    f32 sp88;
    f32 sp8C;
    f32 fa0;
    f32 fa1;
    f32 fv0;
    s32 i;
    u8 *p;
    arg0 = arg0_in;
  arg4 = arg4_in;
    arg2 = arg2_in;
    arg3 = arg3_in;

    arg1 = arg1_in;
    if (arg1 > 0) {
        i = 0;
        do {
            p = (void *)((u32)(i * 16) + (u32)arg0);
            do { func_80209914((f32)(u32)p[0xC] / 255.0f, (f32)(u32)p[0xD] / 255.0f, (f32)(u32)p[0xE] / 255.0f, &sp8C, &sp88, &sp84); } while (0);
            if (*(u16 *)(p + 6) != 0) {
                fa0 = arg2 * sp8C;
                fa1 = arg3 * sp88;
                fv0 = arg4 * sp84;
            } else {
                fa0 = arg2 * sp8C;
                fa1 = arg3 * sp88;
                fv0 = ((arg4 * arg4) * arg4) * sp84;
            }
            func_802096F4(fa0, fa1, fv0, &sp74, &sp70, &sp6C);
            i += 1;
            p[0xC] = (u8)(u16)(sp74 * 255.0f);
            p[0xD] = (u8)(u32)(sp70 * 255.0f);
            p[0xE] = (u8)(u32)(sp6C * 255.0f);
        } while (i != arg1);
    }
}
