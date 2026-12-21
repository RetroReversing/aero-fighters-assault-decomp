#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setTextRgba();
s32 drawTextAt();
s32 func_802CB860();
s32 drawMenuTitleBar();
extern s32 D_80327640;
extern char D_8032764C[];

/* Draws the PRACTICE menu: its title, then 3 entries spaced 18 apart, with the entry at the cursor index (menu+0x1B) in bright green and the rest dim green. */
void func_802CB5A8(void *menu) {
    char *labelPtr;
    s32 index;
    s32 y;

    drawMenuTitleBar(menu, D_8032764C);
    func_802CB860(menu, 0x62);
    y = 0x9D;
    labelPtr = &D_80327640;
    index = 0;
    do {
        if (index == M2C_FIELD(menu, u8 *, 0x1B)) {
            setTextRgba(0, 0xFF, 0, 0xFF);
        } else {
            setTextRgba(0, 0x80, 0, 0xFF);
        }
        drawTextAt(0x52, y, *(s32 *)labelPtr);
        index += 1;
        y -= 0x12;
        labelPtr += 4;
    } while (index != 3);
}
