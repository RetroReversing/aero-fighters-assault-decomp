struct __mptr {
    s16 d;
    s16 i;
    void (*f)();
};

struct Obj {
    u8 pad[0x1A0];
    struct __mptr *vptr;
};

void debugPrintf();
s32 initStageObject(void *, void *);
s32 setObjStatus(void *, s32);
s32 checkStageTriggers(void *, s32);
void func_802F71A0(void *, s32);
s32 getFurthestStageIndex();
s32 setModeFlagBit(s32);
extern s32 D_80325AA0;
extern s32 D_80325AD8;
extern u8 sGameMode;
extern u8 menuSelectedMode;

void func_802A5EC8(u8 *arg0) {
    struct Obj *p;
    u32 mode;
    void *stage2 = arg0 + 0x3570;

    if ((*(u8 *)(arg0 + 0x3343) == 0) && (*(u8 *)(arg0 + 0x35E0) == 0)) {
        if ((p = *(struct Obj **)(arg0 + 0x6F00)) != NULL) {
            ((void (*)(void *, s32, s32))p->vptr[10].f)((char *)p + p->vptr[10].d, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0));
            p = *(struct Obj **)(arg0 + 0x6F00);
            if (!(((s32 (*)(void *, s32, s32))p->vptr[19].f)((char *)p + p->vptr[19].d, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0)) & 0xFF)) {
                s32 sel;
                s32 cond;
                sel = menuSelectedMode;
                mode = sGameMode;
                do { cond = (mode == 0xD); } while (0);
                if (cond != 0) {
                    cond = (sel == 3);
                }
                if ((mode != 2) && !(cond & 0xFF)) {
                    void *stage;
                    stage = arg0 + 0x3570;
                    debugPrintf(&D_80325AA0, sel);
                    func_802F71A0(arg0 + 0x6D0, 0);
                    initStageObject(stage, arg0 + 0x4DD4);
                    *(s8 *)(arg0 + 0x3624) = 2;
                    setObjStatus(stage, 1);
                    *(s8 *)(arg0 + 0x3628) = 2;
                }
            }
        }
        if ((p = *(struct Obj **)(arg0 + 0x6FBC)) != NULL) {
            ((void (*)(void *, s32, s32))p->vptr[10].f)((char *)p + p->vptr[10].d, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0));
            p = *(struct Obj **)(arg0 + 0x6FBC);
            if (!(((s32 (*)(void *, s32, s32))p->vptr[19].f)((char *)p + p->vptr[19].d, *(s32 *)(arg0 + 0x32A8), *(s32 *)(arg0 + 0x32B0)) & 0xFF)) {
                debugPrintf(&D_80325AD8);
                if (sGameMode || 1) { mode = sGameMode; setModeFlagBit(mode); }
                func_802F71A0(arg0 + 0x6D0, 1);
                if (sGameMode == 0xD || (sGameMode == 7 && getFurthestStageIndex() != 0xA) || sGameMode == 0xB) {
                    checkStageTriggers(arg0 + 0x6D0, *(s32 *)(arg0 + 0x89C) + (*(s32 *)(arg0 + 0x8A0) + *(s32 *)(arg0 + 0x8A4)));
                }
                initStageObject(stage2, arg0 + 0x4DD4);
                *(s8 *)(arg0 + 0x3624) = 1;
                setObjStatus(stage2, 1);
                *(s8 *)(arg0 + 0x3628) = 1;
            }
        }
    }
}
