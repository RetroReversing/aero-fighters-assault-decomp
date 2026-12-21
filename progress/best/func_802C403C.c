s32 math_mtx4Identity(f32 *);
s32 setActorColors(s32,  f32,  f32,  f32,  f32);
s32 stepObjBehaviour(s32, f32);
s32 spawnPooledShot(s32, f32 *, s32, f32, f32, f32, f32, s32, s32);
s32 findAimTargets(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
s32 func_802C47B8(void *);
s32 computeAimAngles(void *, s32, f32 *, f32 *, f32);
s32 getActorWorldMatrix(void *, f32 *);
s32 mtxRotateAxis(f32 *, f32, s32);
extern f32 D_80341B14;

void func_802C403C(void *arg0, f32 arg1) {
    f32 sp3C[4];
    f32 sp4C[16];
    f32 padA[4];
    f32 sp98;
    f32 sp90;
    s32 spA0;
    s32 temp_v0;

    if (findAimTargets(*(s32 *)arg0, arg0, &spA0, &sp98, &sp90, 2, *(f32 *)((s8 *)arg0 + 0x154), *(f32 *)((s8 *)arg0 + 0x15C), *(f32 *)((s8 *)arg0 + 0x160), *(f32 *)((s8 *)arg0 + 0x164)) > 0) {
        getActorWorldMatrix(arg0, sp4C);
        sp3C[2] = sp4C[12];
        sp3C[1] = sp4C[13];
        sp3C[0] = sp4C[14];
        math_mtx4Identity(sp4C);
        sp4C[12] = sp3C[2];
        sp4C[13] = sp3C[1];
        sp4C[14] = sp3C[0];
        computeAimAngles(arg0, spA0, &sp98, &sp90, 600.0f);
        func_802C47B8(arg0);
        mtxRotateAxis(sp4C, sp98 + *(f32 *)((s8 *)arg0 + 0x104), 0x7A);
        mtxRotateAxis(sp4C, sp90 + *(f32 *)((s8 *)arg0 + 0x108), 0x78);
        temp_v0 = spawnPooledShot(*(s32 *)arg0, sp4C, *(s32 *)((s8 *)arg0 + 0xE0), 600.0f, 3.0f, 100.0f, 5.0f, *(s32 *)((s8 *)arg0 + 0x8C), 0x11);
        if (temp_v0 != 0) {
            *(s32 *)&sp3C[3] = temp_v0;
            stepObjBehaviour(temp_v0, 10.0f);
            setActorColors(*(s32 *)&sp3C[3],  1.0f,  1.0f,  1.0f,  0.5f);
        }
        *(f32 *)((s8 *)arg0 + 0xF4) = arg1;
        *(s32 *)((s8 *)arg0 + 0x18C) = *(s32 *)((s8 *)arg0 + 0x18C) - 1;
    }
}
