#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { s32 w[7]; } Blk7;
s32 setChanRecordState();
s32 setChanEnvId();
s32 setChanTerraId();
s32 updateControllerChannels();
s32 loadLevelDs();
s32 mtxCopy();
s32 func_802AFFF8();
s32 mtxRotateAxis();
s32 playMusicTrack(void *, s32, f32);
s32 func_80309CC8();
s32 math_mtx4Identity();
extern Blk7 D_80326ED4;
extern f32 D_803422F0;
extern f32 D_803422F4;
extern f32 D_803422F8;
extern u8 sTuningIndex;

/* Sets up a Leviathan boss: links it to its world, applies the scale and the fixed mount offsets, starts its idle animation, and sets its initial speed from a table entry. */ s32 func_802C9734(void *boss, void *world, f32 scale) {
    f32 sp48[16];
    s32 pad1;
    void *sub;
    Blk7 sp24;
    f32 fraction;

    math_mtx4Identity(sp48);
    (*(s32 **)((s8 *)boss + 0x70)) = world;
    (*(f32 *)((s8 *)boss + 0x18)) = scale;
    (*(f32 *)((s8 *)boss + 0x1C)) = 0.0f;
    loadLevelDs(0x23);
    loadLevelDs(0xD);
    loadLevelDs(0x2F);
    loadLevelDs(0x38);
    setChanRecordState(0, 3);
    setChanTerraId(0, 4);
    sub = *(void **)((s8 *)boss + 0x70);
    *(s32 *)((s8 *)sub + 0x7168) = 5;
    setChanEnvId(0, 5);
    sp48[12] = D_803422F0;
    sp48[13] = D_803422F4;
    sp48[14] = D_803422F8;
    mtxRotateAxis(sp48, 0x3DC71899, 0x7A);
    mtxRotateAxis(sp48, 0xBC0C1E2E, 0x78);
    sub = *(void **)((s8 *)boss + 0x70);
    mtxCopy((s8 *)sub + 0x4DD4, sp48);
    func_802AFFF8((*(s32 **)((s8 *)boss + 0x70)), 0x41F00000);
    sp24 = D_80326ED4;
    fraction = *(f32 *)((s8 *)&sp24 + sTuningIndex * 4);
    playMusicTrack((s8 *)(*(s32 **)((s8 *)boss + 0x70)) + 0x6B8, 0x17, fraction);
    func_80309CC8(0, 0, 0);
    updateControllerChannels();
    return 1;
}

