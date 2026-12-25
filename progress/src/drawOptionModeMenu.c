typedef struct { f32 v[7]; } VolumeTable;
typedef struct {
    u8 pad0[0x4A];
    u8 unk4A;
    u8 unk4B;
    u8 pad4C[2];
    u8 mono;
    u8 volume;
} GameOptions;
typedef struct {
    u8 row[4];
    u8 track;
} SoundOptions;
typedef struct {
    u8 pad0[8];
    u8 *audio;
    u8 padC[0xF];
    u8 selected;
    u8 pad1C[0xC];
    SoundOptions *options;
    u8 pad2C[0x50];
    u8 unk7C;
} Menu;
void drawMenuTitleBar(Menu *, char *);
void drawMenuBars(Menu *, s32, s32);
void uvGfxStatePush(void);
void uvGfxStateSetFlags(s32);
void uvGfxStateClearFlags(s32);
void gfxSetRenderMode(s32);
void drawTextureRect(s32, s32, s32, s32, f32, f32, f32, f32);
void uvGfxStatePop(void);
void setTextFontIndex(s32);
void setTextRgba(u8, u8, u8, u8);
void drawTextAt(s32, s32, char *);
s32 strLen(char *);
s32 getCurFontTextWidth(char *);
void drawSaveListEntry(Menu *, char *, s32, s32, s32, s32);
void formatText(char *, char *, ...);
void setAudioEarProps(s32, s32, s32, s32);
void updateMusicVolume(void *, f32);
void debugPrintf(char *, ...);
u8 changeMusicTrack(void *, u8, f32);
extern char D_8032750C[], D_80327518[], D_80327590[], D_803275DC[];
extern char *D_803273EC[8];
extern char *D_8032740C[8][8];
extern VolumeTable D_80327520, D_8032753C, D_80327558, D_80327574, D_803275C0;
extern GameOptions D_80348B50;
extern s32 D_8032AA8C;

/* Draws the OPTION MODE screen: title, eight option rows, the BGM volume bar,
   and applies the chosen mono, volume and track settings to the audio system. */
void drawOptionModeMenu(Menu *menu) {
    f32 volumeLevel;
    s32 row;
    s32 col;
    s32 textX;
    s32 textY;
    s32 value;
    SoundOptions *opts;
    s32 temp;
    s32 gap;
    VolumeTable volMin;
    VolumeTable volMax;
    s32 track;
    VolumeTable volGain;
    VolumeTable volDebug;
    VolumeTable volTrack;

    drawMenuTitleBar(menu, D_8032750C);
    drawMenuBars(menu, 0x72, 0x1E);
    uvGfxStatePush();
    uvGfxStateSetFlags(0x4C20000);
    uvGfxStateClearFlags(0x100000);
    volumeLevel = menu->options->row[3] * 0.2f;
    if (volumeLevel < 0.0f) {
        volumeLevel = 0.0f;
    } else if (volumeLevel > 1.0f) {
        volumeLevel = 1.0f;
    }
    gfxSetRenderMode(0x5C);
    gap = 0x8B;
    drawTextureRect(gap, gap + 85.0f * volumeLevel, 0x6D, 0x77, 0.0f, volumeLevel, 0.0f, 1.0f);
    uvGfxStatePop();
    setTextFontIndex(0);
    textY = 0xA2;
    row = 0; do {
        textX = 0x77;
        if (row == menu->selected) {
            setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
        } else {
            setTextRgba(0x80, 0x80, 0x80, 0xFF);
        }
        drawTextAt(0x1C, textY, D_803273EC[row]);
        for (col = 0; col != 7; col++) {
            switch (row) {
                case 0:
                case 1:
                case 2:
                case 5:
                    if (strLen(D_8032740C[row][col]) != 0) {
                        if (row == 5 && col == 1 && menu->unk7C == 0) {
                            if (menu->options->row[row] == col) {
                                setTextRgba(0xFF, 0, 0, 0xFF);
                            } else {
                                setTextRgba(0x80, 0, 0, 0xFF);
                            }
                            drawTextAt(textX, textY, D_8032740C[row][col]);
                            temp = getCurFontTextWidth(D_8032740C[row][col]);
                            textX += temp + 10;
                            break;
                        }
                        drawSaveListEntry(menu, D_8032740C[row][col], textX, textY, row, col);
                    }
                    if (row == 0) {
                        gap = 5;
                    } else {
                        gap = 10;
                    }
                    temp = getCurFontTextWidth(D_8032740C[row][col]);
                    textX += temp + gap;
                    break;
                case 4:
                    opts = menu->options;
                    temp = opts->track;
                    value = temp == 0x1A ? 0 : temp;
                    opts->track = value;
                    opts = menu->options;
                    temp = opts->track;
                    value = temp < 0x1A ? temp : 0x19;
                    opts->track = value;
                    formatText(D_8032740C[row][0], D_80327518, menu->options->track);
                    drawSaveListEntry(menu, D_8032740C[row][0], 0x77, 0x5A, 4, menu->options->track);
                    break;
                case 3:
                    drawSaveListEntry(menu, D_8032740C[row][col], col * 0x12 + 0x77, 0x6C, row, col);
                    break;
                default:
                    if (strLen(D_8032740C[row][col]) != 0) {
                        drawSaveListEntry(menu, D_8032740C[row][col], col * 0x38 + 0x77, textY, row, col);
                    }
                    break;
            }
        }
        textY -= 0x12;
        row++;
    } while (row != 8);
    D_80348B50.unk4A = menu->options->row[0] + 1;
    D_80348B50.unk4B = menu->options->row[1];
    if ((value = menu->options->row[2]) != D_80348B50.mono) {
        D_80348B50.mono = value;
        if (value == 0) {
            setAudioEarProps(0, 8, 2, 0);
        } else {
            setAudioEarProps(0, 8, 1, 0);
        }
    }
    D_80348B50.volume = menu->options->row[3];
    if ((volMin = D_80327520, volMin.v[D_80348B50.volume]) >= 0.0f && (volMax = D_8032753C, volMax.v[D_80348B50.volume]) <= 1.0f) {
        updateMusicVolume(menu->audio + 0x6B8, (volGain = D_80327558, volGain.v[D_80348B50.volume]));
    } else {
        debugPrintf(D_80327590, (volDebug = D_80327574, volDebug.v[D_80348B50.volume]));
    }
    D_8032AA8C = menu->options->track;
    if ((temp = menu->options->track) < 0x1B) {
        track = D_8032AA8C;
        changeMusicTrack(menu->audio + 0x6B8, track, (volTrack = D_803275C0, volTrack.v[D_80348B50.volume]));
    } else {
        debugPrintf(D_803275DC, temp);
    }
}
