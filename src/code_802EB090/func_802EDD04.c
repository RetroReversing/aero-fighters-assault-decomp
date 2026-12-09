#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8021E66C(s32);
void func_8021E6EC(f64, f64);
void update_rgba(s32, s32, s32, s32);
void func_8021E87C(s32, s32, s32 *);
void func_8021EC9C(void);
void func_8021F35C(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8021F4E4(void);
void func_8021FCD0(void);
void func_8022149C(void *);
void func_80221B2C(void *);
void func_802230E4(void);
void func_8022331C(void);
void func_8022337C(void);
void func_802233EC(s32);
void math_mtx4Identity(void *);
void func_8022A848(void *, f32, f32, f32, f32);
extern s32 D_80328548;
extern f64 D_803442E8;

void func_802EDD04(s32 arg0) {
    s32 sp30[16];

    func_8022331C();
    math_mtx4Identity(sp30);
    func_8022A848(sp30, 16.0f, 304.0f, 16.0f, 224.0f);
    func_80221B2C(sp30);
    math_mtx4Identity(sp30);
    func_8022149C(sp30);
    func_802233EC(0x20000);
    func_8021F4E4();
    func_8021F35C(0x19, 0xC8, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    func_8021F35C(0x127, 0xC8, 0, 0x20, 0, 0xFF, 0xCA, 7, 0xFF);
    func_8021F35C(0x127, 0xD7, 0, 0x20, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
    func_8021F35C(0x19, 0xD7, 0, 0, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
    func_8021FCD0();
    func_8021F4E4();
    func_8021F35C(0x19, 0x3C, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    func_8021F35C(0x127, 0x3C, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    func_8021F35C(0x127, 0xBE, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    func_8021F35C(0x19, 0xBE, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
    func_8021FCD0();
    func_802230E4();
    func_8022337C();
    func_8021E66C(0);
    func_8021E6EC(D_803442E8, D_803442E8);
    update_rgba(0, 0, 0, 0xFF);
    func_8021E87C(0x40, 0xCC, &D_80328548);
    func_8021EC9C();
    func_8021E6EC(1.0, 1.0);
    func_8021E66C(1);
}

