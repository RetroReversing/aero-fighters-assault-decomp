#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setChanRecordState(s32, s32);
s32 setChanCallback(s32, s32, s32 *);
s32 setChanRecord(s32, f32 *);
s32 setChanRegion(s32, s32, s32, s32, f32, f32, f32);
s32 setChanRect(s32, s32, s32, s32, s32);
s32 setChanEnvId(s32, s32);
s32 func_80205F60(s32);
s32 setTextFontIndex(s32);
s32 gfxBegin();
s32 func_80221BC4();
s32 loadLevelDs(s32);
void math_mtx4Identity(f32 *);
s32 dumpControllerPakTypes();
unsigned char func_8022C46C(s32);
s32 updateRumbleTimers(s32);
s32 func_80309CC8(s32, s32, s32);
extern f32 D_80340D60;
extern f32 D_80340D64;
extern f32 D_80340D68;
extern f32 D_80340D6C;
extern s32 func_802CE36C;

/* Updates each of the four slots, and if any slot has reached state 3, sets up the text and camera then loops forever drawing the result screen. */ void func_802A8568(s32 gameState) {
    s32 __repair_unused_frame_0;
    s32 anyDone;
    s32 slot;
    f32 sp78[3];
    f32 sp48[12];

    anyDone = 0;
    dumpControllerPakTypes();
    for (slot = 0; slot != 4; slot++) {
        updateRumbleTimers(gameState + 0x362C);
        if (func_8022C46C(slot) == 3) {
            anyDone = 1;
        }
    }
    if (anyDone != 0) {
        loadLevelDs(0xF);
        loadLevelDs(6);
        math_mtx4Identity(sp48);
        sp78[0] = D_80340D60;
        sp78[1] = D_80340D64;
        sp78[2] = D_80340D68;
        setTextFontIndex(0);
        setChanRecordState(0, 1);
        setChanRegion(0, -0x3F800000, 0x40800000, -0x3FC00000, 3.0f, 10.0f, D_80340D6C);
        setChanRect(0, 0x10, 0x130, 0x10, 0xE0);
        setChanEnvId(0, 2);
        func_80309CC8(0, 0, 0);
        setChanCallback(0, 1, &func_802CE36C);
        for (;;) {
            gfxBegin();
            setChanRecord(0, sp48);
            func_80205F60(0);
            func_80221BC4();
        }
    }
}

