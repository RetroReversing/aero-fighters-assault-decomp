#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void uvDobjSetModel(s32, s32);
void uvDobjSetFlags(s32, s32);
s32 allocEntityId(void);
void debugPrintf(void *, ...);
void initDebrisParticleSpin(void *);
extern s32 D_803234B4;
extern s32 D_803234C8;
extern s32 D_803234E8;
extern s32 D_803234F0;
extern s32 D_80323504;
extern s32 D_80323524;
/* Allocates the debris object's model and a second display object (modelId 0xB0 uses model 0xAB, others 0xAC), then starts its spin. */ void func_8028BAB4(s8 *obj, s32 modelId) {

    *(s32 *)(obj + 4) = allocEntityId();
    if (*(s32 *)(obj + 4) == 0xFFFF) {
        debugPrintf(&D_803234B4, &D_803234C8, &D_803234E8, 0x45);
    }
    uvDobjSetModel(*(s32 *)(obj + 4), modelId);
    uvDobjSetFlags(*(s32 *)(obj + 4), 3);
    *(s32 *)(obj + 0x2D4) = allocEntityId();
    if (*(s32 *)(obj + 0x2D4) == 0xFFFF) {
        debugPrintf(&D_803234F0, &D_80323504, &D_80323524, 0x4C);
    }
    if (modelId == 0xB0) {
        uvDobjSetModel(*(s32 *)(obj + 0x2D4), 0xAB);
    } else {
        uvDobjSetModel(*(s32 *)(obj + 0x2D4), 0xAC);
    }
    uvDobjSetFlags(*(s32 *)(obj + 0x2D4), 2);
    {
        s8 *sub;
        do { sub = obj + 0x1A4; } while (0);
        *(s8 **)(obj + 0xC) = sub;
        (*(void (**)(s8 *, s32, s8 *))(*(s8 **)(sub + 0xD8) + 0xA4))(*(s16 *)(*(s8 **)(sub + 0xD8) + 0xA0) + sub, *(s32 *)(obj + 4), sub);
        initDebrisParticleSpin(sub);
    }
    *(s8 *)(obj + 0x2EC) = 1;
    *(f32 *)(obj + 0x2D8) = -1.0f;
}

