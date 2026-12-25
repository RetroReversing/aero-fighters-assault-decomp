typedef struct {
    u8 *game;
    s8 state;
    f32 timer;
    s8 index;
    s8 side;
    u8 padE[6];
    s32 dobj[6];
    s32 text[6];
    s32 title;
    s32 sprite;
    u8 unlocked[2];
    u8 pad4E[2];
    s32 result;
    s16 model;
    f32 pos[3];
    f32 rotZ;
    f32 rotX;
    f32 rotY;
    u8 moving;
    f32 moveTime;
    f32 moveLen;
    u8 half;
    f32 goal[3];
    f32 vel[3];
    f32 goalZ;
    f32 velZ;
    s32 sprites[5];
    f32 fade;
} Menu;
typedef struct {
    u8 pad0[0x52];
    u16 flags;
    u8 pad54[8];
    u8 event;
} CursorFlags;
typedef f32 Mtx4[4][4];

void mtxCopy(void *, void *);
f32 getFrameTime(void);
s32 isButtonJustPressed(s32, s32);
void playMenuSound(u8 *);
void playMenuClickSound(u8 *);
void setSelectorEntry(s32, s32);
void initMenuRowLayout(Menu *, u8);
s32 lookupVehicleStateCode(Menu *, s32);
void animQueueBegin(u8 *);
void queueAnimClip(u8 *, s32, f32, f32);
void animQueueEnd(u8 *);
void math_mtx4Identity(Mtx4);
void uvDobjSetModel(s32, s32);
void getEntityPartMatrix(s32, s32, Mtx4);
void uvDobjGetPosm(s32, s32, Mtx4);
void applySpriteProps(s32, ...);
u8 updateSelectorChannel(s32);
void mtxRotateAxis(Mtx4, f32, u8);
extern s32 D_80328E64[];
extern s32 D_80328E7C[];
extern s32 D_80328E94[];
extern s32 D_80328EAC[];
extern s32 D_80328EC4[];
extern s32 D_80328EDC[];
extern s32 D_80328EF4[];
extern s32 D_80328F0C[];
extern s32 D_80328F24[2][6];
extern s8 gCraftSideFlag;
extern CursorFlags menuCursorFlags;

inline u8 *getGame(Menu *m) { return m->game; }
inline f32 prog(Menu *m) { f32 t = m->timer / 0.25f; if (t > 1.0f) { t = 1.0f; } return t; }

/* Per-frame update of the craft select screen: handles the cursor, confirm and
   side-toggle inputs, plays the selection animation, and writes the model matrix.
   Returns 1 while the screen stays open, 0 once a craft is confirmed or cancelled. */
