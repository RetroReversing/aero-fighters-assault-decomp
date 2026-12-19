#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { s16 off; s16 pad; void (*fn)(); } M2C_VTableEntry;
void func_80289B20();
void func_8028AD1C();
void func_8028C218();
void func_8029166C();
void func_802BCAA8();
void func_802D730C();
void func_802FA1D4();
void func_80309050();
u8 func_803096B0();
void func_80223E48();
void func_80287988();
void func_8028A790();
void func_8029DB7C();
void func_8029EF80();
void func_802B3474();
void func_802B3958();
void func_802C1164();
void func_802C63B0();
void func_802D709C();
void func_802E54E4();
void func_802E8878();
void func_802E9A28();
void func_80308C0C();
void func_803164D8();
void func_8031A63C();
void func_803204C0();
extern u8 D_8032AA80;

#define CLEAR_LIST(CNT, FLG, SLOT, FN) \
    if ((s32)*(u8 *)(arg0 + (CNT)) > 0) { \
        p = arg0; \
        do { \
            if (*(s32 *)(p + (SLOT)) != 0) { \
                FN(*(s32 *)(p + (SLOT))); \
                *(s32 *)(p + (SLOT)) = 0; \
            } \
            i += 1; \
            p += 4; \
        } while (i < (s32)*(u8 *)(arg0 + (CNT))); \
        i = 0; \
    } \
    *(u8 *)(arg0 + (CNT)) = 0; \
    *(s8 *)(arg0 + (FLG)) = 0;

#define VBLOCK(CNT, FLG, SLOT) \
    if ((s32)*(u8 *)(arg0 + (CNT)) > 0) { \
        p = arg0; \
        do { \
            if (*(s32 *)(p + (SLOT)) != 0) { \
                u8 *vt = *(u8 **)((*(s32 *)(p + (SLOT))) + 0x7C); \
                (*(void (**)())(vt + 0x14))((u8 *)(*(s32 *)(p + (SLOT))) + *(s16 *)(vt + 0x10)); \
                *(s32 *)(p + (SLOT)) = 0; \
            } \
            i += 1; \
            p += 4; \
        } while (i < (s32)*(u8 *)(arg0 + (CNT))); \
        i = 0; \
    } \
    *(u8 *)(arg0 + (CNT)) = 0; \
    *(s8 *)(arg0 + (FLG)) = 0;

void func_802B0AC4(u8 *arg0)
{
    s32 i;
    u8 *p;
    s32 j = 0;
    s32 flag;

    func_8031A63C();
    *(s8 *)(arg0 + 0x716C) = 0;
    i = 0;
    CLEAR_LIST(0x6790, 0x6791, 0x676C, func_8028A790)
    CLEAR_LIST(0x67A8, 0x67A9, 0x6794, func_802B3474)
    CLEAR_LIST(0x680C, 0x680D, 0x6800, func_80289B20)
    if ((s32)*(u8 *)(arg0 + 0x68A8) > 0) {
        p = arg0;
        do {
            if (*(s32 *)(p + 0x6888) != 0) {
                func_802B3958(*(s32 *)(p + 0x68A4));
                *(s32 *)(p + 0x68A4) = 0;
            }
            i += 1;
            p += 4;
        } while (i < (s32)*(u8 *)(arg0 + 0x68A8));
        i = 0;
    }
    *(u8 *)(arg0 + 0x68A8) = 0;
    *(s8 *)(arg0 + 0x68A9) = 0;
    CLEAR_LIST(0x68A0, 0x68A1, 0x689C, func_802C63B0)
    CLEAR_LIST(0x68B0, 0x68B1, 0x68AC, func_8029DB7C)
    CLEAR_LIST(0x6898, 0x6899, 0x6888, func_8029EF80)
    CLEAR_LIST(0x6824, 0x6825, 0x6810, func_8028AD1C)
    CLEAR_LIST(0x71E4, 0x71E5, 0x71C4, func_80308C0C)
    CLEAR_LIST(0x6884, 0x6885, 0x6854, func_802C1164)
    CLEAR_LIST(0x6830, 0x6831, 0x6828, func_802D709C)
    CLEAR_LIST(0x6850, 0x6851, 0x6834, func_803204C0)
    CLEAR_LIST(0x6648, 0x6649, 0x6600, func_803164D8)
    CLEAR_LIST(0x67BC, 0x67BD, 0x67AC, func_802E8878)
    CLEAR_LIST(0x6674, 0x6675, 0x664C, func_802D730C)
    CLEAR_LIST(0x6768, 0x6769, 0x6678, func_80287988)
    CLEAR_LIST(0x67FC, 0x67FD, 0x67C0, func_802E9A28)
    p = arg0;
    do {
        i += 1;
        *(s32 *)(p + 0x68B4) = 0xFFFF;
        *(s32 *)(p + 0x69E0) = 0xFFFF;
        *(s32 *)(p + 0x6B0C) = 0;
        p += 4;
    } while (i < 0x4B);
    *(s16 *)(arg0 + 0x6C38) = 0;
    i = 0;
    CLEAR_LIST(0x6EFC, 0x6EFD, 0x6EEC, func_802E54E4)
    CLEAR_LIST(0x6FB8, 0x6FB9, 0x6F94, func_802E54E4)
    p = arg0;
    if ((s32)*(u8 *)(arg0 + 0x70F0) > 0) {
        do {
            *(s32 *)(p + 0x7050) = 0;
            i += 1;
            p += 4;
        } while (i < (s32)*(u8 *)(arg0 + 0x70F0));
        i = 0;
    }
    *(u8 *)(arg0 + 0x70F0) = 0;
    *(s8 *)(arg0 + 0x70F1) = 0;
    CLEAR_LIST(0x704C, 0x704D, 0x6FC0, func_8028C218)
    CLEAR_LIST(0x6F90, 0x6F91, 0x6F04, func_8028C218)
    *(s32 *)(arg0 + 0x6F00) = 0;
    *(s32 *)(arg0 + 0x6FBC) = 0;
    func_802BCAA8(arg0 + 0x4B88);
    if ((s32)D_8032AA80 < 0x10) {
        func_802E54E4(arg0 + 0x365C);
    }
    if (D_8032AA80 == 0xC) {
        flag = 1;
    } else {
        flag = 0;
    }
    if (flag != 0) {
        func_802E54E4(arg0 + 0x4E3C);
        func_802BCAA8(arg0 + 0x6368);
    }
    VBLOCK(0x6CDC, 0x6CDD, 0x6C3C)
    VBLOCK(0x6EDC, 0x6EDD, 0x6E64)
    VBLOCK(0x6E24, 0x6E25, 0x6DAC)
    VBLOCK(0x6D44, 0x6D45, 0x6CE0)
    VBLOCK(0x6DA8, 0x6DA9, 0x6D48)
    VBLOCK(0x6E3C, 0x6E3D, 0x6E28)
    VBLOCK(0x6E54, 0x6E55, 0x6E40)
    VBLOCK(0x6E60, 0x6E61, 0x6E58)
    VBLOCK(0x6EE8, 0x6EE9, 0x6EE0)
    func_802FA1D4((s32 *)(arg0 + 0x10));
    if (func_803096B0(arg0 + 0x70F8) != 0) {
        func_80309050(arg0 + 0x70F8);
    }
    func_8029166C(arg0 + 0x20, 0);
    *(f32 *)(arg0 + 0x7160) = 8.0f;
    func_80223E48();
}

