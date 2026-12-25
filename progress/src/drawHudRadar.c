typedef struct { f32 m[4][4]; } Mat;
struct Object {
    u8 pad0[0x1A0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void getMtx(Mat *m);
};
struct Vehicle : Object {
    u8 pad1A4[0x163C];
};
typedef struct {
    u8 pad0[0x365C];
    Vehicle veh1;
    Vehicle veh2;
    u8 pad661C[0x6EEC - 0x661C];
    Vehicle *allies[4];
    u8 numAllies;
    u8 pad6EFD[3];
    Vehicle *escort;
    u8 pad6F04[0x6F94 - 0x6F04];
    Vehicle *targets[9];
    u8 numTargets;
    u8 pad6FB9[3];
    Vehicle *boss;
    u8 pad6FC0[0x7050 - 0x6FC0];
    Vehicle *actors[40];
    u8 pad70F0[0x7174 - 0x70F0];
    Mat viewMtx;
} World;
typedef struct {
    World *world;
    Vehicle *self;
    u8 pad8[0x64];
    s32 spr6C;
    s32 spr70;
    u8 lockable;
    u8 pad75[3];
    s32 flags;
    u8 pad7C[0x1B9];
    u8 zoomed;
    u8 pad236[2];
    s32 range;
} Hud;

extern "C" {
void addMatrixCmd(Mat *, s32);
void drawRadarBlip(Hud *, Mat *, Mat *, f32 *, s32, s32, s32, u8, u8, u8);
f32 getApproxActorDistance(Vehicle *, Object *);
Vehicle *getObjectSlot(World *, s32);
f32 getStatCurrent(Vehicle *);
u8 getVehicleActive(Vehicle *);
f32 getVehicleAltitude(Vehicle *);
f32 getVehicleHeading(Vehicle *);
void gfxPopMatrix(void);
void math_mtx4Identity(Mat *);
void mtxCopy(Mat *, Mat *);
s32 projectTargetIcon(Hud *, void *, Object *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
void uvGfxStateClearFlags(s32);
void uvGfxStatePop(void);
void uvGfxStatePush(void);
void uvGfxStateSetFlags(s32);
void uvSprtDraw(s32);
void applySpriteProps(s32, ...);
extern u8 sGameMode;
}

/* Draws the HUD radar: the escort, allied, boss, target and other actor blips around the player's craft (positions relative to its heading and altitude), the target icons, and the versus rival craft, then the zoom/versus sprites. */
extern "C" void drawHudRadar(Hud *hud, void *viewProj) {
    Mat blipMtx;
    Mat viewMtx;
    s32 i;
    f32 heading;
    f32 altitude;
    s32 isVersus;
    Mat projMtx;
    Mat srcMtx;
    f32 dist;
    s32 screenX;
    s32 screenY;
    s32 icon;
    s32 name;
    s32 label;
    s32 health;
    u8 isAbove;
    s32 x;
    s32 y;
    s32 yoff;

    if (hud->flags & 0x200) {
        uvGfxStatePush();
        uvGfxStateSetFlags(0x800000);
        uvGfxStateClearFlags(0x400000);
        mtxCopy(&srcMtx, &hud->world->viewMtx);
        math_mtx4Identity(&projMtx);
        projMtx.m[0][0] = srcMtx.m[0][0];
        uvGfxStateSetFlags(0xFFF);
        addMatrixCmd(&projMtx, 1);
        altitude = getVehicleAltitude(hud->self);
        if (sGameMode == 0xC) {
            isVersus = 1;
        } else {
            isVersus = 0;
        }
        if (isVersus) {
            projMtx.m[3][0] = 150.0f;
            if (getObjectSlot(hud->world, 1) == hud->self) {
                yoff = srcMtx.m[3][1] - 2.0f;
            } else {
                yoff = 9;
            }
            x = 232.0f * projMtx.m[0][0] + projMtx.m[3][0] + 1.0f;
            y = 83.0f * srcMtx.m[1][1] + yoff;
            if (hud->zoomed) {
                applySpriteProps(hud->spr6C, 9, 0x3C, 0xB, 1, 2, x, y, 0);
                uvSprtDraw(hud->spr6C);
            } else {
                applySpriteProps(hud->spr70, 9, 0x38, 0xB, 1, 2, x, y, 0);
                uvSprtDraw(hud->spr70);
            }
        }
        if (sGameMode == 0xC) {
            isVersus = 1;
        } else {
            isVersus = 0;
        }
        if (!isVersus) {
            if (hud->zoomed) {
                applySpriteProps(hud->spr70, 9, 0x3B, 2, 0xE8, 0x53, 0xB, 1, 0);
                uvSprtDraw(hud->spr70);
            } else {
                applySpriteProps(hud->spr6C, 9, 0x37, 2, 0xE8, 0x53, 0xB, 1, 0);
                uvSprtDraw(hud->spr6C);
            }
        }
        if (hud->self != NULL) {
            hud->self->getMtx(&viewMtx);
            heading = getVehicleHeading(hud->self);
        }
        if (hud->flags & 0x2000) {
            if (hud->world->escort != NULL) {
                if (getApproxActorDistance(hud->world->escort, hud->self) < hud->range) {
                    hud->world->escort->getMtx(&blipMtx);
                    drawRadarBlip(hud, &viewMtx, &blipMtx, &heading, 0x28, 0x80, 0xC0, 0, 1, 1);
                }
            }
        }
        for (i = 0; i < hud->world->numAllies; i++) {
            if (hud->world->allies[i] != NULL && getVehicleActive(hud->world->allies[i]) && getStatCurrent(hud->world->allies[i]) > 0.01f) {
                dist = getApproxActorDistance(hud->world->allies[i], hud->self);
                if (getVehicleAltitude(hud->world->allies[i]) < altitude) {
                    isAbove = 0;
                } else {
                    isAbove = 1;
                }
                if (dist < hud->range) {
                    hud->world->allies[i]->getMtx(&blipMtx);
                    drawRadarBlip(hud, &viewMtx, &blipMtx, &heading, 0, 0, 0xFF, 0, 0, isAbove);
                }
            }
        }
        if (hud->flags & 0x1000) {
            if (hud->world->boss != NULL) {
                if (getApproxActorDistance(hud->world->boss, hud->self) < hud->range) {
                    hud->world->boss->getMtx(&blipMtx);
                    drawRadarBlip(hud, &viewMtx, &blipMtx, &heading, 0xF8, 0x58, 0x58, 0, 1, 1);
                }
            }
        }
        for (i = 0; i < hud->world->numTargets; i++) {
            if (hud->world->targets[i] != NULL && getVehicleActive(hud->world->targets[i]) && getStatCurrent(hud->world->targets[i]) > 0.01f) {
                dist = getApproxActorDistance(hud->world->targets[i], hud->self);
                if (getVehicleAltitude(hud->world->targets[i]) < altitude) {
                    isAbove = 0;
                } else {
                    isAbove = 1;
                }
                if (dist < hud->range) {
                    projectTargetIcon(hud, viewProj, hud->world->targets[i], &screenX, &screenY, &icon, &name, &label, &health);
                    hud->world->targets[i]->getMtx(&blipMtx);
                    drawRadarBlip(hud, &viewMtx, &blipMtx, &heading, 0xFF, 0, 0, hud->lockable, 0, isAbove);
                }
            }
        }
        for (i = 0; i < 40; i++) {
            if (hud->world->actors[i] != NULL && getStatCurrent(hud->world->actors[i]) > 0.01f) {
                dist = getApproxActorDistance(hud->world->actors[i], hud->self);
                if (getVehicleAltitude(hud->world->actors[i]) < altitude) {
                    isAbove = 0;
                } else {
                    isAbove = 1;
                }
                if (dist < hud->range) {
                    hud->world->actors[i]->getMtx(&blipMtx);
                    drawRadarBlip(hud, &viewMtx, &blipMtx, &heading, 0xC0, 0, 0xC0, 0, 0, isAbove);
                }
            }
        }
        if (sGameMode == 0xC) {
            isVersus = 1;
        } else {
            isVersus = 0;
        }
        if (isVersus) {
            if (getVehicleActive(&hud->world->veh1) && hud->self != &hud->world->veh1 && getStatCurrent(&hud->world->veh1) > 0.01f) {
                dist = getApproxActorDistance(&hud->world->veh1, &hud->world->veh2);
                if (getVehicleAltitude(&hud->world->veh2) < altitude) {
                    isAbove = 0;
                } else {
                    isAbove = 1;
                }
                if (dist < hud->range) {
                    hud->world->veh2.getMtx(&viewMtx);
                    hud->world->veh1.getMtx(&blipMtx);
                    heading = getVehicleHeading(&hud->world->veh2);
                    drawRadarBlip(hud, &viewMtx, &blipMtx, &heading, 0xC0, 0, 0xC0, 0, 1, isAbove);
                }
            }
            if (getVehicleActive(&hud->world->veh2) && hud->self != &hud->world->veh2 && getStatCurrent(&hud->world->veh2) > 0.01f) {
                dist = getApproxActorDistance(&hud->world->veh2, &hud->world->veh1);
                if (getVehicleAltitude(&hud->world->veh2) > getVehicleAltitude(&hud->world->veh1)) {
                    isAbove = 0;
                } else {
                    isAbove = 1;
                }
                if (dist < hud->range) {
                    hud->world->veh1.getMtx(&viewMtx);
                    hud->world->veh2.getMtx(&blipMtx);
                    heading = getVehicleHeading(&hud->world->veh1);
                    drawRadarBlip(hud, &viewMtx, &blipMtx, &heading, 0xC0, 0, 0xC0, 0, 1, isAbove);
                }
            }
        }
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
