#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 math_mtx4Identity(f32 *);
void mtxTranslateBy(f32 *, f32, f32, f32);
s32 func_802AAE40(s32, f32 *, f32, s32, f32, f32, s32, s32, s32);
s32 func_802AD4E8(s32, void *, void *, void *, void *, s32, f32, f32, f32, f32);
void func_802C47B8(void *);
void func_802C5150(void *, f32 *);
void mtxRotateAxis(f32 *, f32, s32);
void setColorChannels(s32, f32, f32, f32, f32, f32, f32);
void func_802E97AC(s32, s32);
void func_802C2148(void *arg0, f32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5)
{
    f32 mtx[16];
    s32 obj;
    s32 sp5C[2];
    f32 sp54[2];
    f32 sp4C[2];
    s32 hit;
    f32 x;
    f32 y;
    f32 z;
    func_802C5150(arg0, mtx);
    if (*(u8 *)((u8 *)arg0 + 0xFC) != 0) {
        hit = func_802AD4E8(*(s32 *)arg0, arg0, &sp5C, &sp54, &sp4C, 2, *(f32 *)((u8 *)arg0 + 0x154), *(f32 *)((u8 *)arg0 + 0x15C), *(f32 *)((u8 *)arg0 + 0x160), *(f32 *)((u8 *)arg0 + 0x164)); 
        if (hit > 0) {
            x = mtx[12];
            y = mtx[13];
            z = mtx[14];
            math_mtx4Identity(mtx);
            mtx[12] = x;
            mtx[13] = y;
            mtx[14] = z;
            func_802C47B8(arg0);
            mtxRotateAxis(mtx, *(f32 *)((u8 *)arg0 + 0x104) + sp54[0], 0x7A);
            mtxRotateAxis(mtx, *(f32 *)((u8 *)arg0 + 0x108) + sp4C[0], 0x78);
        }
    } else {
        mtxTranslateBy(mtx, 0.0f, -26.0f, -0.75f);
    }
    obj = func_802AAE40(*(s32 *)arg0, mtx, 800.0f, arg4, arg5, 1.0f, *(s32 *)((u8 *)arg0 + 0x8C), arg2, 1);
    if (obj != 0) {
        setColorChannels(obj, 1.0f, 1.0f, 0.25f, 1.0f, 0.0f, 0.0f);
        func_802E97AC(obj, arg3);
    }
    *(f32 *)((u8 *)arg0 + 0xF4) = arg1;
}

