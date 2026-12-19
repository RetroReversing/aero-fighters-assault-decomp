#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802230E4(void);
void func_8022331C(void);
s32 func_8021C5AC(u16 *, s32, u8);
s32 func_8021C9C0(u16 *, s32, u8, s32, f32);
s32 func_80223108(s32);
s32 func_8022337C();
s32 func_802233EC(s32);
s32 func_8022342C(s32);
s32 func_8022D794(u16 *);
s32 func_8022F490(u16 *, void *, u8, s32);
s32 func_8022F7F4(u16 *, void *, u8, s32, f32, f32);

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    f32 unk4;
    s32 unk8;
    f32 unkC;
    f32 unk10;
    u16 *unk14;
    u16 unk18;
    u16 unk1A;
    s32 (*unk1C)(u16 *, s32);
    s32 unk20;
} PendingEntry;

typedef struct {
    u8 pad[5];
    u8 unk5;
    u8 pad2[2];
} SubEntry8;

typedef struct {
    s32 unk0;
    s32 unk4;
    SubEntry8 *unk8;
} TempS0;

extern void *gChanState;
extern s32 gChanRecords;
extern s32 gPendingEntryCountA;
extern s32 gPendingEntryCountB;
extern u8 *gPendingSortOrder;
extern PendingEntry *gPendingEntryListA;
extern PendingEntry *gPendingEntryListB;
extern u8 gPendingCellFlags[];

struct __table_0_s32 { s32 a[1]; };
void func_80206D04(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    f32 temp_fv0;
    s32 sp48;
    TempS0 *temp_s0;
    s32 var_s2;
    PendingEntry *var_s1;

    if (arg1 != 0) {
        sp48 = gPendingEntryCountA;
    } else {
        sp48 = gPendingEntryCountB;
    }
    for (var_s2 = 0; var_s2 < sp48; var_s2++) {
        if (arg1 != 0) {
            var_s1 = &gPendingEntryListA[gPendingSortOrder[var_s2]];
        } else {
            var_s1 = &gPendingEntryListB[var_s2];
        }
        if (var_s1->unk18 == 0xFFFF) {
            if (!(var_s1->unk4 < arg2)) {
                if (arg3 <= var_s1->unk4) {
                } else {
                    goto block_17;
                }
            }
        } else if ((arg2 == -1.0f) || ((arg2 != 0.0f || gPendingCellFlags[var_s1->unk18] != 1) && (arg2 == 0.0f || gPendingCellFlags[var_s1->unk18] != 0))) {
block_17:
            switch (var_s1->unk0) {
            case 2: {
                u16 *t = var_s1->unk14;
                temp_s0 = (TempS0 *)((struct __table_0_s32 *)(*(s32 *)((s8 *)gChanState + 0x1C)))->a[*t];
                func_8021C5AC(t, (s32)temp_s0, var_s1->unk1);
                break;
            }
            case 3: {
                u16 *t = var_s1->unk14;
                temp_s0 = (TempS0 *)((struct __table_0_s32 *)(*(s32 *)((s8 *)gChanState + 0x1C)))->a[*t];
                func_8021C9C0(t, (s32)temp_s0, var_s1->unk1, var_s1->unk8, var_s1->unkC);
                break;
            }
            case 1: {
                s32 (*temp_v0_2)(u16 *, s32);
                func_8022331C();
                func_802233EC(0xE20FFF);
                func_8022342C(0x99140000);
                temp_v0_2 = var_s1->unk1C;
                if (temp_v0_2 != NULL) {
                    temp_v0_2(var_s1->unk14, (arg0 - gChanRecords) / 728);
                }
                func_8022337C();
                break;
            }
            case 5:
                func_8022331C();
                func_802233EC(0x04E20FFF);
                func_8022342C(0x99140000);
                func_8022D794(var_s1->unk14);
                func_8022337C();
                break;
            case 4: {
                u8 temp_a2;
                temp_s0 = (TempS0 *)((s32 *)(*(s32 *)((s8 *)gChanState + 0x1C)))[*var_s1->unk14];
                func_80223108(var_s1->unk20);
                temp_a2 = var_s1->unk1;
                if (temp_s0->unk8[temp_a2].unk5 != 0) {
                    func_8022F7F4(var_s1->unk14, temp_s0, temp_a2, var_s1->unk8, var_s1->unkC, var_s1->unk10);
                } else {
                    func_8022F490(var_s1->unk14, temp_s0, temp_a2, var_s1->unk20);
                }
                func_802230E4();
                break;
            }
            }
        }
    }
}

