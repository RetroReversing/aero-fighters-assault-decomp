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

void func_802CADF8(Menu *menu) {
    f32 level;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    s32 v;
    SoundOptions *p;
    s32 t;
    s32 gap;
    VolumeTable t1;
    VolumeTable t2;
    s32 track;
    VolumeTable t3;
    VolumeTable t4;
    VolumeTable t5;

    drawMenuTitleBar(menu, D_8032750C);
    drawMenuBars(menu, 0x72, 0x1E);
    uvGfxStatePush();
    uvGfxStateSetFlags(0x4C20000);
    uvGfxStateClearFlags(0x100000);
    level = menu->options->row[3] * 0.2f;
    if (level < 0.0f) {
        level = 0.0f;
    } else if (level > 1.0f) {
        level = 1.0f;
    }
    gfxSetRenderMode(0x5C);
    gap = 0x8B;
    drawTextureRect(gap, gap + 85.0f * level, 0x6D, 0x77, 0.0f, level, 0.0f, 1.0f);
    uvGfxStatePop();
    setTextFontIndex(0);
    y = 0xA2;
    i = 0; do {
        x = 0x77;
        if (i == menu->selected) {
            setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
        } else {
            setTextRgba(0x80, 0x80, 0x80, 0xFF);
        }
        drawTextAt(0x1C, y, D_803273EC[i]);
        for (j = 0; j != 7; j++) {
            switch (i) {
                case 0:
                case 1:
                case 2:
                case 5:
                    if (strLen(D_8032740C[i][j]) != 0) {
                        if (i == 5 && j == 1 && menu->unk7C == 0) {
                            if (menu->options->row[i] == j) {
                                setTextRgba(0xFF, 0, 0, 0xFF);
                            } else {
                                setTextRgba(0x80, 0, 0, 0xFF);
                            }
                            drawTextAt(x, y, D_8032740C[i][j]);
                            t = getCurFontTextWidth(D_8032740C[i][j]);
                            x += t + 10;
                            break;
                        }
                        drawSaveListEntry(menu, D_8032740C[i][j], x, y, i, j);
                    }
                    if (i == 0) {
                        gap = 5;
                    } else {
                        gap = 10;
                    }
                    t = getCurFontTextWidth(D_8032740C[i][j]);
                    x += t + gap;
                    break;
                case 4:
                    p = menu->options;
                    t = p->track;
                    v = t == 0x1A ? 0 : t;
                    p->track = v;
                    p = menu->options;
                    t = p->track;
                    v = t < 0x1A ? t : 0x19;
                    p->track = v;
                    formatText(D_8032740C[i][0], D_80327518, menu->options->track);
                    drawSaveListEntry(menu, D_8032740C[i][0], 0x77, 0x5A, 4, menu->options->track);
                    break;
                case 3:
                    drawSaveListEntry(menu, D_8032740C[i][j], j * 0x12 + 0x77, 0x6C, i, j);
                    break;
                default:
                    if (strLen(D_8032740C[i][j]) != 0) {
                        drawSaveListEntry(menu, D_8032740C[i][j], j * 0x38 + 0x77, y, i, j);
                    }
                    break;
            }
        }
        y -= 0x12;
        i++;
    } while (i != 8);
    D_80348B50.unk4A = menu->options->row[0] + 1;
    D_80348B50.unk4B = menu->options->row[1];
    if ((v = menu->options->row[2]) != D_80348B50.mono) {
        D_80348B50.mono = v;
        if (v == 0) {
            setAudioEarProps(0, 8, 2, 0);
        } else {
            setAudioEarProps(0, 8, 1, 0);
        }
    }
    D_80348B50.volume = menu->options->row[3];
    if ((t1 = D_80327520, t1.v[D_80348B50.volume]) >= 0.0f && (t2 = D_8032753C, t2.v[D_80348B50.volume]) <= 1.0f) {
        updateMusicVolume(menu->audio + 0x6B8, (t3 = D_80327558, t3.v[D_80348B50.volume]));
    } else {
        debugPrintf(D_80327590, (t4 = D_80327574, t4.v[D_80348B50.volume]));
    }
    D_8032AA8C = menu->options->track;
    if ((t = menu->options->track) < 0x1B) {
        track = D_8032AA8C;
        changeMusicTrack(menu->audio + 0x6B8, track, (t5 = D_803275C0, t5.v[D_80348B50.volume]));
    } else {
        debugPrintf(D_803275DC, t);
    }
}
