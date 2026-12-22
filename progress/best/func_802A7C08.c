s32 getSlotFlagByte(void *);

#define ELEM(B) (*(void **)((s8 *)arg0 + i * 4 + (B)))
#define OBJ_VT(p) (*(s8 **)((s8 *)(p) + 0x7C))
#define VT_S16(vt, off) (*(s16 *)((vt) + (off)))
#define VT_FN(vt, off) (*(s32 *)((vt) + (off)))
#define LOOP(CNT, B) \
    if ((s32)*(u8 *)(arg0 + (CNT)) > 0) { \
        i = 0; \
        do { \
            if (ELEM(B) != NULL && getSlotFlagByte(ELEM(B)) != 0) { \
                if (!((((s32 (*)(void *, s32, s32, void *))VT_FN(OBJ_VT(ELEM(B)), 0x24))((s8 *)ELEM(B) + VT_S16(OBJ_VT(ELEM(B)), 0x20), *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0), ELEM(B))) & 0xFF)) { \
                    ((void (*)(void *, s32))VT_FN(OBJ_VT(ELEM(B)), 0x2C))((s8 *)ELEM(B) + VT_S16(OBJ_VT(ELEM(B)), 0x28), 0); \
                } \
            } \
            i = i + 1; \
            j = i & 0xFF; \
            i = j; \
        } while (j < (s32)*(u8 *)(arg0 + (CNT))); \
    }

void func_802A7C08(u8 *arg0) {
    s32 i;
    s32 j;

    LOOP(0x6CDC, 0x6C3C)
    LOOP(0x6D44, 0x6CE0)
    LOOP(0x6DA8, 0x6D48)
    LOOP(0x6E24, 0x6DAC)
    LOOP(0x6E3C, 0x6E28)
    LOOP(0x6E54, 0x6E40)
    LOOP(0x6E60, 0x6E58)
    LOOP(0x6EDC, 0x6E64)
    LOOP(0x6EE8, 0x6EE0)
}
