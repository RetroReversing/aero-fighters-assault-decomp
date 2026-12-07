void copy_matrix(void *, void *);
extern f32 D_80344090;
extern f32 D_80344094;
extern f32 D_80344098;
extern f32 D_8034409C;
extern f32 D_803440A0;

void func_802E988C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg3_late;
        f32 __repair_one_temp;
    f32 temp;
    f32 one;
    f32 sv;
    f32 sv2;
    void *temp_v0;

    __repair_one_temp = 0;
    arg3_late = arg3;
    one = 1.0f;
    *(s32 *)arg0 = arg1;
    if (arg3 == 1) {
        temp = 255.0f;
        __repair_one_temp = one * temp;
        *(s16 *)(arg0 + 0x7A) = (s16) __repair_one_temp;
        *(s16 *)(arg0 + 0x7C) = (s16) (D_80344090 * temp);
        sv = D_80344094 * temp;
        *(s16 *)(arg0 + 0x8E) = 1;
        *(f32 *)(arg0 + 0x90) = 0.5f;
        *(s16 *)(arg0 + 0x7E) = (s16) sv;
    } else if (arg3 == 2) {
        *(s16 *)(arg0 + 0x7A) = (s16) (D_80344098 * 255.0f);
        sv = D_8034409C * 255.0f;
        sv2 = one * 255.0f;
        *(s16 *)(arg0 + 0x8E) = 1;
        *(s16 *)(arg0 + 0x7C) = (s16) sv;
        *(s16 *)(arg0 + 0x7E) = (s16) sv2;
        *(f32 *)(arg0 + 0x90) = 0.5f;
    } else if (arg3_late == 5) {
        temp = 255.0f;
        *(s16 *)(arg0 + 0x7A) = (s16) __repair_one_temp;
        *(s16 *)(arg0 + 0x8E) = 1;
        *(s16 *)(arg0 + 0x7E) = (s16) __repair_one_temp;
        *(s16 *)(arg0 + 0x7C) = (s16) (D_803440A0 * temp);
        *(f32 *)(arg0 + 0x90) = 0.5f;
    }
    temp_v0 = *(void **)(arg0 + 0xB4);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0 + 0x1C)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0x18) + 4, 0);
    copy_matrix(arg0 + 8, (void *)arg2);
    *(s8 *)(arg0 + 0xB0) = 1;
}
