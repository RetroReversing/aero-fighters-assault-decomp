s32 isButtonJustPressed(s32, s32);
void playMenuClickSound(s32);
void initPadButtonMasks(void *);
void initMusicMenuState(void *);
void updateMenuNavigation(u8 *, u8);
s32 menuHandleButtonSwap(void *);
void func_8030BFA0(s32);
extern s32 gMenuButtonMasksP1[];
extern s32 gMenuButtonMasksP2[];

struct Menu_802CC190 {
    u8 unk00[0x8];
    s32 clickSound;
    u8 unk0C[0xF];
    u8 cursorP1;
    u8 cursorP2;
    u8 unk1D[0x1B];
    s32 savedButtonMasks[13];
    u8 unk6C[0x1D];
    u8 playerNum;
};

static inline void setMenuButtonMask(u8 player, s32 idx, s32 val) {
    if (player == 0) {
        gMenuButtonMasksP1[idx] = val;
    } else if (player == 1) {
        gMenuButtonMasksP2[idx] = val;
    }
}

/* Per-frame menu input for one player (playerNum 1 or 2): moves the cursor, handles Start/A on the
   current row, and returns 1 on every path. */
extern "C" s32 menuProcessPlayerInput(Menu_802CC190 *menu) {
    u8 cursor;

    updateMenuNavigation((u8 *)menu, menu->playerNum);
    cursor = ((menu->playerNum & 0xFF) == 1) ? menu->cursorP1 : menu->cursorP2;
    if (isButtonJustPressed(menu->playerNum - 1, 0x1000) || isButtonJustPressed(menu->playerNum - 1, 0x8000)) {
        switch (cursor) {
        case 0xE:
            initPadButtonMasks(menu->savedButtonMasks);
            playMenuClickSound(menu->clickSound);
            return 1;
        case 0xD:
            for (s32 i = 0; i < 13; i++) {
                setMenuButtonMask(menu->playerNum - 1, i, menu->savedButtonMasks[i]);
            }
            func_8030BFA0(0);
        case 0xF:
            playMenuClickSound(menu->clickSound);
            initMusicMenuState(menu);
            return 1;
        }
    }
    if (cursor == 0xD || cursor == 0xE || cursor == 0xF) {
        return 1;
    }
    menuHandleButtonSwap(menu);
    return 1;
}
