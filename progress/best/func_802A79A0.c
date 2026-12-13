s32 func_802E4544(void *);
s32 func_80317D90(void *);
s32 func_80319E80(void *);

void func_802A79A0(u8 *arg0) {
    s32 i;
    s32 t;
    u8 *p;
    u8 *p_3;
    u8 *p_2;
    u8 *vt;
    u8 **slot;
    u8 r;

    i = 0;
    if ((s32)*(u8 *)(arg0 + 0x6EFC) > 0) {
        do {
            s32 temp;
            temp = i * 4;
            slot = (u8 **)(arg0 + temp);
            p = *(u8 **)((u8 *)slot + 0x6EEC);
            if (p != NULL && func_80317D90(p) != 0 && func_802E4544(*(u8 **)((u8 *)slot + 0x6EEC)) != 0) {
                p = *(u8 **)((u8 *)slot + 0x6EEC);
                vt = *(u8 **)(p + 0x1A0);
                ((void (*)(void *, s32, s32, void *))(*(s32 *)(vt + 0x54)))(*(s16 *)(vt + 0x50) + p, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0), p);
                func_80319E80(*(u8 **)((u8 *)slot + 0x6EEC));
                p = *(u8 **)((u8 *)slot + 0x6EEC);
                vt = *(u8 **)(p + 0x1A0);
                r = ((s32 (*)(void *, s32, s32, void *))(*(s32 *)(vt + 0x9C)))(*(s16 *)(vt + 0x98) + p, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0), p);
                if ((r & 0xFF) == 0) {
                    p = *(u8 **)((u8 *)slot + 0x6EEC);
                    vt = *(u8 **)(p + 0x1A0);
                    ((void (*)(void *, s32))(*(s32 *)(vt + 0xAC)))(*(s16 *)(vt + 0xA8) + p, 0);
                }
            }
            i = i + 1;
            t = i & 0xFF;
            i = t;
        } while (t < (s32)*(u8 *)(arg0 + 0x6EFC));
        i = 0;
    }
    if ((s32)*(u8 *)(arg0 + 0x6FB8) > 0) {
        do {
            { s32 __product = i * 4; slot = (u8 **)(arg0 + __product); }
            p_3 = *(u8 **)((u8 *)slot + 0x6F94);
            if (p_3 != NULL && func_80317D90(p_3) != 0 && func_802E4544(*(u8 **)((u8 *)slot + 0x6F94)) != 0) {
                p_3 = *(u8 **)((u8 *)slot + 0x6F94);
                vt = *(u8 **)(p_3 + 0x1A0);
                ((void (*)(void *, s32, s32))(*(s32 *)(vt + 0x54)))(*(s16 *)(vt + 0x50) + p_3, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0));
                p_3 = *(u8 **)((u8 *)slot + 0x6F94);
                vt = *(u8 **)(p_3 + 0x1A0);
                r = ((s32 (*)(void *, s32, s32))(*(s32 *)(vt + 0x9C)))(*(s16 *)(vt + 0x98) + p_3, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0));
                if ((r & 0xFF) == 0) {
                    p_3 = *(u8 **)((u8 *)slot + 0x6F94);
                    vt = *(u8 **)(p_3 + 0x1A0);
                    ((void (*)(void *, s32))(*(s32 *)(vt + 0xAC)))(*(s16 *)(vt + 0xA8) + p_3, 0);
                }
            }
            i = i + 1;
            t = i & 0xFF;
            i = t;
        } while (t < (s32)*(u8 *)(arg0 + 0x6FB8));
        i = 0;
    }
    if ((s32)*(u8 *)(arg0 + 0x70F0) > 0) {
        do {
            { s32 __product = i * 4; slot = (u8 **)(arg0 + __product); }
            p_2 = *(u8 **)((u8 *)slot + 0x7050);
            if (p_2 != NULL) {
                vt = *(u8 **)(p_2 + 0x1A0);
                ((void (*)(void *, s32, s32))(*(s32 *)(vt + 0x54)))(*(s16 *)(vt + 0x50) + p_2, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0));
                p_2 = *(u8 **)((u8 *)slot + 0x7050);
                vt = *(u8 **)(p_2 + 0x1A0);
                do { r = ((s32 (*)(void *, s32, s32))(*(s32 *)(vt + 0x9C)))(*(s16 *)(vt + 0x98) + p_2, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0));
                if (((u8)r) == 0) {
                    p_2 = *(u8 **)((u8 *)slot + 0x7050);
                    vt = *(u8 **)(p_2 + 0x1A0);
                    ((void (*)(void *, s32))(*(s32 *)(vt + 0xAC)))(*(s16 *)(vt + 0xA8) + p_2, 0);
                    *(u8 **)((u8 *)slot + 0x7050) = NULL;
                } } while (0);
            }
            i = i + 1;
            t = i & 0xFF;
            i = t;
        } while (t < (s32)*(u8 *)(arg0 + 0x70F0));
    }
}
