typedef struct { u8 pad[0x3EB]; u8 b3EB; u8 p1[8]; s16 h3F4; u8 p2[2]; s32 mode; u8 p3[4]; s16 h400; u8 p4[0x66]; s32 fade; u8 p5[0x1AC]; u16 state; } Hud;
typedef struct { u8 pad[0x898]; u8 b898; u8 p1[0x2A0F]; f32 f32A8; } Slot;
extern Slot *gSlotBase;
extern char D_8032B4D0[], D_8032B4D8[], D_8032B4E4[], D_8032B4E8[], D_8032B4F8[], D_8032B504[], D_8032B510[];
void setTextFontIndex(s32);
s32 getCurFontTextWidth(char *);
f32 getActorDistSq(void *);
void drawShadowedText(void *, s32, s32, char *);
void flushSpriteDrawRequests(void);
void formatText(char *, char *, ...);
void *getAuxSlot(void *, s32);
s32 isObjFlagSet(void *);
void setEmitterActive(void *, s32);
void drawPlayfieldOverlay(s32, s32, s32, s32);
void drawMissionRadar(void *);

/* Draws the mission status HUD for the current state: the centred message, the per-mode countdown/target/gate lines, and the distance readout, then flushes sprite draws. */ void hudDrawMissionStatus(Hud *hud) {
    Slot *gameSlot;
    void *auxSlot;
    char *text;
    char line[0x1C];
    s32 textX;
    s32 width;
    f32 distSq;
    f32 refDist;

    gameSlot = gSlotBase;
    auxSlot = getAuxSlot(gameSlot, 1);
    text = NULL;
    if (isObjFlagSet(gameSlot)) {
        return;
    }
    switch (hud->state) {
    case 0:
        text = D_8032B4D0;
        break;
    case 3:
        text = D_8032B4D8;
        setEmitterActive(auxSlot, 0);
        drawPlayfieldOverlay(0, 0, 0, *(s16 *)((u8 *)hud + 0x46A));
        hud->fade += 3;
        if (hud->fade < 0) {
            hud->fade = 0;
        } else if (hud->fade > 0x80) {
            hud->fade = 0x80;
        }
        break;
    case 1:
    case 2:
    case 4:
        break;
    case 6:
        text = D_8032B4E4;
        break;
    case 5:
        setTextFontIndex(8);
        switch (hud->mode) {
        case 1:
        case 2:
        case 3:
        case 4:
            drawMissionRadar((u8 *)hud + 0x70);
            width = hud->b3EB; formatText(line, D_8032B4E8, width);
            drawShadowedText(hud, 0xD7, 0xD5, line);
            break;
        case 6:
            formatText(line, D_8032B4F8, hud->h400 - gameSlot->b898);
            drawShadowedText(hud, 0xE6, 0xD5, line);
            break;
        case 7:
            formatText(line, D_8032B504, 5 - hud->h3F4);
            drawShadowedText(hud, 0xE1, 0xD5, line);
            break;
        }
        distSq = getActorDistSq(gameSlot);
        refDist = gameSlot->f32A8;
        formatText(line, D_8032B510, (s32)(distSq - refDist));
        drawShadowedText(hud, 0x1A, 0xD5, line);
        break;
    }
    if (text != NULL) {
        setTextFontIndex(0);
        width = 0x140 - getCurFontTextWidth(text);
        textX = width >> 1; drawShadowedText(hud, textX, 0x74, text);
    }
    flushSpriteDrawRequests();
}
