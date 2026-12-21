#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
s32 func_80318350(void *); /* matched callee */
s32 func_802CF9F8(void *, s32 *, s32 *); /* extern */
s32 mtxRotateAxis(void *, f32, s32);        /* extern */
f32 func_803003A4(f32);                             /* extern */
extern f32 D_80347538;

/* Sets the transform of one turret mount slot (1-8 are fixed positions around the turret; slot 5 aims at the owner's target) and, for slot 9, the relative offset between two attached parts. */ void func_80316CBC(void *owner, s32 slot, void *mtx) {
    void *temp_v0;
    u8 *temp_v1_2;
    s32 posA[16];
    s32 posB[16];
    f32 angle;
    f32 xOffset;
    register u8 *temp_v1;
    register void *temp_v1_3;

    switch (slot) {
    case 1:
        mtxTranslateBy(mtx, 0.0f, 28.0f, 3.0f);
        mtxRotateAxis(mtx, 3.141594f, 0x7A);
        return;
    case 2:
        mtxTranslateBy(mtx, 26.0f, 28.0f, 5.0f);
        mtxRotateAxis(mtx, 2.3561954f, 0x7A);
        return;
    case 3:
        mtxTranslateBy(mtx, 42.0f, 2.5f, 5.0f);
        mtxRotateAxis(mtx, 1.570797f, 0x7A);
        return;
    case 4:
        mtxTranslateBy(mtx, 23.0f, -23.0f, 5.0f);
        mtxRotateAxis(mtx, 0.7853985f, 0x7A);
        return;
    case 5:
        if ((*(u16 *)((char *)(owner) + 0x10)) != 2) {
            do { temp_v1 = (*(s32 **)((char *)(owner) + 0xC)); } while (0);
            temp_v0 = (*(s32 **)((char *)(temp_v1) + 0xD8));
            angle = -(*(f32 (**)(void *))((char *)(temp_v0) + 0x6C))((*(s16 *)((char *)(temp_v0) + 0x68)) + temp_v1) * 0.5f;
            xOffset = func_803003A4(angle) * 8.0f;
            mtxTranslateBy(mtx, xOffset, -42.56f, func_803003A4(angle + D_80347538) * 8.0f);
            mtxRotateAxis(mtx, 0.0f, 0x7A);
            mtxRotateAxis(mtx, angle, 0x79);
            return;
        }
        mtxTranslateBy(mtx, 0.0f, -42.56f, 8.0f);
        return;
    case 6:
        mtxTranslateBy(mtx, -23.0f, -23.0f, 5.0f);
        mtxRotateAxis(mtx, -0.7853985f, 0x7A);
        return;
    case 7:
        mtxTranslateBy(mtx, -42.0f, 2.5f, 5.0f);
        mtxRotateAxis(mtx, -1.570797f, 0x7A);
        return;
    case 8:
        mtxTranslateBy(mtx, -26.0f, 28.0f, 5.0f);
        mtxRotateAxis(mtx, -2.3561954f, 0x7A);
        return;
    case 9:
        temp_v1_2 = (*(s32 **)((char *)(owner) + 0xC));
        temp_v0 = (*(s32 **)((char *)(temp_v1_2) + 0xD8));
        (*(s32 (**)(void *, s32 *))((char *)(temp_v0) + 0x14))((*(s16 *)((char *)(temp_v0) + 0x10)) + temp_v1_2, posA);
        temp_v1_2 = (u8 *)func_80318350((*(s32 **)((char *)(owner) + 0xE8)));
        temp_v1_3 = (*(s32 **)((char *)(temp_v1_2) + 0xD8));
        (*(s32 (**)(void *, s32 *))((char *)(temp_v1_3) + 0x14))((*(s16 *)((char *)(temp_v1_3) + 0x10)) + temp_v1_2, posB);
        func_802CF9F8(mtx, posA, posB);
        /* fallthrough */
    default:
        return;
    }
}

