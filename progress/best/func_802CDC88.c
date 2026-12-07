void copy_matrix(void *, void *);
void func_8022A210(void *, f32, f32, f32);
s32 func_802AEFA8(void *);
s32 func_802AF1D4(void *, s32, s32, s32, s32, char);
void func_802F7A44(void *);
f32 func_80317E40(void *, s32);
f32 func_80318490(void *, s32);
void math_mtx4Identity(float *);
void func_80200B20(s32, s32, f32);
s32 func_8022EE60(s32, s32, s32 **);
s32 func_8022FCDC(s32, s32, s32 *);
s32 func_802AFEF0(void *, void *, s32, s32, f32);
f32 func_802CF450(f32, f32);
extern void *D_8032AA74;
extern f32 D_803429F0;
extern f32 D_803429F4;
extern f32 D_803429F8;
extern f32 D_803429FC;
extern f32 D_80342A00;
extern f32 D_80342A04;
extern f32 D_80342A08;

void func_802CDC88(u8 *arg0, s32 arg1, f32 arg2) {
    s32 spX[12];
    f32 sp74[16];
    f32 spC0;
    s32 *sp70;
    s32 sp30;
    f32 temp_fv0;
    u8 *spC4;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;

    spC4 = D_8032AA74;
    spC0 = func_80318490(arg0, *(s32 *)(arg0 + 0x280));
    func_802CF450(D_803429F0, func_80317E40(arg0, *(s32 *)(arg0 + 0x280)));
    if ((spC0 < D_803429F4) && (*(s16 *)(arg0 + 0x284) == 0)) {
        *(s16 *)(arg0 + 0x284) = 1;
        *(f32 *)(arg0 + 0x288) = 0.0f;
        *(f32 *)(arg0 + 0x290) = 0.0f;
        func_802F7A44(spC4 + 0x6D0);
        math_mtx4Identity(sp74);
        sp74[12] = -3296.0f;
        sp74[13] = 350.0f;
        sp74[14] = 410.0f;
        func_8022A210(sp74, 30.0f, 30.0f, 30.0f);
        temp_a2 = *(void **)(arg0 + 0x66C);
        ((void (*)(void *, s32, void *))(*(s32 *)((s8 *)temp_a2 + 0x1C)))(*(s16 *)((s8 *)temp_a2 + 0x18) + arg0 + 0x5BC, 0, temp_a2);
        copy_matrix(arg0 + 0x5C0, sp74);
        *(s8 *)(arg0 + 0x668) = 1;
        func_8022EE60(func_802AEFA8(spC4), 0x23, &sp70);
        func_8022FCDC(*sp70, 0, &sp30);
        func_802AF1D4(spC4, *sp70, 0, (s32) &sp30, *(s32 *)(arg0 + 0x14), 1);
        func_8022EE60(func_802AEFA8(spC4), 0x39, &sp70);
        func_8022FCDC(*sp70, 0, &sp30);
        func_802AF1D4(spC4, *sp70, 0, (s32) &sp30, *(s32 *)(arg0 + 0x14), 1);
        func_802AFEF0(spC4, arg0, 0xC4D88000, 0xC2380000, 672.0f);
    }
    if (*(s16 *)(arg0 + 0x284) == 1) {
        *(f32 *)(arg0 + 0x290) = *(f32 *)(arg0 + 0x290) + arg2;
        if (*(f32 *)(arg0 + 0x290) > 1.5f) {
            temp_a2_2 = *(void **)(arg0 + 0x66C);
            *(f32 *)(arg0 + 0x290) = 0.0f;
            ((void (*)(void *, s32, void *))(*(s32 *)((s8 *)temp_a2_2 + 0x1C)))(*(s16 *)((s8 *)temp_a2_2 + 0x18) + arg0 + 0x5BC, 0, temp_a2_2);
        }
        *(f32 *)(arg0 + 0x288) = *(f32 *)(arg0 + 0x288) + arg2;
    }
    if ((*(s16 *)(arg0 + 0x284) == 1) && (*(f32 *)(arg0 + 0x288) > 10.0f)) {
        temp_a2_3 = *(void **)(arg0 + 0x66C);
        *(s16 *)(arg0 + 0x284) = 2;
        *(f32 *)(arg0 + 0x290) = 0.0f;
        ((void (*)(void *, s32, void *))(*(s32 *)((s8 *)temp_a2_3 + 0x54)))(*(s16 *)((s8 *)temp_a2_3 + 0x50) + arg0 + 0x5BC, 0, temp_a2_3);
        func_80200B20(*(s32 *)(arg0 + 4), 6, 0.0f);
    }
    if (*(s16 *)(arg0 + 0x284) == 2) {
        temp_fv0 = *(f32 *)(arg0 + 0x290);
        if ((*(f32 *)(arg0 + 0x290)) >= 1.0f) {
            *(s16 *)(arg0 + 0x284) = 3;
            *(f32 *)(arg0 + 0x290) = 0.0f;
            func_802AFEF0(spC4, arg0, 0xC4A8C000, 0x43610000, 100.0f);
        } else if (D_803429F8 < (*(f32 *)(arg0 + 0x290))) {
            *(f32 *)(arg0 + 0x28C) = D_803429FC;
        } else if (D_80342A00 < (*(f32 *)(arg0 + 0x290))) {
            *(f32 *)(arg0 + 0x28C) = D_80342A04;
        } else if ((*(f32 *)(arg0 + 0x290)) >= 0.0f) {
            *(f32 *)(arg0 + 0x28C) = D_80342A08;
        }
        func_80200B20(*(s32 *)(arg0 + 4), 6, *(f32 *)(arg0 + 0x290));
        *(f32 *)(arg0 + 0x290) = *(f32 *)(arg0 + 0x290) + (*(f32 *)(arg0 + 0x28C) * arg2);
    }
    if (*(s16 *)(arg0 + 0x284) == 3) {
        if (*(f32 *)(arg0 + 0x290) >= 1.0f) {
            *(s16 *)(arg0 + 0x284) = 4;
        }
        func_80200B20(*(s32 *)(arg0 + 4), 7, *(f32 *)(arg0 + 0x290));
        *(f32 *)(arg0 + 0x290) = *(f32 *)(arg0 + 0x290) + (4.0f * arg2);
    }
}
