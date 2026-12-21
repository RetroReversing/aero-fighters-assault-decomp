#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 getEntityPartMatrix(s32, s32, s32 *);
s32 uvDobjGetPosm(s32, s32, s32 *);
s32 uvDobjFreeId(s32);
s32 isButtonJustPressed(s32, s32);
s32 mtxTranslateBy(s32 *, f32, s32, f32);
s32 playMenuClickSound(s32);
s32 resetMainMenu(void *);
s32 updateMenuNavigation(void *, s32);
s32 releaseStageByKind(void *);
u8 setMenuState(void *, s32);
s32 mtxRotateAxis(s32 *, f32, s32);
s32 math_mtx4Identity(s32 *);
extern s32 D_80327680;
extern s32 D_80327690;
extern s8 D_8032AA80;
extern u8 menuSelectedMode;

/* Updates the controller config menu for one frame: A/Start confirms the selected option, B cancels, and moving the highlight updates the preview model. Returns the result of closing the menu when it ends. */ /* Updates the controller config menu for one frame: A/Start confirms the selected option, B closes it, and the highlighted option moves the preview model. Returns 0 when the menu should close. */ u8 func_802CBF94(u8 *menu) {
    u8 keepOpen;
    u8 prevIndex;
    s32 mtx[16];
    s32 modelId;

    keepOpen = 1;
    if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0)) {
        switch (*(menu + 0x1B)) {
        case 2:
            *(menu + 0x84) = 1;
            break;
        case 3:
            *(menu + 0x84) = 2;
            break;
        case 1:
            *(menu + 0x84) = 3;
            break;
        case 0:
            *(menu + 0x84) = 4;
            break;
        }
        D_8032AA80 = 0xD;
        menuSelectedMode = *(menu + 0x84);
        keepOpen = 0;
    } else if (isButtonJustPressed(0, 0x4000) != 0) {
        uvDobjFreeId(*(s32 *)(menu + 0x78));
        playMenuClickSound(*(s32 *)(menu + 8));
        resetMainMenu(menu);
    } else {
        prevIndex = *(menu + 0x1B);
        updateMenuNavigation(menu, 1);
        if (prevIndex != *(menu + 0x1B)) {
            s32 sp28[16];
            modelId = *(s32 *)((s8 *)&D_80327680 + (*(menu + 0x1B) * 4));
            *(f32 *)(menu + 0x80) = (f32) *(s32 *)((s8 *)&D_80327690 + (*(menu + 0x1B) * 4));
            uvDobjGetPosm(*(s32 *)(menu + 0x78), 0, sp28);
            uvDobjSetModel(*(s32 *)(menu + 0x78), 0xFFFF);
            uvDobjSetModel(*(s32 *)(menu + 0x78), modelId);
            getEntityPartMatrix(*(s32 *)(menu + 0x78), 0, sp28);
            releaseStageByKind(menu);
        }
        math_mtx4Identity(mtx);
        mtxTranslateBy(mtx, 0.0f, 0x43C80000, *(f32 *)(menu + 0x80));
        mtxRotateAxis(mtx, *(f32 *)menu / (f32)(s32)2, 0x7A);
        getEntityPartMatrix(*(s32 *)(menu + 0x78), 0, mtx);
    }
    if (keepOpen == 0) {
        uvDobjFreeId(*(s32 *)(menu + 0x78));
        *(s32 *)(menu + 0x78) = 0xFFFF;
        playMenuClickSound(*(s32 *)(menu + 8));
        keepOpen = setMenuState(menu, 8);
    }
    return keepOpen;
}
