#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setSubSlotState(void *, unsigned short); /* matched callee */
s16 func_802AED98(void *); /* matched callee */
void setupStageViewport(u8 *); /* matched callee */
s16 func_802FB12C(void *); /* matched callee */
s32 getStatusFlagCode(void); /* matched callee */
s32 getFurthestStageIndex(void); /* matched callee */
void setCraftSelectCodeFromKey(s32); /* matched callee */
void *func_802A8C48(u8 *);                          /* extern */
void initGameState(u8 *);                        /* extern */
void initGameplayState(u8 *);                        /* extern */
void fillTileMap(s32, s32, s32);   /* extern */
extern u8 D_8032AA04;
extern u8 sGameMode;

typedef struct {
    char pad0[0x32A4];
    s32 m32A4;
    char pad32A8[0x9B];
    s8 m3343;
    u8 m3344;
    char pad3345[0x2E5];
    s16 m362A;
    char pad362C[0x2FD0];
    void *m65FC;
} Rec_func_802B1468_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x40];
    u8 m48;
    u8 m49;
    u8 m4A;
    u8 m4B;
    u8 m4C;
    u8 m4D;
    char pad4E[0x4];
    u16 m52;
    s32 m54;
    f32 m58;
    char pad5C[0x10];
    s8 m6C;
} Rec_func_802B1468_D_80348B50;
extern Rec_func_802B1468_D_80348B50 menuCursorFlags;
typedef struct {
    char pad0[0x6C];
    void *m6C;
} Rec_func_802B1468_temp_v1_2;
typedef struct {
    char pad0[0x28];
    s16 m28;
} Rec_func_802B1468_temp_v0;

/* Per-frame mode update: on the first frame it sets up the stage, otherwise it picks the next game mode from the result. */ void func_802B1468(u8 *obj) {
    u8 *temp_v1_2;

    setupStageViewport(obj);
    if ((((Rec_func_802B1468_arg0 *) obj)->m3344) == 0) {
        s32 mode = sGameMode;
        (((Rec_func_802B1468_arg0 *) obj)->m362A) = func_802FB12C(obj + 0x3350);
        if ((mode != 0xC) && (mode != 0xD) && (mode != 0xE)) {
            switch (((Rec_func_802B1468_arg0 *) obj)->m362A) {
            case 0x6D:
            case 0x72:
                menuCursorFlags.m6C = 3;
                break;
            case 0x6F:
            case 0x71:
                menuCursorFlags.m6C = 2;
                break;
            case 0x6E:
            case 0x74:
                menuCursorFlags.m6C = 1;
                break;
            case 0x70:
            case 0x73:
                menuCursorFlags.m6C = 4;
                break;
            case 0x7C:
                menuCursorFlags.m6C = 0xA;
                break;
            case 0x75:
                menuCursorFlags.m6C = 0xB;
                break;
            }
            setCraftSelectCodeFromKey((s32) (((Rec_func_802B1468_arg0 *) obj)->m362A));
        }
        if ((mode == 0xC) || (mode == 0xD) || (mode == 0xE) || (mode == 0x22)) {
            initGameplayState(obj);
            return;
        }
        (((Rec_func_802B1468_arg0 *) obj)->m32A4) = 3;
        do { fillTileMap(0, 0, 0); } while (0);
        initGameState(obj);
        menuCursorFlags.m4C = (u8) menuCursorFlags.m4A;
        menuCursorFlags.m4D = (u8) menuCursorFlags.m4B;
        (((Rec_func_802B1468_arg0 *) obj)->m65FC) = func_802A8C48(obj);
        if ((sGameMode == 0xF) || (sGameMode == 0xB)) {
            setSubSlotState(obj + 0x78, 2U);
        } else {
            setSubSlotState(obj + 0x78, 1U);
        }
        if (sGameMode == 0x10) {
            setSubSlotState(obj + 0x78, 1U);
            do { temp_v1_2 = (((Rec_func_802B1468_arg0 *) obj)->m65FC); } while (0);
            (*(void (**)(void *, u8 *))((s8 *)(((Rec_func_802B1468_temp_v1_2 *) temp_v1_2)->m6C) + 0x2C))((((Rec_func_802B1468_temp_v0 *)(((Rec_func_802B1468_temp_v1_2 *) temp_v1_2)->m6C))->m28) + temp_v1_2, obj);
        }
    } else {
        (((Rec_func_802B1468_arg0 *) obj)->m362A) = func_802AED98(obj);
        menuCursorFlags.m4A = (u8) menuCursorFlags.m4C;
        menuCursorFlags.m4B = (u8) menuCursorFlags.m4D;
        menuCursorFlags.m4 = (s32) menuCursorFlags.m54;
        menuCursorFlags.m48 = (u8) menuCursorFlags.m49;
        if (menuCursorFlags.m58 < 1400.0f) {
            D_8032AA04 = 0;
        } else {
            D_8032AA04 = 1;
        }
        if (getFurthestStageIndex() != 0x10) {
            if ((getFurthestStageIndex() == 2) && (menuCursorFlags.m4 >= 0x19F0A1)) {
                sGameMode = 0x18;
            } else if ((getFurthestStageIndex() == 4) && (D_8032AA04 == 0)) {
                sGameMode = 0x17;
            } else if ((getFurthestStageIndex() == 5) && (menuCursorFlags.m52 & 0x80) && (menuCursorFlags.m52 & 0x100)) {
                sGameMode = 0x19;
            } else {
                sGameMode = getStatusFlagCode();
            }
        } else {
            sGameMode = 0x10;
        }
        (((Rec_func_802B1468_arg0 *) obj)->m32A4) = 3;
        (((Rec_func_802B1468_arg0 *) obj)->m3343) = 0;
        initGameState(obj);
        (((Rec_func_802B1468_arg0 *) obj)->m65FC) = func_802A8C48(obj);
        setSubSlotState(obj + 0x78, 1U);
    }
}

