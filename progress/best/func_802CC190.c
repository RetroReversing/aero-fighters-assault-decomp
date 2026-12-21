s32 isButtonJustPressed(s32, s32);
void playMenuClickSound(s32);
void initPadButtonMasks(void *);
s32 initMusicMenuState(void *);
s32 updateMenuNavigation(u8 *, u8);
s32 func_802CCF54(void *);
s32 func_8030BFA0(s32, void *);
extern char D_8032AA94[];
extern char D_8032AAC8[];

s32 func_802CC190(u8 *arg0) {
    u8 var_a3;
    u8 sp20;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;
    u8 temp_v0;
    u8 *var_a1;
    u8 temp;

    updateMenuNavigation(arg0, arg0[0x89]);
    temp = arg0[0x89];
    temp_v0 = temp;
    if (temp_v0 == 1) {
        var_a3 = arg0[0x1B];
    } else {
        var_a3 = arg0[0x1C];
    }
    sp20 = var_a3;
    if ((isButtonJustPressed(temp_v0 - 1, 0x1000) != 0) || (sp20 = var_a3, (isButtonJustPressed(arg0[0x89] - 1, 0x8000) != 0))) {
        if (var_a3 != 0xE) {
        if (var_a3 != 0xD) {
if (var_a3 != 0xF) {
            goto block_18;
        }
} else {
            var_v0 = 0;
            var_a1 = arg0;
            do {
                temp_v1 = *(s32 *)(var_a1 + 0x38);
                temp_a0 = (arg0[0x89] - 1) & 0xFF;
                if (((arg0[0x89] - 1) & 0xFF) == 0) {
                    *(s32 *)(D_8032AA94 + var_v0) = temp_v1;
                } else if (temp_a0 == 1) {
                    *(s32 *)(D_8032AAC8 + var_v0) = temp_v1;
                }
                var_v0 += 4;
                var_a1 += 4;
            } while (var_v0 != 0x34);
            func_8030BFA0(0, var_a1);
        }
        playMenuClickSound(*(s32 *)(arg0 + 8));
        initMusicMenuState(arg0);
    }
        else {
            initPadButtonMasks(arg0 + 0x38);
            playMenuClickSound(*(s32 *)(arg0 + 8));
            return 1;
        }} else {
block_18:
        if ((var_a3 != 0xD) && (var_a3 != 0xE) && (var_a3 != 0xF)) {
            func_802CCF54(arg0);
        }
    }
    return 1;
    initPadButtonMasks(arg0 + 0x38);
            playMenuClickSound(*(s32 *)(arg0 + 8));
            return 1;
}
