#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80211984(s32, s32, s32, f32 *, f32 *);
s32 uvDobjSetModel(s32, s32);
s32 func_8021B240(s32, s32, s32, s32);
s32 func_8021B4B0(s32, s32, s32 *);
s32 uvDobjSetFlags(s32, s32);
s32 uvDobjAllocId();
s32 func_8022FCDC(s32, s32, s32 *);
s32 func_8022FE5C(s32);
s32 func_8022FE90(s32, s32);
s32 func_8028A8C8(s32, s32, s32);
s32 func_802AA5EC(s32, void *, s32 *, s32, f32, f32);
s32 func_802AEFA8(s32);
s32 func_802CF090(s32, s32 *, u32 *, s32 *, f32 *, u32 *, f32 *);
void func_802A86F0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 pos[4];
    char buf[0x30];
    s32 obj;
    f32 x;
    f32 y;
    u32 res;
    s32 id;
    s32 out;
    u32 sp44;
    s32 sp40;
    f32 sp3C;
    u32 sp38;
    f32 sp34;

    if (arg2 != 0xFFFF) {
        func_8022FCDC(arg2, 0, buf);
        func_80211984(func_802AEFA8(arg0), *(s32 *)((char *)arg1 + 0x30), *(s32 *)((char *)arg1 + 0x34), &x, &y);
        pos[0] += x;
        pos[1] += y;
        id = func_8022FE5C(arg2);
        obj = uvDobjAllocId();
        uvDobjSetModel(obj, id);
        func_8021B4B0(obj, 0, buf);
        uvDobjSetFlags(obj, 3);
        func_8021B240(obj, 3, 1, 0);
        func_8022FE90(arg2, arg3);
        func_802CF090(id, &out, &sp44, &sp40, &sp3C, &sp38, &sp34);
        res = func_802AA5EC(arg0, arg1, buf, sp44, sp3C, sp34);
        if (res) {
            func_8028A8C8(res, obj, id);
        }
    }
}

