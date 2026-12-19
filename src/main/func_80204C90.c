#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 alClose();
s32 func_80204E0C();
s32 func_80205010();
s32 func_8022CA14();
s32 func_8022D560();
s32 osRecvMesg();
extern char gAudioPoolBufs[];
extern char gAudioCmdMesgQueue[];
extern char gAudioMesgQueue[];
extern char gAudioALGlobals[];
extern s32 D_8025B8C0;
extern char gAudioSyncMesgQueue[];
extern char gSysCtx[];

typedef struct { short field_0; unsigned char pad_2[2]; int field_4; } __repair_record_sp54;
void func_80204C90(void *arg0) {
    s32 var_s0;
    s32 pad_x;
    void *sp54;
    s32 sp48[3];
    register s32 var_s1;

    var_s1 = 0;
    sp54 = NULL;
    var_s0 = 0;
    osRecvMesg(gAudioSyncMesgQueue, &sp54, 1);
    do { func_8022CA14(gSysCtx, &sp48, gAudioCmdMesgQueue); } while (0);
    do {
        osRecvMesg(gAudioCmdMesgQueue, &sp54, 1);
        do { func_8022D560(0, 0x29); } while (0);
        switch ((((__repair_record_sp54*)sp54)->field_0)) {
        case 4:
            break;
        case 1:
            if (func_80204E0C((*(s32 *)((char *)((gAudioPoolBufs + (((u32) D_8025B8C0 % 3U) * 4))) + 8)), var_s0) != 0) {
                osRecvMesg(gAudioMesgQueue, &sp54, 1);
                func_80205010((((__repair_record_sp54*)sp54)->field_4));
                var_s0 = (((__repair_record_sp54*)sp54)->field_4);
            }
            break;
        case 10:
            var_s1 = 1;
            break;
        }
    } while ((u32)var_s1 == 0);
    alClose(gAudioALGlobals);
}

