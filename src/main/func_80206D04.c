#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void gfxPopMatrix(void);
void uvGfxStatePush(void);
s32 func_8021C5AC(u16 *, s32, u8);
s32 func_8021C9C0(u16 *, s32, u8, s32, f32);
s32 gfxMatrixHandleCreate(s32);
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags(s32);
s32 uvGfxStateClearFlags(s32);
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
/* Draws the pending entries of list A (visited through gPendingSortOrder) or list B. An entry with no cell is drawn when its depth lies in [rangeLo, rangeHi); an entry with a cell is drawn according to rangeLo (-1 draws all, 0 and others select cells by flag). Each kind dispatches to its own draw helper. */
void func_80206D04(s32 chanRecord, s32 useListA, f32 rangeLo, f32 rangeHi) {
    TempS0 *slot;
    s32 entryCount;
    s32 i;
    PendingEntry *entry;

    if (useListA != 0) {
        entryCount = gPendingEntryCountA;
    } else {
        entryCount = gPendingEntryCountB;
    }
    for (i = 0; i < entryCount; i++) {
        if (useListA != 0) {
            entry = &gPendingEntryListA[gPendingSortOrder[i]];
        } else {
            entry = &gPendingEntryListB[i];
        }
        if (entry->unk18 == 0xFFFF) {
            if (!(entry->unk4 < rangeLo)) {
                if (rangeHi <= entry->unk4) {
                } else {
                    goto block_17;
                }
            }
        } else if ((rangeLo == -1.0f) || ((rangeLo != 0.0f || gPendingCellFlags[entry->unk18] != 1) && (rangeLo == 0.0f || gPendingCellFlags[entry->unk18] != 0))) {
block_17:
            switch (entry->unk0) {
            case 2: {
                u16 *resIdx = entry->unk14;
                slot = (TempS0 *)((struct __table_0_s32 *)(*(s32 *)((s8 *)gChanState + 0x1C)))->a[*resIdx];
                func_8021C5AC(resIdx, (s32)slot, entry->unk1);
                break;
            }
            case 3: {
                u16 *resIdx = entry->unk14;
                slot = (TempS0 *)((struct __table_0_s32 *)(*(s32 *)((s8 *)gChanState + 0x1C)))->a[*resIdx];
                func_8021C9C0(resIdx, (s32)slot, entry->unk1, entry->unk8, entry->unkC);
                break;
            }
            case 1: {
                s32 (*hook)(u16 *, s32);
                uvGfxStatePush();
                uvGfxStateSetFlags(0xE20FFF);
                uvGfxStateClearFlags(0x99140000);
                hook = entry->unk1C;
                if (hook != NULL) {
                    hook(entry->unk14, (chanRecord - gChanRecords) / 728);
                }
                uvGfxStatePop();
                break;
            }
            case 5:
                uvGfxStatePush();
                uvGfxStateSetFlags(0x04E20FFF);
                uvGfxStateClearFlags(0x99140000);
                func_8022D794(entry->unk14);
                uvGfxStatePop();
                break;
            case 4: {
                u8 slotIdx;
                slot = (TempS0 *)((s32 *)(*(s32 *)((s8 *)gChanState + 0x1C)))[*entry->unk14];
                gfxMatrixHandleCreate(entry->unk20);
                slotIdx = entry->unk1;
                if (slot->unk8[slotIdx].unk5 != 0) {
                    func_8022F7F4(entry->unk14, slot, slotIdx, entry->unk8, entry->unkC, entry->unk10);
                } else {
                    func_8022F490(entry->unk14, slot, slotIdx, entry->unk20);
                }
                gfxPopMatrix();
                break;
            }
            }
        }
    }
}
