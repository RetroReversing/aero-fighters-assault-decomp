#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_80231A24();
extern char sStrRemovingUnknownEventCallback[];
extern char gAudioEventCallbackTable[];
extern char gAudioEventCallbackLists[];

void func_80203DA0(s32 arg0, s32 arg1, ...) {
    s32 *ap;
    s32 type;
    s32 i;
    s32 j;
    s8 *base;
    s8 *p;
    s8 *q;

    ap = (s32 *)&arg0 + 2;
    for (;;) {
        ap = (s32 *)(((u32)ap + 3) & ~3);
        type = *ap;
        ap++;
        if (type == 0x24) {
            return;
        }
        if (type >= 0x24) {
            func_80231A24(sStrRemovingUnknownEventCallback);
            return;
        }
        i = 0;
        if (type < 5) {
            s8 *p_a1;
            s8 *base_a1;
            base_a1 = gAudioEventCallbackLists + type * 0x54;
            p_a1 = base_a1;
            if (M2C_FIELD(base_a1, s32 *, 0x50) > 0) {
                do {
                    if (*(s32 *)&arg0 == M2C_FIELD(p_a1, s32 *, 0) && *(s32 *)&arg1 == M2C_FIELD(p_a1, s32 *, 4)) {
                        j = i;
                        q = base_a1 + j * 8;
                        if (j < M2C_FIELD(base_a1, s32 *, 0x50) - 1) {
                            do {
                                j++;
                                { s32 __word_first = M2C_FIELD(q, s32 *, 8); M2C_FIELD(q, s32 *, 0) = __word_first; }
                                M2C_FIELD(q, s32 *, 4) = M2C_FIELD(q, s32 *, 0xC);
                                q += 8;
                            } while (j < M2C_FIELD(base_a1, s32 *, 0x50) - 1);
                        }
                        M2C_FIELD(base_a1, s32 *, M2C_FIELD(base_a1, s32 *, 0x50) * 8 + 4) = M2C_FIELD(base_a1, s32 *, M2C_FIELD(base_a1, s32 *, 0x50) * 8) = 0;
                        M2C_FIELD(base_a1, s32 *, 0x50) -= 1;
                    }
                    i++;
                    p_a1 += 8;
                } while (i < M2C_FIELD(base_a1, s32 *, 0x50));
            }
        } else {
            base = gAudioEventCallbackTable + type * 0x24;
            p = base;
            if (M2C_FIELD(base, s32 *, 0x20) > 0) {
                base = gAudioEventCallbackTable + type * 0x24;
                do {
                    if (arg0 == M2C_FIELD(p, s32 *, 0) && arg1 == M2C_FIELD(p, s32 *, 4)) {
                        j = i;
                        q = base + j * 8;
                        if (j < M2C_FIELD(base, s32 *, 0x20) - 1) {
                            do {
                                j++;
                                M2C_FIELD(q, s32 *, 0) = M2C_FIELD(q, s32 *, 8);
                                M2C_FIELD(q, s32 *, 4) = M2C_FIELD(q, s32 *, 0xC);
                                q += 8;
                            } while (j < M2C_FIELD(base, s32 *, 0x20) - 1);
                        }
                        M2C_FIELD(base, s32 *, M2C_FIELD(base, s32 *, 0x20) * 8 + 4) = M2C_FIELD(base, s32 *, M2C_FIELD(base, s32 *, 0x20) * 8) = 0;
                        M2C_FIELD(base, s32 *, 0x20) -= 1;
                    }
                    i++;
                    p += 8;
                } while (i < M2C_FIELD(base, s32 *, 0x20));
            }
        }
    }
}
