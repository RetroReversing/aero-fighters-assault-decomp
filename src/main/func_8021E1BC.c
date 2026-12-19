#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u16 unk2;
    f32 unk4;
} Entry;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    Entry *unk4;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    f32 unkC;
} Sub;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    f32 unk4;
    Sub sub;
} Rec;

extern Rec *gRecordPool24;
f32 func_80222E50(void);

void func_8021E1BC(s32 arg0)
{
    Rec *rec = &gRecordPool24[arg0];
    Sub *sub = &rec->sub;
    rec->unk4 -= sub->unkC * func_80222E50();
    if (rec->unk4 > 0.0f) {
        return;
    }
    while (rec->unk4 <= 0.0f) {
        switch (sub->unk8) {
        case 0:
            if (sub->unk9 == 0) {
                rec->unk2 = (rec->unk2 + 1) % sub->unk0;
            } else {
                rec->unk2 = (rec->unk2 + sub->unk0 - 1) % sub->unk0;
            }
            break;
        case 1:
            if (sub->unk9 == 0) {
                rec->unk2++;
                if (rec->unk2 == sub->unk0) {
                    rec->unk0 = 0;
                    return;
                }
            } else {
                if (rec->unk2 == 0) {
                    rec->unk0 = 0;
                    return;
                }
                rec->unk2--;
            }
            break;
        case 2:
            if (sub->unk9 == 0) {
                rec->unk2++;
                if (rec->unk2 + 1 == sub->unk0) {
                    sub->unk9 = 1;
                }
            } else {
                rec->unk2--;
                if (rec->unk2 == 0) {
                    sub->unk9 = 0;
                }
            }
            break;
        }
        rec->unk4 += sub->unk4[rec->unk2].unk4;
    }
}

