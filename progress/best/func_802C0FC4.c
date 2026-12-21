void copy_matrix(void *, void *);
void func_802C11F8(void *, f32, f32, f32);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void math_mtx4Identity(float *);
f64 getTimerSeconds();
s32 mtxRotateAxis();

void func_802C0FC4(u8 *arg0, void *arg1) {
    f32 *temp_s2;
    void *temp_v0;
    f32 sp54;
    s32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 one;
    f32 zero;

    temp_s2 = (f32 *) (arg0 + 0x698);
    *(f32 *) (arg0 + 0x650) = 0.0f;
    *(f32 *) (arg0 + 0x654) = 0.0f;
    *(f32 *) (arg0 + 0x64C) = 1.0f;
    math_mtx4Identity(temp_s2);
    *(f32 *) (arg0 + 0x6C8) = *(f32 *) ((u8 *) arg1 + 0x30);
    *(f32 *) (arg0 + 0x6CC) = *(f32 *) ((u8 *) arg1 + 0x34);
    *(f32 *) (arg0 + 0x6D0) = *(f32 *) ((u8 *) arg1 + 0x38);
    copy_matrix(arg0 + 0x658, arg1);
    *(f32 *) (arg0 + 0x75C) = (f32) getTimerSeconds(0);
    mtxGetPosAndAngles(arg1, &sp54, &sp54, &sp54, (f32 *) &sp50, &sp4C, &sp48);
    *(s8 *) (arg0 + 0x438) = 0;
    mtxRotateAxis(temp_s2, sp50, 0x7A);
    mtxRotateAxis(temp_s2, 0x3F490FE0, 0x78);
    temp_v0 = *(void **) (arg0 + 0xB0);
    ((void (*)(void *, f32))(*(s32 **)((u8 *) temp_v0 + 0x1C)))(*(s16 *) ((u8 *) temp_v0 + 0x18) + arg0, 0.0f);
    *(s16 *) (arg0 + 0x8A) = 0x64;
    *(f32 *) (arg0 + 0x8C) = 0.5f;
    sp54 = 1.0f;
    zero = 0.0f;
    *(s16 *) (arg0 + 0x76) = *(s16 *) (arg0 + 0x78) = (s16) (sp54 * 255.0f);
    *(s16 *) (arg0 + 0x7A) = (s16) (zero * 255.0f);
    copy_matrix(arg0 + 4, temp_s2);
    *(s8 *) (arg0 + 0xAC) = 1;
    func_802C11F8(arg0, 200.0f, 200.0f, 200.0f);
}
