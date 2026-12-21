#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 f32Sqrt(f32);
s32 func_803036F0(void *);
void func_802001AC(s32, s32, f64, s32);
typedef struct { f32 unk0; f32 unk4; f32 unk8; } Rec_D_8032A4FC;
extern Rec_D_8032A4FC D_8032A4FC[];
typedef struct { s32 unk0; s32 unk4; f32 unk8; s32 unkC; u8 unk10; } Obj_func_8030363C;
/* For an active music track, scales the base volume by the table entry chosen for the track and sends the square root of the result to the sound driver. */ void func_8030363C(Obj_func_8030363C *track, f32 baseVolume) {
    if (track->unk10 != 0) {
        track->unk8 = D_8032A4FC[func_803036F0(track)].unk0 * (&baseVolume)[0] * (f32)1.0;
        func_802001AC(0, 2, f32Sqrt(track->unk8), 0);
    }
}

