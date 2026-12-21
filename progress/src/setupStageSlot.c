void initStageObject(void *, s32);
void setObjStatus(void *, s32);

/* Initialises the stage object at ctx+0x3570 from srcMtx, stores mode at ctx+0x3624, sets the state to 5 and marks the object active. */ void setupStageSlot(s8 *ctx, s32 mode, s32 srcMtx)
{
    s8 *stageObj;

    stageObj = ctx + 0x3570;
    initStageObject(stageObj, srcMtx);
    *((u8 *)(ctx + 0x3624)) = (u8)mode;
    *((s32 *)(ctx + 0x32A4)) = 5;
    setObjStatus(stageObj, 1);
}
