#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8021E66C(s32);
void update_rgba(u8, u8, u8, u8);
void func_8021E87C(s32, s32, char *);
s16 func_8021F35C(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8021F4E4(void);
void func_8021FCD0(void);
void func_8022342C(s32);
void func_8028F368(void *);
s32 func_802CE2E0(char *, s32, s32);
extern char *D_803235E4[];
extern char *D_803236C8[];
extern char *D_803236F0[];
extern char D_80323718[];
extern char D_8032371C[];
extern u8 D_8032AA80;

void func_8028F07C(void *arg0) {
    s32 idx;

    func_8021F4E4();
    func_8021F35C(0x19, 0xCA, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    func_8021F35C(0x126, 0xCA, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    func_8021F35C(0x126, 0xDC, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    func_8021F35C(0x19, 0xDC, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    func_8021FCD0();
    func_8021F4E4();
    func_8021F35C(0xE3, 0x62, 0, 0, 0, 0, 0x30, 0, 0xFF);
    func_8021F35C(0x124, 0x62, 0, 0, 0, 0, 0x30, 0, 0xFF);
    func_8021F35C(0x124, 0xBA, 0, 0, 0, 0, 0x30, 0, 0xFF);
    func_8021F35C(0xE3, 0xBA, 0, 0, 0, 0, 0x30, 0, 0xFF);
    func_8021FCD0();
    idx = D_8032AA80 - 0x10;
    func_8021E66C(0);
    update_rgba(0, 0, 0, 0xFF);
    func_8021E87C(func_802CE2E0(D_803235E4[idx], 0, 0x140), 0xCE, D_803235E4[idx]);
    func_8021E66C(0);
    update_rgba(0, 0xFF, 0, 0xFF);
    func_8021E87C(0xEB, 0xAA, D_80323718);
    func_8021E87C(0xEB, 0x8C, D_8032371C);
    func_8021E66C(2);
    func_8021E87C(0xEB, 0xA0, D_803236C8[idx]);
    func_8021E87C(0xEB, 0x82, D_803236F0[idx]);
    if ((*(u8 *)((char *)(arg0) + 0x30A)) != 0) {
        func_8022342C(0x400000);
        func_8028F368(arg0);
    }
}

