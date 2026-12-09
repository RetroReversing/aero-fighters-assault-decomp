void *func_802A3610(void *, void *, s32, void *, void *);
void func_802E8784(void *, s32);
extern s32 D_803261FC;

void *func_802AB150(void *arg0, s32 arg1) {
    s32 i;
    void *r;

    i = 0;
    if ((*(u8 *)((s8 *)arg0 + 0x67BC)) > 0) {
        u8 *p;
        do { p = arg0; } while (0);
        for (;;) {
            void *temp;
            r = *(void **)(p + 0x67AC); temp=(void *)r;
            i += 1;
            if (temp != NULL && *(u8 *)((s8 *)(*(void **)(p + 0x67AC)) + 4) == 1 && *(s32 *)(*(void **)(p + 0x67AC)) == arg1) {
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
