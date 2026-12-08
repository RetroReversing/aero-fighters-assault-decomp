#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3F;

s32 func_8021B838(s32, s32);
s32 func_8028C384(s32, Vec3F);
s32 func_802AA424(s32, s32, s32, s32);
s32 func_802AED10(s32);
s32 func_802AED5C(s32);
s32 func_802D2728(s32, s32);
s32 func_803021B8(s32, void *, s32, s32, s32);
s32 func_803025E4(s32, void *, s32);
s32 func_80302900(s32);
s32 func_80302908(s32, s32, s32, s32);
s32 func_803029FC(s32);
s32 func_80305E10(s32, s32, s32);
extern s32 D_8032AA74;
extern s32 D_8032B734;

void func_8029C248(u8 *arg0) {
    void *a;
    s32 t;
    s32 r;
    Vec3F v;

    func_802AED10(D_8032AA74);
    func_802AED5C(D_8032AA74);
    func_8021B838(*(s32 *)(arg0 + 0x1518), 2);
    func_802D2728(*(s32 *)(arg0 + 0xC), 4);
    func_80302900(D_8032B734 + 0x8F4);
    func_80302908(D_8032B734 + 0x8F4, 0x99, 0x3D4CCCCD, 0x3F800000);
    func_803029FC(D_8032B734 + 0x8F4);
    if (arg0[0x151F] == 0) {
        t = func_80305E10(0x1F4, 0xFA, 0);
        a = arg0 + 0x1510;
        if (func_803021B8(D_8032B734 + 0x8F4, a, 0x20, t, 0x38) != 0) {
            func_803025E4(D_8032B734 + 0x8F4, a, 0x3F63D70A);
        }
        arg0[0x151F] = 1;
    }
    func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 7, 1);
    func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 5, 1);
    func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 2, 1);
    func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 3, 1);
    func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 8, 1);
    func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 6, 1);
    func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 1, 1);
    func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 4, 1);
    r = func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 0xF, 1);
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 15.0f;
    func_8028C384(r, v);
    func_8028C384(func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 0x10, 1), v);
}

