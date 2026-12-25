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
void updateObjSlotStats(void *, s32);
s32 getFurthestStageIndex();
s32 setModeFlagBit(s32);
extern s32 D_80325AA0;
extern s32 D_80325AD8;
extern u8 sGameMode;
extern u8 menuSelectedMode;

/* Per-frame update for the two stage objects: ticks each one, and when one reports done it starts the next stage (with debug text) and records which slot is active. */ void tickStageSlots(u8 *rec) {
    struct Obj *obj;
    u32 gameMode;
    void *stageObj = rec + 0x3570;

    if ((*(u8 *)(rec + 0x3343) == 0) && (*(u8 *)(rec + 0x35E0) == 0)) {
        if ((obj = *(struct Obj **)(rec + 0x6F00)) != NULL) {
            ((void (*)(void *, s32, s32))obj->vptr[10].f)((char *)obj + obj->vptr[10].d, *(s32 *)(rec + 0x32A8), *(s32 *)(rec + 0x32B0));
            obj = *(struct Obj **)(rec + 0x6F00);
            if (!(((s32 (*)(void *, s32, s32))obj->vptr[19].f)((char *)obj + obj->vptr[19].d, *(s32 *)(rec + 0x32A8), *(s32 *)(rec + 0x32B0)) & 0xFF)) {
                s32 selMode;
                s32 cond;
                selMode = menuSelectedMode;
                gameMode = sGameMode;
                do { cond = (gameMode == 0xD); } while (0);
                if (cond != 0) {
                    cond = (selMode == 3);
                }
                if ((gameMode != 2) && !(cond & 0xFF)) {
                    void *stage;
                    stage = rec + 0x3570;
                    debugPrintf(&D_80325AA0, selMode);
                    updateObjSlotStats(rec + 0x6D0, 0);
                    initStageObject(stage, rec + 0x4DD4);
                    *(s8 *)(rec + 0x3624) = 2;
                    setObjStatus(stage, 1);
                    *(s8 *)(rec + 0x3628) = 2;
                }
            }
        }
        if ((obj = *(struct Obj **)(rec + 0x6FBC)) != NULL) {
            ((void (*)(void *, s32, s32))obj->vptr[10].f)((char *)obj + obj->vptr[10].d, *(s32 *)(rec + 0x32A8), *(s32 *)(rec + 0x32B0));
            obj = *(struct Obj **)(rec + 0x6FBC);
            if (!(((s32 (*)(void *, s32, s32))obj->vptr[19].f)((char *)obj + obj->vptr[19].d, *(s32 *)(rec + 0x32A8), *(s32 *)(rec + 0x32B0)) & 0xFF)) {
                debugPrintf(&D_80325AD8);
                if (sGameMode || 1) { gameMode = sGameMode; setModeFlagBit(gameMode); }
                updateObjSlotStats(rec + 0x6D0, 1);
                if (sGameMode == 0xD || (sGameMode == 7 && getFurthestStageIndex() != 0xA) || sGameMode == 0xB) {
                    checkStageTriggers(rec + 0x6D0, *(s32 *)(rec + 0x89C) + (*(s32 *)(rec + 0x8A0) + *(s32 *)(rec + 0x8A4)));
                }
                initStageObject(stageObj, rec + 0x4DD4);
                *(s8 *)(rec + 0x3624) = 1;
                setObjStatus(stageObj, 1);
                *(s8 *)(rec + 0x3628) = 1;
            }
        }
    }
}
