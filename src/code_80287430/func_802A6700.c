#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80205AA0(s32, s32);
void func_8029DEDC(void *);
void func_802A9170(void *);
void func_80231A24(void *);
s32 func_8029E39C(void *, s32, s32, void *);
void func_802A6920(void *);
void func_802AF76C(void *);
void func_802CD3F8(void *, void *, void *, void *);
void func_802F6BA4(void *, s32);
void func_8030BFA0(s32);
extern u8 D_80325D70;
extern u8 D_80325D88;
extern u8 D_8032AA80;
extern u8 D_80348B50;

void func_802A6700(u8 *arg0) {
    u8 v;
    if (*(s32 *)(arg0 + 0x32A4) != 4 && *(s32 *)(arg0 + 0x32A4) != 8 && *(u8 *)(arg0 + 0x3343) == 0 && *(u8 *)(arg0 + 0x35E0) != 0) {
        u8 sp2E;
        *(s32 *)(arg0 + 0x4C00) = 0;
        v = D_8032AA80;
        sp2E = *(u8 *)(&D_80348B50 + 0x48);
        if (v == 0xC) {
            *(s32 *)(arg0 + 0x65B4) = 5;
            func_80205AA0(1, 0);
            func_802AF76C(arg0);
        }
        
        if (v != 0xC && (s32)sp2E <= 0) {
            u8 temp;
            temp = *(u8 *)(arg0 + 0x3624);
            if (temp == 1) {
                if (v == 0xE || v == 0xD) {
                    *(u8 *)(arg0 + 0x3628) = 8;
                }
            } else {
                if (v != 0xE || v != 0xD) {
                    *(s16 *)(&D_80348B50 + 0x52) = 0;
                }
                *(u8 *)(arg0 + 0x3628) = 8;
                *(u8 *)(arg0 + 0x3624) = 5;
            }
        }
        if (func_8029E39C((arg0 + 0x3570), *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0), &D_80348B50) == 0) {
            s32 t = *(u8 *)(arg0 + 0x3624);
            switch (t) {
                case 1:
                    func_80231A24(&D_80325D70);
                    *(s32 *)(arg0 + 0x32A4) = 4;
                    break;
                case 2:
                    func_80231A24(&D_80325D88);
                    func_802A6920(arg0);
                    break;
                default:
                    *(s32 *)(arg0 + 0x32A4) = 8;
                    if (D_8032AA80 != 0xC && D_8032AA80 != 0xE && D_8032AA80 != 0xD) {
                        *(s8 *)(&D_80348B50 + 0x49) = *(u8 *)(&D_80348B50 + 0x48) - 1;
                        *(s32 *)(&D_80348B50 + 4) = *(s32 *)(&D_80348B50 + 4) + 1;
                    }
                    if ((s32)*(u8 *)(&D_80348B50 + 0x48) <= 0) {
                        func_802F6BA4(arg0 + 0x6D0, *(s32 *)(arg0 + 0x8A0) + *(s32 *)(arg0 + 0x8A4));
                    } else {
                        func_8030BFA0(0);
                        func_802A9170(arg0);
                        *(s32 *)(arg0 + 0x32A4) = 2;
                        func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                        *(u8 *)(arg0 + 0x3343) = 1;
                    }
                    break;
            }
            func_8029DEDC((arg0 + 0x3570));
        }
    }
}

