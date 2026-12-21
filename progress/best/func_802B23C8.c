void *math_mtx4Identity(f32 *);
s32 mtxTranslateBy(f32 *, f32, f32, f32);
f32 randomUnitFloat();
s32 addToSlotTable(s32, void *);
s32 setupActorMotion(void *, s32);
s32 setPathPoint(void *, s32, f32, f32, f32);
s32 func_802B4438(void *, s32);
s32 func_802B4464(void *, s32);
s32 mtxRotateAxis(f32 *, s32, s32);
s32 animQueueBegin(s32);
s32 queueAnimClip(s32, s32, f32, f32);
s32 animQueueEnd(s32);
s32 setObjectAngle(void *, f32);
s32 setVehicleVelocityChecked(void *, f32);
extern f32 D_80341210[];
extern f32 D_80341214;
extern f32 D_80341218;

void func_802B23C8(u8 *arg0) {
    f32 mtx[16];
    f32 spB4;
    s32 i;
    s32 lim;
    u8 *p;
    u8 *s0;
    u8 *q;
    u8 *v;
    f32 fa, fb, fc, fz;

    q = arg0 + 0x7FFF;
    spB4 = D_80341210[0] * (f32)q[0x6DAD];
    lim = q[0x6DAD] * 5;
    i = lim;
    if (i < lim + 5) {
        p = arg0 + i * 0x6A0;
        s0 = p + 0x5C8;
        fz = 0.0f;
        do {
            fa = (randomUnitFloat() - 0.5f) * 2.0f * 2000.0f;
            fb = (randomUnitFloat() - 0.5f) * 2.0f * 2000.0f;
            fc = randomUnitFloat() * 600.0f;
            math_mtx4Identity(mtx);
            mtxRotateAxis(mtx, 0x3FA0D980, 0x7A);
            mtxTranslateBy(mtx, fa, fb, fc);
            setupActorMotion(s0, 0x88);
            v = *(u8 **)(p + 0x768);
            (*(void (**)(u8 *, s32))(v + 0xAC))(p + *(s16 *)(v + 0xA8) + 0x5C8, 1);
            setPathPoint(s0, 0, mtx[12], mtx[13], mtx[14]);
            setPathPoint(s0, 1, fz, fz, 300.0f);
            setObjectAngle(s0, fz);
            v = *(u8 **)(p + 0x768);
            (*(void (**)(u8 *, s32))(v + 0xB4))(p + *(s16 *)(v + 0xB0) + 0x5C8, 5);
            setVehicleVelocityChecked(s0, 15.0f);
            func_802B4438(s0, 1);
            func_802B4464(s0, 0);
            addToSlotTable(*(s32 *)(arg0 + 0x14), s0);
            spB4 += D_80341214;
            i++;
            p += 0x6A0;
            s0 += 0x6A0;
        } while (i < q[0x6DAD] * 5 + 5);
    }
    animQueueBegin(*(s32 *)(arg0 + 0x14) + 0x8F4);
    queueAnimClip(*(s32 *)(arg0 + 0x14) + 0x8F4, 0x3B, D_80341218, 1.0f);
    queueAnimClip(*(s32 *)(arg0 + 0x14) + 0x8F4, 0x88, D_80341218, 1.0f);
    animQueueEnd(*(s32 *)(arg0 + 0x14) + 0x8F4);
}
