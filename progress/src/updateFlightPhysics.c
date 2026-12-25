typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { f32 x; f32 y; f32 z; } Vec3;
typedef struct {
    f32 f0; f32 f4; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; u8 pad1C[3]; u8 f1F; f32 f20; f32 f24; f32 f28; union { Mtx4 mtx; struct { f32 pad[12]; Vec3 pos; f32 w; } t; } u;
    f32 f6C; f32 f70; f32 f74; f32 f78; f32 f7C; f32 f80; f32 f84; f32 f88; f32 f8C; f32 f90; f32 f94; f32 f98; f32 f9C;
    f32 fA0; f32 fA4; u8 fA8; u8 padA9; u16 fAA; u8 padAC[0x30]; s32 fDC; f32 fE0; f32 fE4; f32 fE8; f32 fEC; s32 fF0; f32 fF4;
} Flight;
typedef struct { u8 pad0[0x7168]; s32 mode; } Slot;

f32 absFloat(f32);
f32 approxAtan2(f32, f32);
void copyRotation3x3(Mtx4 *, Mtx4 *);
f32 f32Sqrt(f32);
f32 fastSin(f32);
f32 getStageMaxValue(Slot *, f32, f32);
void math_mtx4Identity(Mtx4 *);
void math_mtx4Mult(Mtx4 *, Mtx4 *, Mtx4 *);
void mtxGetPosAndAngles(Mtx4 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void mtxRotateAxis(Mtx4 *, f32, s32);
void mtxSetFromPosAngles(f32, f32, f32, f32, f32, f32, Mtx4 *);
void mtxTranslateBy(Mtx4 *, f32, f32, f32);
void quatToMatrix(Mtx4 *, f32, f32, f32, f32);
void scaleVec3(Vec3 *, Vec3 *, f32);
void transposeRotMtx(Mtx4 *, Mtx4 *);
f32 vec3Length(Vec3 *);
extern Slot *gSlotBaseCopy;
#define F(x) ((f32) x)
#define ABS(ab, x) (((x) > F(0.0)) ? (ab = (x)) : (ab = -(x)), ab)

/* Advances a flight's pitch, roll, yaw, speed and altitude for one frame of dt, using bank-angle lift on the normal path or a simpler ground-style update when the craft is grounded. */ void updateFlightPhysics(Flight *flight, s32 arg1, f32 dt) {
    f32 x;
    f32 y;
    f32 z;
    f32 maxG;
    f32 acc;
    f32 spd;
    f32 pad174[3];
    f32 ab;
    f32 pad164[3];
    f32 t;
    f32 t2;
    f32 c;
    f32 r;
    f32 r2;
    f32 d;
    f32 m;
    f32 b;
    f32 hi;
    f32 lo;
    f32 k;
    f32 pad12C[2];
    f64 dr;
    f64 dp;
    f64 dq;
    f32 junk;
    f32 s;
    f32 w;
    f32 e;
    f32 len;
    f32 cosw;
    f32 padF4;
    Vec3 v;
    Vec3 axis;
    Mtx4 q;
    Mtx4 m1;
    f32 lim;
    f32 acc2;

    if (!flight->fDC) {
        mtxRotateAxis(&flight->u.mtx, flight->f20, 0x7A);
        mtxRotateAxis(&flight->u.mtx, flight->f24, 0x78);
        mtxRotateAxis(&flight->u.mtx, flight->f28, 0x79);
        flight->fDC = 1;
    }
    flight->fA4 = flight->fE0 * (flight->f10 / flight->fA0);
    if (flight->fA4 > flight->fE0) {
        flight->fA4 = flight->fE0;
    }
    if (!flight->fA8) {
        if (flight->f10 < flight->f98) {
            flight->f10 = flight->f98;
        }
        if (flight->f10 >= flight->fA0) {
            maxG = flight->f94;
        } else {
            maxG = (flight->f10 - flight->f9C) / (flight->fA0 - flight->f9C) * (flight->f94 - F(1.0)) + F(1.0);
        }
        if (maxG < F(1.0)) {
            maxG = F(1.0);
        }
        if (flight->f8C != flight->f14) {
            flight->f88 = flight->f14 - flight->f8C;
            acc = flight->f18;
            if (flight->fF0 == 1) {
                acc *= F(3.0);
            } else if (flight->fF0 == 2) {
                acc *= F(6.0);
            }
            if (ABS(ab, flight->f88) > acc * dt) {
                if (flight->f88 > F(0.0)) {
                    flight->f8C += acc * dt;
                } else {
                    flight->f8C -= acc * dt;
                }
            } else {
                flight->f8C = flight->f14;
            }
            do { } while (0);
        }
        if (flight->fF0 == 2) {
            if (flight->f8C < flight->f98 * F(0.5)) {
                flight->f8C = flight->f98 * F(0.5);
            }
        } else {
            if (flight->f8C < flight->f98) {
                flight->f8C = flight->f98;
            }
        }
        spd = flight->f8C - (absFloat(flight->f90) - F(1.0)) / flight->f94 * (flight->fC - flight->fA0);
        spd -= ABS(ab, flight->fF4 * F(20.0));
        if (flight->fF0 == 2) {
            if (spd < flight->f98 * F(0.5)) {
                spd = flight->f98 * F(0.5);
            }
        } else {
            if (spd < flight->f98) {
                spd = flight->f98;
            }
        }
        if (spd != flight->f10) {
            flight->f88 = spd - flight->f10;
            acc2 = flight->f18;
            if (flight->fF0 == 1) {
                acc2 *= F(0.5);
            } else if (flight->fF0 == 2) {
                acc2 *= F(1.0);
            }
            if (ABS(ab, flight->f88) > acc2 * F(5.0) * dt) {
                if (flight->f88 > F(0.0)) {
                    flight->f10 += acc2 * dt;
                } else {
                    flight->f10 -= acc2 * dt;
                }
            } else {
                flight->f10 = spd;
            }
        }
        c = fastSin(-flight->f24) * flight->fC * F(0.5);
        ab = spd + c - flight->f10;
        flight->f10 += ab * F(0.01);
        if (flight->fAA != 2 || flight->f1F) {
            flight->f6C = f32Sqrt(maxG * maxG - F(1.0)) * 9.8 / flight->f10;
            t2 = flight->f6C * flight->f7C;
            t = flight->f10 * t2 * F(0.10204082);
            ab = F(1.0) / f32Sqrt(t * t + F(1.0));
            ab = approxAtan2(t * ab, ab) - flight->f28;
            r = ab;
            r *= flight->fA4;
            if (r > flight->fA4) {
                r = flight->fA4;
            } else if (r < -flight->fA4) {
                r = -flight->fA4;
            }
            r2 = (r - flight->fE4) / dt;
            if (r2 > flight->fE8) {
                r2 = flight->fE8;
            } else if (r2 < -flight->fE8) {
                r2 = -flight->fE8;
            }
            r = r2 * dt + flight->fE4;
            flight->f84 = r * dt + flight->f28;
            flight->fE4 = r;
            ab = fastSin(flight->f84 + F(1.5707964));
            flight->f70 = fastSin(flight->f84) * F(9.8) / (ab * flight->f10);
            if (flight->f70 > flight->f6C) {
                flight->f70 = flight->f6C;
            } else if (flight->f70 < -flight->f6C) {
                flight->f70 = -flight->f6C;
            }
            flight->f90 = f32Sqrt(flight->f10 * flight->f70 / F(9.8) * (flight->f10 * flight->f70 / F(9.8)) + F(1.0));
            if (flight->f90 > maxG) {
                flight->f90 = maxG;
            }
            d = flight->f78 - flight->f80;
            if (ABS(ab, d) > (t2 = flight->f74 * dt)) {
                if (d > F(0.0)) {
                    flight->f78 -= t2;
                } else {
                    flight->f78 += t2;
                }
            } else {
                flight->f78 = flight->f80;
            }
            ab = f32Sqrt(maxG * maxG - F(1.0)) * 9.8 / flight->f10;
            if (flight->f78 > ab) {
                flight->f78 = ab;
            } else if (flight->f78 < -ab) {
                flight->f78 = -ab;
            }
            hi = (hi = F(1.5)) * (F(2000.0) - flight->u.t.pos.z) * F(0.0006666666);
            lo = -F(1.0);
            if (gSlotBaseCopy->mode == 4) {
                lo = (lo = -F(1.5)) * flight->u.t.pos.z * F(0.0006666666);
            }
            t2 = hi - flight->f24;
            t = lo - flight->f24;
            if (flight->f80 <= F(0.0)) {
                r = t2 * F(2.0);
                if (r > F(1.0)) {
                    r = F(1.0);
                }
            } else {
                r = -t * F(2.0);
                if (r > F(1.0)) {
                    r = F(1.0);
                }
            }
            flight->f78 *= r;
            if (flight->f78 > t2 && flight->f80 <= F(0.0)) {
                flight->f78 = t2;
            } else if (flight->f78 < t && flight->f80 >= F(0.0)) {
                flight->f78 = t;
            }
            if (ab == F(0.0)) {
                ab = F(0.001);
            }
            flight->f90 += -flight->f78 / ab * maxG;
            if (flight->f90 > maxG) {
                flight->f90 = maxG;
            }
            flight->f28 = flight->f84;
            flight->f20 += dt * -F(1.0) * flight->f70;
            flight->f20 += F(0.0174533) * (flight->fF4 * F(10.0) * dt * fastSin(flight->f28 + F(1.5707964)));
            flight->f24 += dt * -F(1.0) * flight->f78;
            if (flight->f10 < flight->f98) {
                flight->f24 += F(0.0174533) * (-ABS(ab, flight->fF4) * F(10.0) * dt);
            }
            if (flight->f24 > hi) {
                flight->f24 = hi;
            } else if (flight->f24 < lo) {
                flight->f24 = lo;
            }
        } else {
            w = fastSin(flight->f24 + F(1.5707964)) * -F(9.8) / flight->f10;
            dp = fastSin(flight->f28 + F(1.5707964)) * w;
            s = fastSin(flight->f28);
            if (flight->f10 < flight->f98) {
                flight->f90 = flight->f10 / flight->f98;
            }
            dr = (f64) (s * w) + F(0.0174533) * (flight->fF4 * F(10.0) * (F(1.0) - flight->f90 / maxG));
            e = flight->f80 - flight->fEC;
            if (e > F(2.0) * dt) {
                flight->f80 = flight->fEC + F(2.0) * dt;
            } else if (e < -F(2.0) * dt) {
                flight->f80 = flight->fEC - F(2.0) * dt;
            }
            flight->fEC = flight->f80;
            if (flight->f80 > F(0.0)) {
                flight->f80 *= F(0.8);
            }
            flight->f90 = -flight->f80 * (maxG - F(1.0)) + F(1.0);
            dp += F(9.8) * flight->f90 / flight->f10;
            dq = flight->f7C * flight->fA4 - fastSin(flight->f28) * F(0.1);
            ab = F(0.5);
            if (dq - flight->fE4 > ab) {
                dq = flight->fE4 + ab;
            } else if (dq - flight->fE4 < -ab) {
                dq = flight->fE4 - ab;
            }
            s = dq;
            flight->fE4 = s;
            x = flight->u.t.pos.x;
            y = flight->u.t.pos.y;
            z = flight->u.t.pos.z;
            v.x = dp;
            v.y = s;
            v.z = dr;
            len = vec3Length(&v);
            if (len != F(0.0)) {
                scaleVec3(&axis, &v, F(1.0) / len);
                len *= F(0.5) * dt;
                cosw = fastSin(len + F(1.5707964));
                s = fastSin(len);
                quatToMatrix(&q, s * axis.x, s * axis.y, s * axis.z, cosw);
m1.m[3][2] = F(0.0); m1.m[3][1] = F(0.0); m1.m[3][0] = F(0.0);
m1.m[2][3] = F(0.0); m1.m[1][3] = F(0.0); m1.m[0][3] = F(0.0);
m1.m[3][3] = F(1.0);
                transposeRotMtx(&m1, &q);
                math_mtx4Mult(&m1, &flight->u.mtx, &m1);
                copyRotation3x3(&flight->u.mtx, &m1);
            }
            mtxGetPosAndAngles(&flight->u.mtx, &junk, &junk, &junk, &flight->f20, &flight->f24, &flight->f28);
            if (z > F(2000.0)) {
                z = F(2000.0);
            }
            if (z > F(1000.0)) {
                r = f32Sqrt((F(2001.0) - z) * F(0.001)) * F(1.5707963);
            } else {
                r = F(1.5707963);
            }
            if (flight->f24 > r) {
                flight->f24 = r;
                mtxSetFromPosAngles(x, y, z, flight->f20, flight->f24, flight->f28, &flight->u.mtx);
            }
            if (gSlotBaseCopy->mode == 4) {
                if (z < F(1.0)) {
                    z = F(1.0);
                }
                if (z < F(500.0)) {
                    t2 = f32Sqrt(z * F(0.002)) * -F(1.5707963);
                } else {
                    t2 = -F(1.5707963);
                }
                if (flight->f24 < t2) {
                    flight->f24 = t2;
                    mtxSetFromPosAngles(x, y, z, flight->f20, flight->f24, flight->f28, &flight->u.mtx);
                }
            }
            flight->u.t.pos.x = x;
            flight->u.t.pos.y = y;
            flight->u.t.pos.z = z;
        }
    } else {
        flight->f10 = F(0.0);
        flight->f20 += dt * -F(1.0) * flight->f7C;
        flight->f24 = -flight->f80;
        flight->f28 = F(0.0);
    }
    if (flight->fAA != 2 || flight->fA8 || flight->f1F) {
        x = flight->u.t.pos.x;
        y = flight->u.t.pos.y;
        z = flight->u.t.pos.z;
        math_mtx4Identity(&flight->u.mtx);
        flight->u.t.pos.x = x;
        flight->u.t.pos.y = y;
        flight->u.t.pos.z = z;
        mtxRotateAxis(&flight->u.mtx, flight->f20, 0x7A);
        mtxRotateAxis(&flight->u.mtx, flight->f24, 0x78);
        mtxRotateAxis(&flight->u.mtx, flight->f28, 0x79);
    }
    mtxTranslateBy(&flight->u.mtx, F(0.0), flight->f10 * dt, F(0.0));
    flight->f4 = getStageMaxValue(gSlotBaseCopy, flight->u.t.pos.x, flight->u.t.pos.y);
    flight->f8 = flight->u.t.pos.z - flight->f4;
}
