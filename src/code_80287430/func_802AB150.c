#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *func_802A3610(void *, void *, s32, void *, void *);
void func_802E8784(void *, s32);
extern s32 D_803261FC;

void *func_802AB150(void *arg0, s32 arg1) {
    s32 i;
    void *r;

    i = 0;
    if ((*(u8 *)((s8 *)arg0 + 0x67BC)) > 0) {
        u8 *p = (u8 *)arg0;
        for (;;) {
            void *temp;
            temp = *(void **)(p + 0x67AC);
            i += 1;
            if ((*(void **)(p + 0x67AC)) != NULL && *(u8 *)((s8 *)temp + 4) == 1 && *(s32 *)temp == arg1) {
                return NULL;
            }
            p += 4;
            if (i < (*(u8 *)((s8 *)arg0 + 0x67BC))) {
                continue;
            }
            break;
        }
    }
    r = func_802A3610((s8 *)arg0 + 0x67AC, (s8 *)arg0 + 0x67BC, 4, (s8 *)arg0 + 0x67BD, &D_803261FC);
    if (r != NULL) {
        func_802E8784(r, arg1);
        *(u8 *)((s8 *)r + 4) = 1;
        ((void (*)(void *))(*(s32 **)((s8 *)r + 0xB8))[0x4C / 4])((s8 *)r + 8 + *(s16 *)((s8 *)*(void **)((s8 *)r + 0xB8) + 0x48));
    }
    return r;
}

