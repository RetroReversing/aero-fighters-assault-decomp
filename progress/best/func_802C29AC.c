void *spawnMissile(s32, f32 *, s32, f32, f32, f32, f32, f32, s32, s32, u8, u8);
void mtxTranslateBy(f32 *, f32, f32, f32);
void getActorWorldMatrix(void *, f32 *);
void mtxRotateAxis(f32 *, f32, u8);

extern f32 D_80341B00;

s32 func_802C29AC(void *arg0, f32 arg1, s32 arg2) {
    f32 mtx[16];
    f32 pad[1];
    f32 sp50;
    f32 sp40[4] = {-1.0f, 1.0f, -1.0f, 1.0f};

    getActorWorldMatrix(arg0, mtx);
    sp50 = *(f32 *)((s8 *)arg0 + 0xE0);
    mtxTranslateBy(mtx, sp40[*(s32 *)((s8 *)arg0 + 0xE8) - 1], 0.0f, -2.0f);
    mtxRotateAxis(mtx, -(D_80341B00 * ((f32)1.0 * (f32)(5 - *(s32 *)((s8 *)arg0 + 0xE8)))), 'x');
    spawnMissile(*(s32 *)((s8 *)arg0 + 0), mtx, 0x58, sp50, 600.0f, 1.0f, 500.0f, 4.0f, *(s32 *)((s8 *)arg0 + 0x8C), 8, 1, 0);
    *(f32 *)((s8 *)arg0 + 0xF4) = arg1;
    return 1;
}
