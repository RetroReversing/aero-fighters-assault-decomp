s32 spawnWeaponEffect(s32, s32, f32 *, s32);
void getAimAnglesToPoint(s32, s32, s32, s32, s32 *, s32 *);
s32 mtxRotateAxis(f32 *, s32, s32);
s32 math_mtx4Identity(f32 *);
extern s32 sGameState;

void func_802E8AB0(u8 *arg0, s32 arg1) {
    f32 mtx[16];
    s32 sp34;
    s32 sp30;
    s32 mode;
    s32 v;

    v = *(s32 *)(arg0 + 0x60);
    if (v != 2) {
        if (v == 0 || v == 1 || v == 3 || v == 0x10 || v == 0x1A) {
            mode = 1;
        }
    } else {
        mode = 2;
    }
    getAimAnglesToPoint(0, *(s32 *)(arg0 + 0xF8), *(s32 *)(arg0 + 0xFC), *(s32 *)(arg0 + 0x100), &sp34, &sp30);
    math_mtx4Identity(mtx);
    mtx[12] = *(f32 *)(arg0 + 0xF8);
    mtx[13] = *(f32 *)(arg0 + 0xFC);
    mtx[14] = *(f32 *)(arg0 + 0x100);
    mtxRotateAxis(mtx, sp34, 0x7A);
    mtxRotateAxis(mtx, sp30, 0x78);
    spawnWeaponEffect(sGameState, arg1, mtx, mode);
}
