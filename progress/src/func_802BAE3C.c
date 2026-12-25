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
void func_802B459C(s32, s32, s32, s32, s32, s32, s32, s32);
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

void func_802BAE3C(Radar *arg0, f32 arg1) {
    s32 i;
    s32 ix;
    s32 iy;
    s32 sx;
    s32 sy;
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
    Mtx4 mtxA;
    Mtx4 mtxB;
    Mtx4 mtxC;
    Mtx4 mtxD;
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
    Mtx4 m1;
    Mtx4 m2;
    Mtx4 m3;
    u8 behind;
    s32 target;
    s32 x1;
    s32 y1;
    s32 x2;
    s32 y2;
    u8 beep;
    u8 hit;
    s32 t1;
    s32 t4;

    target = -1;
    beep = 0;
    hit = 0;
    cx = F(0.5);
    cy = F(0.5);
    if (arg0->flags & 1) {
        math_mtx4Identity(&mtxA);
        math_mtx4Identity(&mtxB);
        math_mtx4Identity(&mtxC);
        math_mtx4Identity(&mtxD);
        if (VERSUS(t4)) {
            if (!getVehicleActive(&arg0->world->veh1) || !getVehicleActive(&arg0->world->veh2)) {
                D_803267F4 = D_803267F8 = 0;
D_803267FC = D_80326800 = 0;
                return;
            }
            if (arg0->self == &arg0->world->veh1) {
                dist = getApproxActorDistance(&arg0->world->veh2, &arg0->world->veh1);
                range = getObjFloat70Dup(&arg0->world->veh1);
                if (dist < range) {
                    vehicleGetPosition(&arg0->world->veh2, &x, &y, &z);
                    GETMTX(&arg0->world->veh2, &m1);
                    GETMTX(&arg0->world->veh1, &m2);
                    arg0->f235 = 1;
                    arg0->f238 = 0x393;
                    getChanMatrix(0, 2, &mtxA);
                    getChanMatrix(0, 3, &mtxB);
                } else {
                    D_803267F4 = D_803267F8 = 0;
D_803267FC = D_80326800 = 0;
                    arg0->f235 = 0;
                    arg0->f238 = 0x11DF;
                    return;
                }
            } else {
                dist = (t2 = (s32) &arg0->world->veh2, getApproxActorDistance(&arg0->world->veh1, t2));
                range = getObjFloat70Dup(&arg0->world->veh2);
                if (dist < range) {
                    vehicleGetPosition(&arg0->world->veh1, &x, &y, &z);
                    GETMTX(&arg0->world->veh1, &m1);
                    GETMTX(&arg0->world->veh2, &m2);
                    arg0->f235 = 1;
                    arg0->f238 = 0x393;
                    getChanMatrix(1, 2, &mtxA);
                    getChanMatrix(1, 3, &mtxB);
                } else {
                    D_803267F4 = D_803267F8 = 0;
D_803267FC = D_80326800 = 0;
                    arg0->f235 = 0;
                    arg0->f238 = 0x11DF;
                    return;
                }
            }
            if (t1) {} behind = (((calcAngularDistance(&m2, &m1) >= F(1.5707963)) ? (t1 = 1) : (t1 = 0)), t1);
            math_mtx4Identity(&mtxC);
            mtxRotateAxis(&mtxC, -F(1.570797), 0x78);
            math_mtx4Mult(&mtxD, &mtxA, &mtxC);
            math_mtx4Mult(&mtxC, &mtxD, &mtxB);
            projectPointByMtx(&mtxC, &px, &py, &pz, x, y, z);
        } else {
            range = getObjFloat70Dup(arg0->self);
            for (i = 0; i < arg0->world->numTargets; i++) {

                if (arg0->world->targets[i] && getVehicleActive(arg0->world->targets[i]) && (getStatCurrent(arg0->world->targets[i]) > F(0.01)) && (getApproxActorDistance(arg0->world->targets[i], arg0->self) < range)) {

                    dist = getApproxActorDistance(arg0->world->targets[i], arg0->self);
t1 = (s32) arg0->self; if (t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1 * t1) {}
 if ((s32) getObjWordD8(arg0->world->targets[i]) == t1) {
                        target = i;
                        break;
                    }
                    if (dist < F(900.0)) {
                        target = i;
                    }
                }
            }
            getChanMatrix(0, 2, &mtxA);
            getChanMatrix(0, 3, &mtxB);
            if (target == -1) {
                D_803267F4 = D_803267F8 = 0;
D_803267FC = D_80326800 = 0;
                arg0->f235 = 0;
                arg0->f238 = 0x11DF;
                return;
            }
            arg0->f235 = 1;
            arg0->f238 = 0x393;
            vehicleGetPosition(arg0->world->targets[target], &x, &y, &z);
            math_mtx4Identity(&mtxC);
            mtxRotateAxis(&mtxC, -F(1.570797), 0x78);
            math_mtx4Mult(&mtxD, &mtxA, &mtxC);
            math_mtx4Mult(&mtxC, &mtxD, &mtxB);
            projectPointByMtx(&mtxC, &px, &py, &pz, x, y, z);
            GETMTX2(arg0->world->targets[target], &m1);
            v = arg0->self; GETMTX(v, &m2);
            if (t1) {} behind = (((calcAngularDistance(&m2, &m1) > F(1.5707963)) ? (t1 = 1) : (t1 = 0)), t1);
        }
        range2 = updateTargetLink(arg0->self);
        range2 += (getVehicleState(arg0->self) == 2) ? F(1750.0) : F(800.0);
        if (!D_80326868) {
            math_mtx4Identity(&m3);
            projectTimedNodePoint(arg0, arg1, &mtxC, &cx, &cy);
        } else {
            D_80326868 = 0;
        }
        arg0->trail->time = arg1;
        arg0->trail->ratio = dist / range2;
        math_mtx4Identity(&arg0->trail->mtx);
        if (t1) {} v = arg0->self; GETMTX(v, &arg0->trail->mtx);
        mtxRotateAxis(&arg0->trail->mtx, -getObjTiltRadians(arg0->self), 0x7A);
        mtxGetPosAndAngles(&arg0->trail->mtx, &pos, &pos, &pos, &roll, &yaw, &pitch);
        amp = F(4.0); amp *= dist / range2;
        fastSin(yaw);
        mtxTranslateBy(&arg0->trail->mtx, 0.0f, range, -absFloat(fastSin(yaw + F(1.5707964))) * amp);
        arg0->trail = arg0->trail->next;
        if (t1) {} ix = px * F(144.0) + F(144.0);
        iy = py * F(104.0) + F(104.0);
        sx = cx * F(144.0) + F(144.0);
        sy = cy * F(104.0) + F(104.0);
        if (behind) {
            func_802B459C(0x130 - ix, iy, sx + 0x10, sy, 0xFF, 0, 0x14, 0x91);
        } else {
            func_802B459C(ix + 0x10, iy + 0x10, sx + 0x10, sy, 0, 0xFF, 0x14, 0x91);
        }
        if (VERSUS(t4)) {
            if ((w2 = arg0->world, v = arg0->self, &w2->veh2 == v)) {
                x1 = sx + 0xC;
                y1 = (s32) (sy * F(0.5) + F(4.0)) + 8;
                applySpriteProps(arg0->spr44, 2, x1, y1, 9, 0x39, 0);
                uvSprtDraw(arg0->spr44);
                if (!D_803267F4) {
                    beep = 1;
                    D_803267F4 = 1;
                }
                if (!behind) {
                    x2 = px * F(144.0) + F(144.0) - F(8.0) + F(16.0);
                    q = F(0.5); y2 = py * F(104.0) * q + F(104.0) * q + F(7.0) + F(16.0);
                    applySpriteProps(arg0->spr34, 2, x2, y2, 0);
                    uvSprtDraw(arg0->spr34);
                    dx = ABSD(p, q, x2 + F(8.0), x1 + F(4.5));
                    dy = ABSD(p, q, y2 + F(8.0), y1 + F(4.5));
                    if (dx < F(12.5) && dy < F(12.5)) {
                        hit = 1;
                    }
                }
            w2 = arg0->world; v = arg0->self; if ((s32) w2 * (s32) w2 * (s32) w2 * (s32) w2) {}
            }
            if (&w2->veh1 == v) {
                applySpriteProps(arg0->spr48, 2, (s32) (sx - F(4.0)) + 0x10, (s32) (sy * F(0.5) + F(104.0) + F(4.0)) + 8, 9, 0x39, 0);
                uvSprtDraw(arg0->spr48);
                if (!behind) {
                    applySpriteProps(arg0->spr38, 2, (s32) (px * F(144.0) + F(144.0) - F(8.0) + F(16.0)), (q = F(1.5), (s32) (py * F(104.0) * F(0.5) + F(104.0) * q + F(7.0) + F(16.0))), 0);
                    uvSprtDraw(arg0->spr38);
                }
            }
        } else {
            x1 = sx + 0xC;
            y1 = sy + 4;
            applySpriteProps(arg0->spr44, 2, x1, y1, 9, 0x39, 0);
            uvSprtDraw(arg0->spr44);
            if (!D_803267F8) {
                beep = 1;
                D_803267F8 = 1;
            }
            if (!behind) {
                x2 = (s32) (px * F(144.0) + F(144.0) - F(8.0)) + 0x10;
                y2 = (s32) (py * F(104.0) + F(104.0) + F(7.0)) + 0x10;
                applySpriteProps(arg0->spr34, 2, x2, y2, 0);
                uvSprtDraw(arg0->spr34);
                dx = ABSD(p, q, x2 + F(8.0), x1 + F(4.5));
                dy = ABSD(p, q, y2 + F(8.0), y1 + F(4.5));
                if (dx < F(12.5) && dy < F(12.5)) {
                    hit = 1;
                }
            }
        }
        if (hit) {
            if (startSoundEmitter(arg0->world->sound, &arg0->snd2, 0x2A, sumVarArgs(0x1388, 0), 0x38)) {
                setVehicleSlotFlag(arg0->world->sound, &arg0->snd2, 0);
            }
        }
        if (beep) {
            startSoundEmitter(arg0->world->sound, &arg0->snd1, 0x36, sumVarArgs(0x1388, 0), 0x38);
        }
    }
}
