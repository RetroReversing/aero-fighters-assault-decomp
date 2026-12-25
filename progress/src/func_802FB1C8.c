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
s32 func_802FB1C8(Menu *self) {
    Mtx4 mtx;
    s32 active;
    f32 dt;
    s32 i;
    u8 prev;
    Mtx4 part;
    f32 t;

    active = 1;
    dt = getFrameTime();
    self->timer += dt;
    if (self->state == 1) {
        if (menuCursorFlags.flags & 0x400) {
            menuCursorFlags.event |= 0x20;
        }
        if ((isButtonJustPressed(0, 0x1000) || isButtonJustPressed(0, 0x8000)) && (i * 0) == 0 && (i * 0) == 0) {
            active = 0;
            self->result = 1;
            playMenuClickSound(self->game);
            switch (lookupVehicleStateCode(self, 1)) {
            case 3:
                self->model = (self->side == 0) ? 0x6D : 0x72;
                animQueueBegin(self->game + 0x8F4);
                queueAnimClip(self->game + 0x8F4, 0x46, 0.05f, 1.0f);
                animQueueEnd(self->game + 0x8F4);
                break;
            case 1:
                self->model = (self->side == 0) ? 0x74 : 0x6E;
                animQueueBegin(self->game + 0x8F4);
                queueAnimClip(self->game + 0x8F4, 0x50, 0.05f, 1.0f);
                animQueueEnd(self->game + 0x8F4);
                break;
            case 2:
                self->model = (self->side == 0) ? 0x71 : 0x6F;
                animQueueBegin(self->game + 0x8F4);
                queueAnimClip(self->game + 0x8F4, 0x62, 0.05f, 1.0f);
                animQueueEnd(self->game + 0x8F4);
                break;
            case 4:
                self->model = (self->side == 0) ? 0x70 : 0x73;
                animQueueBegin(self->game + 0x8F4);
                queueAnimClip(self->game + 0x8F4, 0x3C, 0.05f, 1.0f);
                animQueueEnd(self->game + 0x8F4);
                break;
            case 10:
                self->model = 0x7C;
                animQueueBegin(self->game + 0x8F4);
                queueAnimClip(self->game + 0x8F4, 0x5A, 0.05f, 1.0f);
                animQueueEnd(self->game + 0x8F4);
                break;
            case 11:
                self->model = 0x75;
                animQueueBegin(self->game + 0x8F4);
                queueAnimClip(self->game + 0x8F4, 0x6F, 0.05f, 1.0f);
                animQueueEnd(self->game + 0x8F4);
                break;
            }
            gCraftSideFlag = self->side;
        } else if (isButtonJustPressed(0, 0x4000)) {
            active = 0;
            self->result = 0;
            playMenuClickSound(self->game);
        } else if (isButtonJustPressed(0, 0x10)) {
            playMenuSound(self->game);
            if (self->side == 0) {
                self->side = 1;
            } else {
                self->side = 0;
            }
            for (i = 0; i < 6; i++) {
                self->model = (D_80328F24[0] + i)[self->side * 6];
                uvDobjGetPosm(self->dobj[i], 0, part);
                uvDobjSetModel(self->dobj[i], self->model);
                getEntityPartMatrix(self->dobj[i], 0, part);
            }
            self->model = (D_80328F24[0] + self->index)[self->side * 6];
        } else {
            prev = self->index;
            self->index = updateSelectorChannel(0);
            switch (self->index) {
            case 4:
                if (!self->unlocked[0] && self->unlocked[1] && prev == 3) {
                    self->index++;
                    setSelectorEntry(0, 5);
                }
                if (!self->unlocked[0] && self->unlocked[1] && prev == 5) {
                    self->index = 3;
                    setSelectorEntry(0, 3);
                }
                if (!self->unlocked[0] && !self->unlocked[1]) {
                    self->index = 0;
                    setSelectorEntry(0, 0);
                }
                break;
            case 5:
                if (!self->unlocked[1] && prev == 4) {
                    self->index = 0;
                    setSelectorEntry(0, 0);
                }
                if (!self->unlocked[1] && prev == 0) {
                    self->index = 4;
                    setSelectorEntry(0, 4);
                }
                if (!self->unlocked[0] && !self->unlocked[1] && prev == 0) {
                    self->index = 3;
                    setSelectorEntry(0, 3);
                }
                break;
            }
            if (self->index != prev) {
                self->state = 2;
                self->timer = 0.0f;
                if (prev < self->index) {
                    if (self->index < 6) {
                        self->moving = 1;
                        self->half = 0;
                        self->moveTime = 0.0f;
                        self->moveLen = 1.0f;
                        initMenuRowLayout(self, 1);
                        self->velZ = (self->goalZ - self->rotZ) * 2;
                    }
                } else if (self->index >= 0) {
                    self->moving = 1;
                    self->half = 0;
                    self->moveTime = 0.0f;
                    self->moveLen = 1.0f;
                    initMenuRowLayout(self, 2);
                    self->velZ = (self->goalZ - self->rotZ) * 2;
                }
            }
        }
    } else if (self->state == 2) {
        prog(self);
        if (self->timer > 0.25f) {
            applySpriteProps(self->sprite, 9, D_80328E64[self->index], 0);
            self->text[0] = D_80328E7C[self->index];
            self->text[1] = D_80328E94[self->index];
            self->text[2] = D_80328EC4[self->index];
            self->text[3] = D_80328EDC[self->index];
            self->text[4] = D_80328EF4[self->index];
            self->text[5] = D_80328F0C[self->index];
            self->title = D_80328EAC[self->index];
            self->fade = 0.0f;
            self->state = 3;
            self->timer = 0.0f;
        }
    } else if (self->state == 3) {
        t = self->timer * 4.0f;
        if (t > 1.0f) {
            t = 1.0f;
        }
        if (self->timer > 0.25f) {
        }
    }
    if (self->moving) {
        self->pos[0] += self->vel[0] * dt;
        self->pos[1] += self->vel[1] * dt;
        self->pos[2] += self->vel[2] * dt;
        self->rotZ += self->velZ * dt;
        self->moveTime += dt;
        if (self->moveTime >= self->moveLen) {
            self->moving = 0;
            self->state = 1;
            self->pos[0] = self->goal[0];
            self->timer = 0.0f;
            self->pos[1] = self->goal[1];
            self->pos[2] = self->goal[2];
            self->rotZ = self->goalZ;
        }
        if (self->moveTime >= self->moveLen / 2 && !self->half) {
            self->half = 1;
            self->goalZ = 1.570797f;
            self->velZ = (self->goalZ - self->rotZ) * 2;
        }
        if (self->half) {
            self->fade += dt * 2;
            if (self->fade < 0.0f) {
                self->fade = 0.0f;
            } else if (self->fade > 1.0f) {
                self->fade = 1.0f;
            }
        }
    }
    math_mtx4Identity(mtx);
    mtx[3][0] = self->pos[0];
    mtx[3][1] = self->pos[1];
    mtx[3][2] = self->pos[2];
    mtxRotateAxis(mtx, self->rotZ, 'z');
    mtxRotateAxis(mtx, self->rotX, 'x');
    mtxRotateAxis(mtx, self->rotY, 'y');
    mtxCopy(getGame(self) + 0x4DD4, mtx);
    return active;
}
