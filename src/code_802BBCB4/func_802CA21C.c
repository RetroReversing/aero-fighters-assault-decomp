#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 D_8032700C;
extern u8 D_80327054[];
extern s32 D_8032709C;
extern s32 gCurrentMusicTrack;
extern u8 menuCursorFlags[];

typedef struct S_802CA21C {
    u8 unk_00[0x18];
    u8 f18;
    u8 f19;
    u8 f1A;
    u8 f1B;
    u8 f1C;
    u8 pad_1D[3];
    void *f20;
    void *f24;
    u8 *f28;
    void *f2C;
    u8 f30;
    u8 f31;
    u8 f32;
    u8 f33;
    u8 f34;
    u8 unk_35[0x54];
    u8 f89;
} S_802CA21C;

/* Initializes the music menu state: sets defaults, points the menu at its sound-table and counter buffers, clears the 13-entry track buffer, then fills the first entries from the music track table and the current track. */ void func_802CA21C(S_802CA21C *menu) {
    s32 idx;

    menu->f18 = 2;
    menu->f19 = 8;
    menu->f1B = 0;
    menu->f20 = &D_8032700C;
    menu->f28 = D_80327054;
    menu->f2C = &D_8032709C;
    menu->f30 = 0;
    menu->f32 = menu->f19 - 1;
    menu->f34 = 1;
    for (idx = 0; idx < 13; idx++) {
        menu->f28[idx] = 0;
    }
    menu->f28[0] = menuCursorFlags[0x4A] - 1;
    menu->f28[1] = menuCursorFlags[0x4B];
    menu->f28[2] = menuCursorFlags[0x4E];
    menu->f28[3] = menuCursorFlags[0x4F];
    menu->f28[4] = gCurrentMusicTrack;
    menu->f89 = 1;
}

