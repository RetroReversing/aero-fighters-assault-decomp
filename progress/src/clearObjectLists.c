typedef struct { s16 off; s16 pad; void (*fn)(); } M2C_VTableEntry;
void resetObjectSubsystems();
void resetObjectEffectSlots();
void releaseSlot();
void setSpathObjActive();
void freeSpriteSet();
void clearEntryByte14();
void resetSlotPair();
void releaseGameDobjSlot();
u8 getGameDobjSlotByte60();
void updateControllerChannels();
void resetSubBlockState();
void deactivateObjDobj();
void resetObjSubState();
void clearFxSlots();
void resetObjAnims();
void resetVehicleParts();
void resetObjSubHook();
void resetObjectParts();
void resetObjAnimPair();
void resetVehicleSubObjects();
void initObjAnimState();
void stopObjAnimation();
void resetObjSubHookF0();
void releaseObjFxSlot();
void clearFxCount();
void resetObjAnimsAndCounter();
extern u8 sGameMode;

#define CLEAR_LIST(CNT, FLG, SLOT, FN) \
    if ((s32)*(u8 *)(arg0 + (CNT)) > 0) { \
        p = arg0; \
        do { \
            if (*(s32 *)(p + (SLOT)) != 0) { \
                FN(*(s32 *)(p + (SLOT))); \
                *(s32 *)(p + (SLOT)) = 0; \
            } \
            i += 1; \
            p += 4; \
        } while (i < (s32)*(u8 *)(arg0 + (CNT))); \
        i = 0; \
    } \
    *(u8 *)(arg0 + (CNT)) = 0; \
    *(s8 *)(arg0 + (FLG)) = 0;

#define VBLOCK(CNT, FLG, SLOT) \
    if ((s32)*(u8 *)(arg0 + (CNT)) > 0) { \
        p = arg0; \
        do { \
            if (*(s32 *)(p + (SLOT)) != 0) { \
                u8 *vt = *(u8 **)((*(s32 *)(p + (SLOT))) + 0x7C); \
                (*(void (**)())(vt + 0x14))((u8 *)(*(s32 *)(p + (SLOT))) + *(s16 *)(vt + 0x10)); \
                *(s32 *)(p + (SLOT)) = 0; \
            } \
            i += 1; \
            p += 4; \
        } while (i < (s32)*(u8 *)(arg0 + (CNT))); \
        i = 0; \
    } \
    *(u8 *)(arg0 + (CNT)) = 0; \
    *(s8 *)(arg0 + (FLG)) = 0;

