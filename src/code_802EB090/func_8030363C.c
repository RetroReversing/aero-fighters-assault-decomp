#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_8022AA40(f32);
s32 func_803036F0(void *);
void func_802001AC(s32, s32, f64, s32);
typedef struct { f32 unk0; f32 unk4; f32 unk8; } Rec_D_8032A4FC;
extern Rec_D_8032A4FC D_8032A4FC[];
typedef struct { s32 unk0; s32 unk4; f32 unk8; s32 unkC; u8 unk10; } Obj_func_8030363C;
void func_8030363C(Obj_func_8030363C *arg0, f32 arg1) {
    if (arg0->unk10 != 0) {
        arg0->unk8 = D_8032A4FC[func_803036F0(arg0)].unk0 * (&arg1)[0] * (f32)1.0;
        func_802001AC(0, 2, func_8022AA40(arg0->unk8), 0);
    }
}

