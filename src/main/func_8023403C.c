#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[9];
    u16 unkC;
    u8 padE[0x56];
} Sprite;

void func_80233EA0(void *);
void func_8023A700(s32 *);
void func_8023CBF0(s32 *);
extern s32 gDisplayListPtr;
extern u16 gSprtCount;
extern Sprite *gSpritePool;

void func_8023403C(void) {
    s32 i;
    Sprite *p;

    func_8023CBF0(&gDisplayListPtr);
    for (i = 0; i < gSprtCount; i++) {
        p = &gSpritePool[i];
        if (p->unk0 == 0 || p->unk2 == 0) {
            continue;
        }
        if (p->unkC == 0xFFF) {
            continue;
        }
        func_80233EA0(p);
    }
    func_8023A700(&gDisplayListPtr);
    gDisplayListPtr -= 8;
}