s32 updateCraftSelectMenu(Menu *menu) {
    Mtx4 mtx;
    s32 stillActive;
    f32 frameDt;
    s32 i;
    u8 prevIndex;
    Mtx4 partMtx;
    f32 t;

    stillActive = 1;
    frameDt = getFrameTime();
    menu->timer += frameDt;
    if (menu->state == 1) {
        if (menuCursorFlags.flags & 0x400) {
            menuCursorFlags.event |= 0x20;
        }
        if ((isButtonJustPressed(0, 0x1000) || isButtonJustPressed(0, 0x8000)) && (i * 0) == 0 && (i * 0) == 0) {
            stillActive = 0;
            menu->result = 1;
            playMenuClickSound(menu->game);
            switch (lookupVehicleStateCode(menu, 1)) {
            case 3:
                menu->model = (menu->side == 0) ? 0x6D : 0x72;
                animQueueBegin(menu->game + 0x8F4);
                queueAnimClip(menu->game + 0x8F4, 0x46, 0.05f, 1.0f);
                animQueueEnd(menu->game + 0x8F4);
                break;
            case 1:
                menu->model = (menu->side == 0) ? 0x74 : 0x6E;
                animQueueBegin(menu->game + 0x8F4);
                queueAnimClip(menu->game + 0x8F4, 0x50, 0.05f, 1.0f);
                animQueueEnd(menu->game + 0x8F4);
                break;
            case 2:
                menu->model = (menu->side == 0) ? 0x71 : 0x6F;
                animQueueBegin(menu->game + 0x8F4);
                queueAnimClip(menu->game + 0x8F4, 0x62, 0.05f, 1.0f);
                animQueueEnd(menu->game + 0x8F4);
                break;
            case 4:
                menu->model = (menu->side == 0) ? 0x70 : 0x73;
                animQueueBegin(menu->game + 0x8F4);
                queueAnimClip(menu->game + 0x8F4, 0x3C, 0.05f, 1.0f);
                animQueueEnd(menu->game + 0x8F4);
                break;
            case 10:
                menu->model = 0x7C;
                animQueueBegin(menu->game + 0x8F4);
                queueAnimClip(menu->game + 0x8F4, 0x5A, 0.05f, 1.0f);
                animQueueEnd(menu->game + 0x8F4);
                break;
            case 11:
                menu->model = 0x75;
                animQueueBegin(menu->game + 0x8F4);
                queueAnimClip(menu->game + 0x8F4, 0x6F, 0.05f, 1.0f);
                animQueueEnd(menu->game + 0x8F4);
                break;
            }
            gCraftSideFlag = menu->side;
        } else if (isButtonJustPressed(0, 0x4000)) {
            stillActive = 0;
            menu->result = 0;
            playMenuClickSound(menu->game);
        } else if (isButtonJustPressed(0, 0x10)) {
            playMenuSound(menu->game);
            if (menu->side == 0) {
                menu->side = 1;
            } else {
                menu->side = 0;
            }
            for (i = 0; i < 6; i++) {
                menu->model = (D_80328F24[0] + i)[menu->side * 6];
                uvDobjGetPosm(menu->dobj[i], 0, partMtx);
                uvDobjSetModel(menu->dobj[i], menu->model);
                getEntityPartMatrix(menu->dobj[i], 0, partMtx);
            }
            menu->model = (D_80328F24[0] + menu->index)[menu->side * 6];
        } else {
            prevIndex = menu->index;
            menu->index = updateSelectorChannel(0);
            switch (menu->index) {
            case 4:
                if (!menu->unlocked[0] && menu->unlocked[1] && prevIndex == 3) {
                    menu->index++;
                    setSelectorEntry(0, 5);
                }
                if (!menu->unlocked[0] && menu->unlocked[1] && prevIndex == 5) {
                    menu->index = 3;
                    setSelectorEntry(0, 3);
                }
                if (!menu->unlocked[0] && !menu->unlocked[1]) {
                    menu->index = 0;
                    setSelectorEntry(0, 0);
                }
                break;
            case 5:
                if (!menu->unlocked[1] && prevIndex == 4) {
                    menu->index = 0;
                    setSelectorEntry(0, 0);
                }
                if (!menu->unlocked[1] && prevIndex == 0) {
                    menu->index = 4;
                    setSelectorEntry(0, 4);
                }
                if (!menu->unlocked[0] && !menu->unlocked[1] && prevIndex == 0) {
                    menu->index = 3;
                    setSelectorEntry(0, 3);
                }
                break;
            }
            if (menu->index != prevIndex) {
                menu->state = 2;
                menu->timer = 0.0f;
                if (prevIndex < menu->index) {
                    if (menu->index < 6) {
                        menu->moving = 1;
                        menu->half = 0;
                        menu->moveTime = 0.0f;
                        menu->moveLen = 1.0f;
                        initMenuRowLayout(menu, 1);
                        menu->velZ = (menu->goalZ - menu->rotZ) * 2;
                    }
                } else if (menu->index >= 0) {
                    menu->moving = 1;
                    menu->half = 0;
                    menu->moveTime = 0.0f;
                    menu->moveLen = 1.0f;
                    initMenuRowLayout(menu, 2);
                    menu->velZ = (menu->goalZ - menu->rotZ) * 2;
                }
            }
        }
    } else if (menu->state == 2) {
        prog(menu);
        if (menu->timer > 0.25f) {
            applySpriteProps(menu->sprite, 9, D_80328E64[menu->index], 0);
            menu->text[0] = D_80328E7C[menu->index];
            menu->text[1] = D_80328E94[menu->index];
            menu->text[2] = D_80328EC4[menu->index];
            menu->text[3] = D_80328EDC[menu->index];
            menu->text[4] = D_80328EF4[menu->index];
            menu->text[5] = D_80328F0C[menu->index];
            menu->title = D_80328EAC[menu->index];
            menu->fade = 0.0f;
            menu->state = 3;
            menu->timer = 0.0f;
        }
    } else if (menu->state == 3) {
        t = menu->timer * 4.0f;
        if (t > 1.0f) {
            t = 1.0f;
        }
        if (menu->timer > 0.25f) {
        }
    }
    if (menu->moving) {
        menu->pos[0] += menu->vel[0] * frameDt;
        menu->pos[1] += menu->vel[1] * frameDt;
        menu->pos[2] += menu->vel[2] * frameDt;
        menu->rotZ += menu->velZ * frameDt;
        menu->moveTime += frameDt;
        if (menu->moveTime >= menu->moveLen) {
            menu->moving = 0;
            menu->state = 1;
            menu->pos[0] = menu->goal[0];
            menu->timer = 0.0f;
            menu->pos[1] = menu->goal[1];
            menu->pos[2] = menu->goal[2];
            menu->rotZ = menu->goalZ;
        }
        if (menu->moveTime >= menu->moveLen / 2 && !menu->half) {
            menu->half = 1;
            menu->goalZ = 1.570797f;
            menu->velZ = (menu->goalZ - menu->rotZ) * 2;
        }
        if (menu->half) {
            menu->fade += frameDt * 2;
            if (menu->fade < 0.0f) {
                menu->fade = 0.0f;
            } else if (menu->fade > 1.0f) {
                menu->fade = 1.0f;
            }
        }
    }
    math_mtx4Identity(mtx);
    mtx[3][0] = menu->pos[0];
    mtx[3][1] = menu->pos[1];
    mtx[3][2] = menu->pos[2];
    mtxRotateAxis(mtx, menu->rotZ, 'z');
    mtxRotateAxis(mtx, menu->rotX, 'x');
    mtxRotateAxis(mtx, menu->rotY, 'y');
    mtxCopy(getGame(menu) + 0x4DD4, mtx);
    return stillActive;
}
