#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    void (*unk14)(void *, f32 *);
} VTable;

s32 func_802AEFE8(void);
f32 func_802CF8D4(s32, f32 *);
void func_803034F8(s32);
void *func_80318350(s32);
s32 func_8031877C(s32);
void math_mtx4Identity(f32 *);

void func_802B09E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 obj;
    f32 mtx[16];
    void *p;

    obj = func_802AEFE8();
    if ((obj != 0) && (arg2 == 4) && (arg1 != 0) && (arg1 != 1) && (arg1 != 5)) {
        if ((func_8031877C(obj) != 2) && (func_8031877C(obj) != 4)) {
            math_mtx4Identity(mtx);
            p = func_80318350(arg0 + 0x365C);
            (*(VTable **)((u8 *)p + 0xD8))->unk14((u8 *)p + (*(VTable **)((u8 *)p + 0xD8))->unk10, mtx);
            if (func_802CF8D4(arg3, mtx) > 1000.0f) {
                func_803034F8(arg0 + 0x3230);
            }
        }
    }
}

