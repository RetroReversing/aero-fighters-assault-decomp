#include "decompdecomp_sync_40e7ce6c378ce2bcd5b8.h"
#line 1 "func.c"
typedef struct MenuState {
    u8 pad00[8];
    s32 arg08;
    s32 arg0C;
    s32 arg10;
    s32 spriteId;
    s8 state;
    u8 pad19[0x1B];
    s8 flag34;
    s8 flag35;
} MenuState;

s32 uvSprtGetId(void);
s32 clearSpriteSlot(s32);
s32 applySpriteProps(s32, s32, s32, s32, s32, s32, s32);
s32 initBriefingScreen(s32, s32);
s32 initFighterSelectScreen(s32, s32);

/* Switches the menu to newState, clearing its two flags. State 8 frees the sprite and starts the briefing screen; state 9 allocates a new sprite and starts the fighter select screen. */
s32 func_802CD1F4(MenuState *menu, s32 newState) {
    s32 oldSprite;
    s32 newSprite;

    menu->state = newState;
    menu->flag34 = 0;
    menu->flag35 = 0;
    switch (newState & 0xFF) {
    case 8:
        oldSprite = menu->spriteId;
        if (oldSprite != -1) {
            clearSpriteSlot(oldSprite);
            menu->spriteId = -1;
        }
        initBriefingScreen(menu->arg0C, menu->arg08);
        break;
    case 9:
        oldSprite = menu->spriteId;
        if (oldSprite != -1) {
            clearSpriteSlot(oldSprite);
            menu->spriteId = -1;
        }
        newSprite = uvSprtGetId();
        menu->spriteId = newSprite;
        applySpriteProps(newSprite, 9, 0x15, 2, 0x10, 0xE0, 0);
        initFighterSelectScreen(menu->arg10, menu->arg08);
        break;
    }
    return 1;
}
