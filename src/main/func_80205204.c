#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 flag;
    u8 pad[3];
    s32 a;
    s32 b;
} Blk80205204;

extern Blk80205204 gAudioListHead;
extern s32 gAudioPoolBase;
extern s32 func_8020505C;

s32 *func_80205204(s32 **arg0)
{
    if (gAudioListHead.flag == 0) {
        gAudioListHead.a = 0;
        gAudioListHead.b = gAudioPoolBase;
        gAudioListHead.flag = 1;
    }
    *arg0 = (s32 *)&gAudioListHead;
    return &func_8020505C;
}
