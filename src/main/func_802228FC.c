#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s16 gDrawRectLeft;
extern s16 gDrawRectRight;
extern s16 gDrawRectTop;
extern s16 gDrawRectBottom;

typedef struct {
    s16 clipLeft;
    s16 clipRight;
    s16 clipTop;
    s16 clipBottom;
    s16 left;
    s16 right;
    s16 top;
    s16 bottom;
    s16 vscale[4];
    s16 vtrans[4];
} GfxWindow;

/* Clamps a window's rect to the 320x240 screen, computes its clip rect and viewport scale/translate, and stores the draw rect globals. */ void func_802228FC(GfxWindow *win, s32 newLeft, s32 newRight, s32 newTop, s32 newBottom) {
    s32 winWidth;
    s32 winHeight;

    win->left = newLeft;
    win->right = newRight;
    win->top = newTop;
    win->bottom = newBottom;

    if (win->left < 0) {
        win->left = 0;
    } else if (win->left > 0x140) {
        win->left = 0x140;
    }

    if (win->right < 0) {
        win->right = 0;
    } else if (win->right > 0x140) {
        win->right = 0x140;
    }

    if (win->bottom < 0) {
        win->bottom = 0;
    } else if (win->bottom > 0xF0) {
        win->bottom = 0xF0;
    }

    if (win->top < 0) {
        win->top = 0;
    } else if (win->top > 0xF0) {
        win->top = 0xF0;
    }

    win->clipLeft = win->left - 1;
    if (win->clipLeft < 0) {
        win->clipLeft = 0;
    }

    win->clipRight = win->right + 1;
    if (win->clipRight >= 0x140) {
        win->clipRight = 0x13F;
    }

    win->clipTop = win->top - 1;
    if (win->clipTop < 0) {
        win->clipTop = 0;
    }

    win->clipBottom = win->bottom + 1;
    if (win->clipBottom >= 0xF0) {
        win->clipBottom = 0xEF;
    }

    winWidth = win->clipRight - win->clipLeft;
    winHeight = win->clipBottom - win->clipTop;
    win->vscale[0] = winWidth * 2;
    win->vscale[1] = winHeight * 2;
    win->vscale[2] = 0x1FF;
    win->vscale[3] = 0;
    win->vtrans[0] = (s16)(win->clipLeft + (winWidth >> 1)) * 4;
    win->vtrans[1] = (s16)((0xF0 - win->clipTop) - (winHeight >> 1)) * 4;
    win->vtrans[2] = 0x1FF;
    win->vtrans[3] = 0;

    gDrawRectLeft = win->left;
    gDrawRectRight = win->right;
    gDrawRectTop = win->top;
    gDrawRectBottom = win->bottom;
}

