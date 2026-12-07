#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA[2];
    u16 unkE[9];
} Rec;

s32 func_80208230(s32);
s32 func_802392C0(void *, s32, Rec *);
s32 func_802399C0(void *, u16, s32, u16 *, u16 *);
extern s32 D_8025C320;

s32 func_802085D4(s32 arg0, s32 arg1) {
    Rec rec;
    s32 ret;

    ret = func_80208230(arg0);
    if (ret != 0) {
        return ret;
    }
    ret = func_802392C0(&D_8025C320, arg1, &rec);
    if (ret == 0) {
        return func_802399C0(&D_8025C320, rec.unk8, rec.unk4, rec.unkE, rec.unkA);
    }
    return ret;
}

