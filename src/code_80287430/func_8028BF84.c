#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xA0];
    s16 unkA0;
    s16 unkA2;
    void (*unkA4)(void *, s32, void *);
    u8 padA8[0x10];
    s16 unkB8;
    s16 unkBA;
    void (*unkBC)(void *, s32);
} VTable;

typedef struct {
    u8 pad0[0xD8];
    VTable *unkD8;
} Sub;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Sub *unkC;
    u8 pad10[0xC];
    s8 unk1C;
    u8 pad1D[0x27];
    f32 unk44;
    u8 pad48[0x158];
    VTable *unk1A0;
    Sub unk1A4;
} Obj;

void func_8021ACB0(s32, s32);
void func_8021B838(s32, s32);
s32 func_8021BA90(void);
void func_80231A24(void *, void *, void *, s32);
void func_802D378C(Sub *);
void func_80318E00(Obj *, f32);
extern s32 D_80323534;
extern s32 D_80323548;
extern s32 D_80323568;

void func_8028BF84(Obj *arg0, s32 arg1) {
    Sub *sub;

    arg0->unk4 = func_8021BA90();
    if (arg0->unk4 == 0xFFFF) {
        func_80231A24(&D_80323534, &D_80323548, &D_80323568, 0x43);
    }
    func_8021ACB0(arg0->unk4, arg1);
    func_8021B838(arg0->unk4, 3);
    sub = &arg0->unk1A4;
    arg0->unkC = sub;
    arg0->unkC->unkD8->unkA4(arg0->unkC->unkD8->unkA0 + (u8 *)arg0->unkC, arg0->unk4, arg0->unkC);
    func_802D378C(sub);
    arg0->unk44 = 1.0f;
    func_80318E00(arg0, 1.0f);
    arg0->unk1C = 1;
    if (arg1 == 0x7D) {
        arg0->unk1A0->unkBC(arg0->unk1A0->unkB8 + (u8 *)arg0, 0x18);
    }
    if (arg1 == 0x8C) {
        arg0->unk1A0->unkBC(arg0->unk1A0->unkB8 + (u8 *)arg0, 0x2A);
    }
}

