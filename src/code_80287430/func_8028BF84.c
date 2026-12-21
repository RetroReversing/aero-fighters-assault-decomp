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

void uvDobjSetModel(s32, s32);
void uvDobjSetFlags(s32, s32);
s32 uvDobjAllocId(void);
void debugPrintf(void *, void *, void *, s32);
void func_802D378C(Sub *);
void func_80318E00(Obj *, f32);
extern s32 D_80323534;
extern s32 D_80323548;
extern s32 D_80323568;

/* Allocates a display object for the model, sets its flags and sub-object, and applies the default scale and the model's extra animation call for ids 0x7D and 0x8C. */ void func_8028BF84(Obj *obj, s32 modelId) {
    Sub *sub;

    obj->unk4 = uvDobjAllocId();
    if (obj->unk4 == 0xFFFF) {
        debugPrintf(&D_80323534, &D_80323548, &D_80323568, 0x43);
    }
    uvDobjSetModel(obj->unk4, modelId);
    uvDobjSetFlags(obj->unk4, 3);
    sub = &obj->unk1A4;
    obj->unkC = sub;
    obj->unkC->unkD8->unkA4(obj->unkC->unkD8->unkA0 + (u8 *)obj->unkC, obj->unk4, obj->unkC);
    func_802D378C(sub);
    obj->unk44 = 1.0f;
    func_80318E00(obj, 1.0f);
    obj->unk1C = 1;
    if (modelId == 0x7D) {
        obj->unk1A0->unkBC(obj->unk1A0->unkB8 + (u8 *)obj, 0x18);
    }
    if (modelId == 0x8C) {
        obj->unk1A0->unkBC(obj->unk1A0->unkB8 + (u8 *)obj, 0x2A);
    }
}

