typedef struct { s16 d; s16 i; s32 (*f)(); } VEnt;
typedef struct Obj { u8 pad[0x7C]; VEnt *vt; } Obj;
u8 getSlotFlagByte(u8 *);
#define LOOP(CNT, B) \
    for (i = 0; i < arg0[CNT]; i++) { \
        if (((Obj **)(arg0 + B))[i] != NULL && getSlotFlagByte((u8 *)((Obj **)(arg0 + B))[i])) { \
            if (!((((s32 (*)(void *, s32, s32))((Obj **)(arg0 + B))[i]->vt[4].f)((u8 *)((Obj **)(arg0 + B))[i] + ((Obj **)(arg0 + B))[i]->vt[4].d, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0))) & 0xFF)) { \
                ((void (*)(void *, s32))((Obj **)(arg0 + B))[i]->vt[5].f)((u8 *)((Obj **)(arg0 + B))[i] + ((Obj **)(arg0 + B))[i]->vt[5].d, 0); \
            } \
        } \
    }
/* Ticks the nine object lists in the world struct; each live object's update slot runs, and objects that report done get their deactivate slot called. */ void tickObjectSlotLists(u8 *arg0) {
    u8 i;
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
