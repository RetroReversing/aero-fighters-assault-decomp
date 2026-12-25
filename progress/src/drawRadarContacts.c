typedef struct { s16 d; s16 i; void *f; } Mptr;
#define VP(o, off) (*(Mptr **) ((u8 *) (o) + (off)))
typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { s32 id; u8 slot; } SoundHandle;
typedef struct { u8 pad0[0x1A0]; void *vptr; u8 pad1A4[0x163C]; } Vehicle;
typedef struct { u8 pad0[0x8F4]; u8 sound[0x2D68]; Vehicle veh1; Vehicle veh2; u8 pad661C[0x978]; Vehicle *targets[9]; u8 numTargets; } World;
typedef struct Trail { f32 time; f32 ratio; Mtx4 mtx; struct Trail *next; } Trail;
typedef struct {
    World *world; Vehicle *self; u8 pad8[0x2C]; s32 spr34; s32 spr38; u8 pad3C[8]; s32 spr44; s32 spr48; u8 pad4C[0x2C];
    s32 flags; u8 pad7C[0x1A4]; Trail *trail; SoundHandle snd1; SoundHandle snd2; u8 pad234; u8 f235; u8 pad236[2]; s32 f238;
} Radar;

void getChanMatrix(s32, s32, Mtx4 *);
void math_mtx4Mult(Mtx4 *, Mtx4 *, Mtx4 *);
void mtxTranslateBy(Mtx4 *, f32, f32, f32);
void uvSprtDraw(s32);
void applySpriteProps(s32, ...);
f32 absFloat(f32);
void projectPointByMtx(Mtx4 *, f32 *, f32 *, f32 *, f32, f32, f32);
void drawThickLine(s32, s32, s32, s32, s32, s32, s32, s32);
void projectTimedNodePoint(Radar *, f32, Mtx4 *, f32 *, f32 *);
void mtxGetPosAndAngles(Mtx4 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
f32 calcAngularDistance(Mtx4 *, Mtx4 *);
void mtxRotateAxis(Mtx4 *, f32, s32);
f32 getObjFloat70Dup(Vehicle *);
f32 getObjTiltRadians(Vehicle *);
f32 fastSin(f32);
s32 startSoundEmitter(void *, SoundHandle *, s32, s32, s32);
void setVehicleSlotFlag(void *, SoundHandle *, s32);
s32 sumVarArgs(s32, s32);
s32 getVehicleActive(Vehicle *);
f32 updateTargetLink(Vehicle *);
f32 getStatCurrent(Vehicle *);
void vehicleGetPosition(Vehicle *, f32 *, f32 *, f32 *);
f32 getApproxActorDistance(Vehicle *, Vehicle *);
Vehicle *getObjWordD8(Vehicle *);
s32 getVehicleState(Vehicle *);
void math_mtx4Identity(Mtx4 *);
extern u8 D_803267F4;
extern u8 D_803267F8;
extern u8 D_803267FC;
extern u8 D_80326800;
extern u8 D_80326868;
extern u8 sGameMode;
#define F(x) ((f32) x)
#define GETMTX(o, p) (t1 = (s32) VP(o, 0x1A0), ((void (*)()) ((Mptr *) t1)[12].f)(((Mptr *) t1)[12].d + (u8 *) (o), p))
#define GETMTX2(o, p) (t1 = (s32) VP(o, 0x1A0), ((void (*)()) ((Mptr *) t1)[12].f)((u8 *) (o) + ((Mptr *) t1)[12].d, p))
#define VERSUS(t2) (t2 = 0, ((sGameMode == 0xC) ? (t2 = 1) : (t2 = 0)), t2)

#define ABSD(p, q, a, b) (p = (a), q = (b), ((p < q) ? (q - p) : -(q - p)))

/* Draws the radar contact blips and beeps for the target vehicle (or the versus opponent), and advances the trail. */ /* Draws the radar contact blips and beeps for the target vehicle (or the versus opponent), and advances the trail. */ void drawRadarContacts(Radar *radar, f32 dt) {
    s32 i;
    s32 blipX;
    s32 blipY;
    s32 scopeX;
    s32 scopeY;
    f32 x;
    f32 y;
    f32 z;
    f32 pos;
    f32 roll;
    f32 yaw;
    f32 pitch;
    f32 px;
    f32 py;
    f32 pz;
    f32 cx;
    f32 cy;
    Mtx4 mtxRadarA;
    Mtx4 mtxRadarB;
    Mtx4 mtxRadarC;
    Mtx4 mtxRadarD;
    f32 dx;
    f32 dist;
    f32 dy;
    f32 p;
    f32 q;
    f32 range;
    f32 range2;
    Vehicle *v;
    f32 amp;
    World *w2;
    s32 t2;
    Mtx4 mtxSrc;
    Mtx4 mtxDst;
    Mtx4 m3;
    u8 behindFlag;
    s32 targetIdx;
    s32 x1;
    s32 y1;
    s32 x2;
    s32 y2;
    u8 beepFlag;
    u8 hitFlag;
    s32 t1;
    s32 t4;

    targetIdx = -1;
    beepFlag = 0;
    hitFlag = 0;
    cx = F(0.5);
    cy = F(0.5);
    if (radar->flags & 1) {
        math_mtx4Identity(&mtxRadarA);
        math_mtx4Identity(&mtxRadarB);
        math_mtx4Identity(&mtxRadarC);
        math_mtx4Identity(&mtxRadarD);
        if (VERSUS(t4)) {
            if (!getVehicleActive(&radar->world->veh1) || !getVehicleActive(&radar->world->veh2)) {
                D_803267F4 = D_803267F8 = 0;
D_803267FC = D_80326800 = 0;
                return;
            }
            if (radar->self == &radar->world->veh1) {
                dist = getApproxActorDistance(&radar->world->veh2, &radar->world->veh1);
                range = getObjFloat70Dup(&radar->world->veh1);
                if (dist < range) {
                    vehicleGetPosition(&radar->world->veh2, &x, &y, &z);
                    GETMTX(&radar->world->veh2, &mtxSrc);
                    GETMTX(&radar->world->veh1, &mtxDst);
                    radar->f235 = 1;
                    radar->f238 = 0x393;
                    getChanMatrix(0, 2, &mtxRadarA);
                    getChanMatrix(0, 3, &mtxRadarB);
                } else {
                    D_803267F4 = D_803267F8 = 0;
D_803267FC = D_80326800 = 0;
                    radar->f235 = 0;
                    radar->f238 = 0x11DF;
                    return;
                }
            } else {
                dist = (t2 = (s32) &radar->world->veh2, getApproxActorDistance(&radar->world->veh1, t2));
                range = getObjFloat70Dup(&radar->world->veh2);
                if (dist < range) {
                    vehicleGetPosition(&radar->world->veh1, &x, &y, &z);
                    GETMTX(&radar->world->veh1, &mtxSrc);
                    GETMTX(&radar->world->veh2, &mtxDst);
                    radar->f235 = 1;
                    radar->f238 = 0x393;
                    getChanMatrix(1, 2, &mtxRadarA);
                    getChanMatrix(1, 3, &mtxRadarB);
                } else {
                    D_803267F4 = D_803267F8 = 0;
D_803267FC = D_80326800 = 0;
                    radar->f235 = 0;
                    radar->f238 = 0x11DF;
                    return;
                }
            }
            if (t1) {} behindFlag = (((calcAngularDistance(&mtxDst, &mtxSrc) >= F(1.5707963)) ? (t1 = 1) : (t1 = 0)), t1);
            math_mtx4Identity(&mtxRadarC);
            mtxRotateAxis(&mtxRadarC, -F(1.570797), 0x78);
            math_mtx4Mult(&mtxRadarD, &mtxRadarA, &mtxRadarC);
            math_mtx4Mult(&mtxRadarC, &mtxRadarD, &mtxRadarB);
            projectPointByMtx(&mtxRadarC, &px, &py, &pz, x, y, z);
        } else {
            range = getObjFloat70Dup(radar->self);
            for (i = 0; i < radar->world->numTargets; i++) {

                if (radar->world->targets[i] && getVehicleActive(radar->world->targets[i]) && (getStatCurrent(radar->world->targets[i]) > F(0.01)) && (getApproxActorDistance(radar->world->targets[i], radar->self) < range)) {

                    dist = getApproxActorDistance(radar->world->targets[i], radar->self);
t1 = (s32) radar->self; if (t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1) {}
 if ((s32) getObjWordD8(radar->world->targets[i]) == t1) {
                        targetIdx = i;
                        break;
                    }
                    if (dist < F(900.0)) {
                        targetIdx = i;
                    }
                }
            }
            getChanMatrix(0, 2, &mtxRadarA);
            getChanMatrix(0, 3, &mtxRadarB);
            if (targetIdx == -1) {
                D_803267F4 = D_803267F8 = 0;
D_803267FC = D_80326800 = 0;
                radar->f235 = 0;
                radar->f238 = 0x11DF;
                return;
            }
            radar->f235 = 1;
            radar->f238 = 0x393;
            vehicleGetPosition(radar->world->targets[targetIdx], &x, &y, &z);
            math_mtx4Identity(&mtxRadarC);
            mtxRotateAxis(&mtxRadarC, -F(1.570797), 0x78);
            math_mtx4Mult(&mtxRadarD, &mtxRadarA, &mtxRadarC);
            math_mtx4Mult(&mtxRadarC, &mtxRadarD, &mtxRadarB);
            projectPointByMtx(&mtxRadarC, &px, &py, &pz, x, y, z);
            GETMTX2(radar->world->targets[targetIdx], &mtxSrc);
            v = radar->self; GETMTX(v, &mtxDst);
            if (t1) {} behindFlag = (((calcAngularDistance(&mtxDst, &mtxSrc) > F(1.5707963)) ? (t1 = 1) : (t1 = 0)), t1);
        }
        range2 = updateTargetLink(radar->self);
        range2 += (getVehicleState(radar->self) == 2) ? F(1750.0) : F(800.0);
        if (!D_80326868) {
            math_mtx4Identity(&m3);
            projectTimedNodePoint(radar, dt, &mtxRadarC, &cx, &cy);
        } else {
            D_80326868 = 0;
        }
        radar->trail->time = dt;
        radar->trail->ratio = dist / range2;
        math_mtx4Identity(&radar->trail->mtx);
        if (t1) {} v = radar->self; GETMTX(v, &radar->trail->mtx);
        mtxRotateAxis(&radar->trail->mtx, -getObjTiltRadians(radar->self), 0x7A);
        mtxGetPosAndAngles(&radar->trail->mtx, &pos, &pos, &pos, &roll, &yaw, &pitch);
        amp = F(4.0); amp *= dist / range2;
        fastSin(yaw);
        mtxTranslateBy(&radar->trail->mtx, 0.0f, range, -absFloat(fastSin(yaw + F(1.5707964))) * amp);
        radar->trail = radar->trail->next;
        if (t1) {} blipX = px * F(144.0) + F(144.0);
        blipY = py * F(104.0) + F(104.0);
        scopeX = cx * F(144.0) + F(144.0);
        scopeY = cy * F(104.0) + F(104.0);
        if (behindFlag) {
            drawThickLine(0x130 - blipX, blipY, scopeX + 0x10, scopeY, 0xFF, 0, 0x14, 0x91);
        } else {
            drawThickLine(blipX + 0x10, blipY + 0x10, scopeX + 0x10, scopeY, 0, 0xFF, 0x14, 0x91);
        }
        if (VERSUS(t4)) {
            if ((w2 = radar->world, v = radar->self, &w2->veh2 == v)) {
                x1 = scopeX + 0xC;
                y1 = (s32) (scopeY * F(0.5) + F(4.0)) + 8;
                applySpriteProps(radar->spr44, 2, x1, y1, 9, 0x39, 0);
                uvSprtDraw(radar->spr44);
                if (!D_803267F4) {
                    beepFlag = 1;
                    D_803267F4 = 1;
                }
                if (!behindFlag) {
                    x2 = px * F(144.0) + F(144.0) - F(8.0) + F(16.0);
                    q = F(0.5); y2 = py * F(104.0) * q + F(104.0) * q + F(7.0) + F(16.0);
                    applySpriteProps(radar->spr34, 2, x2, y2, 0);
                    uvSprtDraw(radar->spr34);
                    dx = ABSD(p, q, x2 + F(8.0), x1 + F(4.5));
                    dy = ABSD(p, q, y2 + F(8.0), y1 + F(4.5));
                    if (dx < F(12.5) && dy < F(12.5)) {
                        hitFlag = 1;
                    }
                }
            w2 = radar->world; v = radar->self; if ((s32) w2 * (s32) w2 * (s32) w2 * (s32) w2) {}
            }
            if (&w2->veh1 == v) {
                applySpriteProps(radar->spr48, 2, (s32) (scopeX - F(4.0)) + 0x10, (s32) (scopeY * F(0.5) + F(104.0) + F(4.0)) + 8, 9, 0x39, 0);
                uvSprtDraw(radar->spr48);
                if (!behindFlag) {
                    applySpriteProps(radar->spr38, 2, (s32) (px * F(144.0) + F(144.0) - F(8.0) + F(16.0)), (q = F(1.5), (s32) (py * F(104.0) * F(0.5) + F(104.0) * q + F(7.0) + F(16.0))), 0);
                    uvSprtDraw(radar->spr38);
                }
            }
        } else {
            x1 = scopeX + 0xC;
            y1 = scopeY + 4;
            applySpriteProps(radar->spr44, 2, x1, y1, 9, 0x39, 0);
            uvSprtDraw(radar->spr44);
            if (!D_803267F8) {
                beepFlag = 1;
                D_803267F8 = 1;
            }
            if (!behindFlag) {
                x2 = (s32) (px * F(144.0) + F(144.0) - F(8.0)) + 0x10;
                y2 = (s32) (py * F(104.0) + F(104.0) + F(7.0)) + 0x10;
                applySpriteProps(radar->spr34, 2, x2, y2, 0);
                uvSprtDraw(radar->spr34);
                dx = ABSD(p, q, x2 + F(8.0), x1 + F(4.5));
                dy = ABSD(p, q, y2 + F(8.0), y1 + F(4.5));
                if (dx < F(12.5) && dy < F(12.5)) {
                    hitFlag = 1;
                }
            }
        }
        if (hitFlag) {
            if (startSoundEmitter(radar->world->sound, &radar->snd2, 0x2A, sumVarArgs(0x1388, 0), 0x38)) {
                setVehicleSlotFlag(radar->world->sound, &radar->snd2, 0);
            }
        }
        if (beepFlag) {
            startSoundEmitter(radar->world->sound, &radar->snd1, 0x36, sumVarArgs(0x1388, 0), 0x38);
        }
    }
}
