#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_8033E910;
extern "C" {
void copy_matrix(s8 *arg0, s32 arg1);
void setObjFlag6(s8 *obj, u8 on);
void setObjFlag4(s8 *obj, u8 on);
void setObjFlag5(s8 *obj, u16 on);
void setObjScale(s8 *obj, f32 scale);
void setEffectKind(f32 level, s32 kind);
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

/* Resets an effect object: sets its start level and duration, copies the transform, sets full-scale
   color and rate, and applies the preset for kind. */
extern "C" void func_80287824(s8 *obj, s32 srcMtx, f32 level, s32 kind, f32 duration) {

    *(f32 *)(obj + 0x5C) = level;
    *(f32 *)(obj + 0x60) = duration;
    obj[7] = 0;
    *(f32 *)(obj + 0xC) = 1.0f;
    *(f32 *)(obj + 0x15C) = 1.0f;
    *(f32 *)(obj + 0x160) = 1.0f;
    *(f32 *)(obj + 0x164) = 1.0f;
    *(f32 *)(obj + 0x68) = 0.0f;
    setEffectKind(level, kind);
    level = 1.0f;

    *(f32 *)(obj + 0x64) = ((*(f32 *)(obj + 0x60)) == 0.0f) ? D_8033E910 : level / duration;
        ((OuterInh *)obj)->v3(3, (*(f32 *)(obj + 0x60)));
    ((OuterInh *)obj)->set_mtx(srcMtx);
    ((OuterInh *)obj)->v2(0.0f);
    *(f32 *)(obj + 0x10) = 7.0f;
    *(s16 *)(obj + 0xE2) = (s16)(s32)(level * 255.0f);
    *(s16 *)(obj + 0xE4) = (s16)(s32)(level * 255.0f);
    *(s16 *)(obj + 0xE6) = (s16)(s32)(level * 255.0f);
    *(s16 *)(obj + 0xE8) = (s16)(s32)(level * 255.0f);
    *(s16 *)(obj + 0xF6) = 1;
    setObjScale(obj, 7.0f);
    setObjFlag4(obj, 0);
    setObjFlag6(obj, 0);
    setObjFlag5(obj, 0);
    obj[8] = 0;
}
