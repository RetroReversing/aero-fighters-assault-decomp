#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern u8 D_80326394[];
extern u8 D_8032639C[];
extern u8 D_803263B4[];
extern u8 D_803263C4[];
extern u8 D_803263C8[];
extern u8 D_803263D4[];
extern u8 D_803263E4[];
void func_8022A848(s32 *, f32, s32, f32, f32);
void func_80221B2C(s32 *);
void func_8022149C(s32 *);
void math_mtx4Identity(s32 *);
void func_802233EC(s32);
void func_802CEC3C(void *, s32, s32, s32, s32);
void func_802CEB1C(void *, s32, s32, s32, s32);
void func_8021F4E4(void);
void func_8021F35C(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8021FCD0(void);
void update_rgba(s32, s32, s32, s32);
void func_8021E87C(s32, s32, void *);
s32 func_802CE2E0(void *, s32, s32);
void func_8021EC9C(void);
void func_802230E4(void);

void func_802ABD04(s32 arg0) {
    s32 sp38[16];

    func_8022A848(sp38, 16.0f, 0x43980000, 16.0f, 224.0f);
    func_80221B2C(sp38);
    math_mtx4Identity(sp38);
    func_8022149C(sp38);
    func_802233EC(0x04C20000);
    func_802CEC3C(D_80326394, 0xFF, 0xFF, 0xFF, 0xFF);
    func_8021F4E4();
    func_8021F35C(0x19, 0x3E, 0, 0, 0, 0, 0, 0, 0xAA);
    func_8021F35C(0x126, 0x3E, 0, 0, 0, 0, 0, 0, 0xAA);
    func_8021F35C(0x126, 0xB2, 0, 0, 0, 0, 0, 0, 0xAA);
    func_8021F35C(0x19, 0xB2, 0, 0, 0, 0, 0, 0, 0xAA);
    func_8021FCD0();
    func_802CEB1C(D_8032639C, 0xFF, 0xFF, 0xFF, 0xFF);
    update_rgba(0xFF, 0xFF, 0, 0xFF);
    func_8021E87C(func_802CE2E0(D_803263B4, 0, 0x140), 0x9E, D_803263B4);
    func_8021E87C(func_802CE2E0(D_803263C4, 0, 0x140), 0x8A, D_803263C4);
    func_8021E87C(func_802CE2E0(D_803263C8, 0, 0x140), 0x76, D_803263C8);
    func_8021E87C(func_802CE2E0(D_803263D4, 0, 0x140), 0x62, D_803263D4);
    func_8021E87C(func_802CE2E0(D_803263E4, 0, 0x140), 0x4E, D_803263E4);
    func_8021EC9C();
    func_802230E4();
}