/* Clears every per-object list (dobjs, anims, sub-objects, FX and vehicle slots) of an object state, releasing each entry it holds, then resets the list counts and flags. */ void clearObjectLists(u8 *arg0)
{
    s32 i;
    u8 *p;
    s32 j = 0;
    s32 clearSubBlock;

    clearFxCount();
    *(s8 *)(arg0 + 0x716C) = 0;
    i = 0;
    CLEAR_LIST(0x6790, 0x6791, 0x676C, deactivateObjDobj)
    CLEAR_LIST(0x67A8, 0x67A9, 0x6794, resetObjAnims)
    CLEAR_LIST(0x680C, 0x680D, 0x6800, resetObjectSubsystems)
    if ((s32)*(u8 *)(arg0 + 0x68A8) > 0) {
        p = arg0;
        do {
            if (*(s32 *)(p + 0x6888) != 0) {
                resetVehicleParts(*(s32 *)(p + 0x68A4));
                *(s32 *)(p + 0x68A4) = 0;
            }
            i += 1;
            p += 4;
        } while (i < (s32)*(u8 *)(arg0 + 0x68A8));
        i = 0;
    }
    *(u8 *)(arg0 + 0x68A8) = 0;
    *(s8 *)(arg0 + 0x68A9) = 0;
    CLEAR_LIST(0x68A0, 0x68A1, 0x689C, resetObjectParts)
    CLEAR_LIST(0x68B0, 0x68B1, 0x68AC, resetObjSubState)
    CLEAR_LIST(0x6898, 0x6899, 0x6888, clearFxSlots)
    CLEAR_LIST(0x6824, 0x6825, 0x6810, resetObjectEffectSlots)
    CLEAR_LIST(0x71E4, 0x71E5, 0x71C4, resetObjSubHookF0)
    CLEAR_LIST(0x6884, 0x6885, 0x6854, resetObjSubHook)
    CLEAR_LIST(0x6830, 0x6831, 0x6828, resetObjAnimPair)
    CLEAR_LIST(0x6850, 0x6851, 0x6834, resetObjAnimsAndCounter)
    CLEAR_LIST(0x6648, 0x6649, 0x6600, releaseObjFxSlot)
    CLEAR_LIST(0x67BC, 0x67BD, 0x67AC, initObjAnimState)
    CLEAR_LIST(0x6674, 0x6675, 0x664C, clearEntryByte14)
    CLEAR_LIST(0x6768, 0x6769, 0x6678, resetSubBlockState)
    CLEAR_LIST(0x67FC, 0x67FD, 0x67C0, stopObjAnimation)
    p = arg0;
    do {
        i += 1;
        *(s32 *)(p + 0x68B4) = 0xFFFF;
        *(s32 *)(p + 0x69E0) = 0xFFFF;
        *(s32 *)(p + 0x6B0C) = 0;
        p += 4;
    } while (i < 0x4B);
    *(s16 *)(arg0 + 0x6C38) = 0;
    i = 0;
    CLEAR_LIST(0x6EFC, 0x6EFD, 0x6EEC, resetVehicleSubObjects)
    CLEAR_LIST(0x6FB8, 0x6FB9, 0x6F94, resetVehicleSubObjects)
    p = arg0;
    if ((s32)*(u8 *)(arg0 + 0x70F0) > 0) {
        do {
            *(s32 *)(p + 0x7050) = 0;
            i += 1;
            p += 4;
        } while (i < (s32)*(u8 *)(arg0 + 0x70F0));
        i = 0;
    }
    *(u8 *)(arg0 + 0x70F0) = 0;
    *(s8 *)(arg0 + 0x70F1) = 0;
    CLEAR_LIST(0x704C, 0x704D, 0x6FC0, releaseSlot)
    CLEAR_LIST(0x6F90, 0x6F91, 0x6F04, releaseSlot)
    *(s32 *)(arg0 + 0x6F00) = 0;
    *(s32 *)(arg0 + 0x6FBC) = 0;
    freeSpriteSet(arg0 + 0x4B88);
    if ((s32)sGameMode < 0x10) {
        resetVehicleSubObjects(arg0 + 0x365C);
    }
    if (sGameMode == 0xC) {
        clearSubBlock = 1;
    } else {
        clearSubBlock = 0;
    }
    if (clearSubBlock != 0) {
        resetVehicleSubObjects(arg0 + 0x4E3C);
        freeSpriteSet(arg0 + 0x6368);
    }
    VBLOCK(0x6CDC, 0x6CDD, 0x6C3C)
    VBLOCK(0x6EDC, 0x6EDD, 0x6E64)
    VBLOCK(0x6E24, 0x6E25, 0x6DAC)
    VBLOCK(0x6D44, 0x6D45, 0x6CE0)
    VBLOCK(0x6DA8, 0x6DA9, 0x6D48)
    VBLOCK(0x6E3C, 0x6E3D, 0x6E28)
    VBLOCK(0x6E54, 0x6E55, 0x6E40)
    VBLOCK(0x6E60, 0x6E61, 0x6E58)
    VBLOCK(0x6EE8, 0x6EE9, 0x6EE0)
    resetSlotPair((s32 *)(arg0 + 0x10));
    if (getGameDobjSlotByte60(arg0 + 0x70F8) != 0) {
        releaseGameDobjSlot(arg0 + 0x70F8);
    }
    setSpathObjActive(arg0 + 0x20, 0);
    *(f32 *)(arg0 + 0x7160) = 8.0f;
    updateControllerChannels();
}
