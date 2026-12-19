#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_8033E910;
extern "C" {
void copy_matrix(s8 *arg0, s32 arg1);
void func_80287D58(s8 *arg0, u8 arg1);
void func_80287D64(s8 *arg0, u8 arg1);
void func_80287D70(s8 *arg0, u16 arg1);
void func_80287DF8(s8 *arg0, f32 arg1);
void func_80287E54(f32 arg0, s32 arg1);
}
typedef void (*UnkFunc24)(s8 *arg0, s32 arg1, f32 arg2);
typedef void (*UnkFunc1C)(s8 *arg0, f32 arg1);

struct SubData {
    s8 pad0[4];
    s8 mtx[0xA8];
    s8 dirty;
    s8 pad_b[3];
};

struct SubObj : public SubData {
    virtual void v0();
    virtual void v1();
    virtual void v2(f32);
    virtual void v3(s32, f32);
    inline void set_mtx(s32 arg1) {
        copy_matrix(mtx, arg1);
        dirty = 1;
    }
    inline SubObj *self() { return this; }
    inline void set_dirty(s8 v) { dirty = v; }
};

struct Base6C {
    s8 pad0[0x6C];
};

struct OuterMem {
    s8 pad0[0x6C];
    SubObj sub;
    inline SubObj *get_sub() { return &sub; }
    inline SubObj &ref_sub() { return sub; }
};

struct OuterInh : public Base6C, public SubObj {
};

extern "C" void func_80287824(s8 *arg0, s32 arg1, f32 arg2, s32 arg3, f32 arg4) {

    *(f32 *)(arg0 + 0x5C) = arg2;
    *(f32 *)(arg0 + 0x60) = arg4;
    arg0[7] = 0;
    *(f32 *)(arg0 + 0xC) = 1.0f;
    *(f32 *)(arg0 + 0x15C) = 1.0f;
    *(f32 *)(arg0 + 0x160) = 1.0f;
    *(f32 *)(arg0 + 0x164) = 1.0f;
    *(f32 *)(arg0 + 0x68) = 0.0f;
    func_80287E54(arg2, arg3);
    arg2 = 1.0f;

    *(f32 *)(arg0 + 0x64) = ((*(f32 *)(arg0 + 0x60)) == 0.0f) ? D_8033E910 : arg2 / arg4;
        ((OuterInh *)arg0)->v3(3, (*(f32 *)(arg0 + 0x60)));
    ((OuterInh *)arg0)->set_mtx(arg1);
    ((OuterInh *)arg0)->v2(0.0f);
    *(f32 *)(arg0 + 0x10) = 7.0f;
    *(s16 *)(arg0 + 0xE2) = (s16)(s32)(arg2 * 255.0f);
    *(s16 *)(arg0 + 0xE4) = (s16)(s32)(arg2 * 255.0f);
    *(s16 *)(arg0 + 0xE6) = (s16)(s32)(arg2 * 255.0f);
    *(s16 *)(arg0 + 0xE8) = (s16)(s32)(arg2 * 255.0f);
    *(s16 *)(arg0 + 0xF6) = 1;
    func_80287DF8(arg0, 7.0f);
    func_80287D64(arg0, 0);
    func_80287D58(arg0, 0);
    func_80287D70(arg0, 0);
    arg0[8] = 0;
}

