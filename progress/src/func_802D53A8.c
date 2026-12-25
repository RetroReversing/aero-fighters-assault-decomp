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

void func_802D53A8(Flight *arg0, s32 arg1, f32 arg2) {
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

    if (!arg0->fDC) {
        mtxRotateAxis(&arg0->u.mtx, arg0->f20, 0x7A);
        mtxRotateAxis(&arg0->u.mtx, arg0->f24, 0x78);
        mtxRotateAxis(&arg0->u.mtx, arg0->f28, 0x79);
        arg0->fDC = 1;
    }
    arg0->fA4 = arg0->fE0 * (arg0->f10 / arg0->fA0);
    if (arg0->fA4 > arg0->fE0) {
        arg0->fA4 = arg0->fE0;
    }
    if (!arg0->fA8) {
        if (arg0->f10 < arg0->f98) {
            arg0->f10 = arg0->f98;
        }
        if (arg0->f10 >= arg0->fA0) {
            maxG = arg0->f94;
        } else {
            maxG = (arg0->f10 - arg0->f9C) / (arg0->fA0 - arg0->f9C) * (arg0->f94 - F(1.0)) + F(1.0);
        }
        if (maxG < F(1.0)) {
            maxG = F(1.0);
        }
        if (arg0->f8C != arg0->f14) {
            arg0->f88 = arg0->f14 - arg0->f8C;
            acc = arg0->f18;
            if (arg0->fF0 == 1) {
                acc *= F(3.0);
            } else if (arg0->fF0 == 2) {
                acc *= F(6.0);
            }
            if (ABS(ab, arg0->f88) > acc * arg2) {
                if (arg0->f88 > F(0.0)) {
                    arg0->f8C += acc * arg2;
                } else {
                    arg0->f8C -= acc * arg2;
                }
            } else {
                arg0->f8C = arg0->f14;
            }
            do { } while (0);
        }
        if (arg0->fF0 == 2) {
            if (arg0->f8C < arg0->f98 * F(0.5)) {
                arg0->f8C = arg0->f98 * F(0.5);
            }
        } else {
            if (arg0->f8C < arg0->f98) {
                arg0->f8C = arg0->f98;
            }
        }
        spd = arg0->f8C - (absFloat(arg0->f90) - F(1.0)) / arg0->f94 * (arg0->fC - arg0->fA0);
        spd -= ABS(ab, arg0->fF4 * F(20.0));
        if (arg0->fF0 == 2) {
            if (spd < arg0->f98 * F(0.5)) {
                spd = arg0->f98 * F(0.5);
            }
        } else {
            if (spd < arg0->f98) {
                spd = arg0->f98;
            }
        }
        if (spd != arg0->f10) {
            arg0->f88 = spd - arg0->f10;
            acc2 = arg0->f18;
            if (arg0->fF0 == 1) {
                acc2 *= F(0.5);
            } else if (arg0->fF0 == 2) {
                acc2 *= F(1.0);
            }
            if (ABS(ab, arg0->f88) > acc2 * F(5.0) * arg2) {
                if (arg0->f88 > F(0.0)) {
                    arg0->f10 += acc2 * arg2;
                } else {
                    arg0->f10 -= acc2 * arg2;
                }
            } else {
                arg0->f10 = spd;
            }
        }
        c = fastSin(-arg0->f24) * arg0->fC * F(0.5);
        ab = spd + c - arg0->f10;
        arg0->f10 += ab * F(0.01);
        if (arg0->fAA != 2 || arg0->f1F) {
            arg0->f6C = f32Sqrt(maxG * maxG - F(1.0)) * 9.8 / arg0->f10;
            t2 = arg0->f6C * arg0->f7C;
            t = arg0->f10 * t2 * F(0.10204082);
            ab = F(1.0) / f32Sqrt(t * t + F(1.0));
            ab = approxAtan2(t * ab, ab) - arg0->f28;
            r = ab;
            r *= arg0->fA4;
            if (r > arg0->fA4) {
                r = arg0->fA4;
            } else if (r < -arg0->fA4) {
                r = -arg0->fA4;
            }
            r2 = (r - arg0->fE4) / arg2;
            if (r2 > arg0->fE8) {
                r2 = arg0->fE8;
            } else if (r2 < -arg0->fE8) {
                r2 = -arg0->fE8;
            }
            r = r2 * arg2 + arg0->fE4;
            arg0->f84 = r * arg2 + arg0->f28;
            arg0->fE4 = r;
            ab = fastSin(arg0->f84 + F(1.5707964));
            arg0->f70 = fastSin(arg0->f84) * F(9.8) / (ab * arg0->f10);
            if (arg0->f70 > arg0->f6C) {
                arg0->f70 = arg0->f6C;
            } else if (arg0->f70 < -arg0->f6C) {
                arg0->f70 = -arg0->f6C;
            }
            arg0->f90 = f32Sqrt(arg0->f10 * arg0->f70 / F(9.8) * (arg0->f10 * arg0->f70 / F(9.8)) + F(1.0));
            if (arg0->f90 > maxG) {
                arg0->f90 = maxG;
            }
            d = arg0->f78 - arg0->f80;
            if (ABS(ab, d) > (t2 = arg0->f74 * arg2)) {
                if (d > F(0.0)) {
                    arg0->f78 -= t2;
                } else {
                    arg0->f78 += t2;
                }
            } else {
                arg0->f78 = arg0->f80;
            }
            ab = f32Sqrt(maxG * maxG - F(1.0)) * 9.8 / arg0->f10;
            if (arg0->f78 > ab) {
                arg0->f78 = ab;
            } else if (arg0->f78 < -ab) {
                arg0->f78 = -ab;
            }
            hi = (hi = F(1.5)) * (F(2000.0) - arg0->u.t.pos.z) * F(0.0006666666);
            lo = -F(1.0);
            if (gSlotBaseCopy->mode == 4) {
                lo = (lo = -F(1.5)) * arg0->u.t.pos.z * F(0.0006666666);
            }
            t2 = hi - arg0->f24;
            t = lo - arg0->f24;
            if (arg0->f80 <= F(0.0)) {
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
            arg0->f78 *= r;
            if (arg0->f78 > t2 && arg0->f80 <= F(0.0)) {
                arg0->f78 = t2;
            } else if (arg0->f78 < t && arg0->f80 >= F(0.0)) {
                arg0->f78 = t;
            }
            if (ab == F(0.0)) {
                ab = F(0.001);
            }
            arg0->f90 += -arg0->f78 / ab * maxG;
            if (arg0->f90 > maxG) {
                arg0->f90 = maxG;
            }
            arg0->f28 = arg0->f84;
            arg0->f20 += arg2 * -F(1.0) * arg0->f70;
            arg0->f20 += F(0.0174533) * (arg0->fF4 * F(10.0) * arg2 * fastSin(arg0->f28 + F(1.5707964)));
            arg0->f24 += arg2 * -F(1.0) * arg0->f78;
            if (arg0->f10 < arg0->f98) {
                arg0->f24 += F(0.0174533) * (-ABS(ab, arg0->fF4) * F(10.0) * arg2);
            }
            if (arg0->f24 > hi) {
                arg0->f24 = hi;
            } else if (arg0->f24 < lo) {
                arg0->f24 = lo;
            }
        } else {
            w = fastSin(arg0->f24 + F(1.5707964)) * -F(9.8) / arg0->f10;
            dp = fastSin(arg0->f28 + F(1.5707964)) * w;
            s = fastSin(arg0->f28);
            if (arg0->f10 < arg0->f98) {
                arg0->f90 = arg0->f10 / arg0->f98;
            }
            dr = (f64) (s * w) + F(0.0174533) * (arg0->fF4 * F(10.0) * (F(1.0) - arg0->f90 / maxG));
            e = arg0->f80 - arg0->fEC;
            if (e > F(2.0) * arg2) {
                arg0->f80 = arg0->fEC + F(2.0) * arg2;
            } else if (e < -F(2.0) * arg2) {
                arg0->f80 = arg0->fEC - F(2.0) * arg2;
            }
            arg0->fEC = arg0->f80;
            if (arg0->f80 > F(0.0)) {
                arg0->f80 *= F(0.8);
            }
            arg0->f90 = -arg0->f80 * (maxG - F(1.0)) + F(1.0);
            dp += F(9.8) * arg0->f90 / arg0->f10;
            dq = arg0->f7C * arg0->fA4 - fastSin(arg0->f28) * F(0.1);
            ab = F(0.5);
            if (dq - arg0->fE4 > ab) {
                dq = arg0->fE4 + ab;
            } else if (dq - arg0->fE4 < -ab) {
                dq = arg0->fE4 - ab;
            }
            s = dq;
            arg0->fE4 = s;
            x = arg0->u.t.pos.x;
            y = arg0->u.t.pos.y;
            z = arg0->u.t.pos.z;
            v.x = dp;
            v.y = s;
            v.z = dr;
            len = vec3Length(&v);
            if (len != F(0.0)) {
                scaleVec3(&axis, &v, F(1.0) / len);
                len *= F(0.5) * arg2;
                cosw = fastSin(len + F(1.5707964));
                s = fastSin(len);
                quatToMatrix(&q, s * axis.x, s * axis.y, s * axis.z, cosw);
m1.m[3][2] = F(0.0); m1.m[3][1] = F(0.0); m1.m[3][0] = F(0.0);
m1.m[2][3] = F(0.0); m1.m[1][3] = F(0.0); m1.m[0][3] = F(0.0);
m1.m[3][3] = F(1.0);
                transposeRotMtx(&m1, &q);
                math_mtx4Mult(&m1, &arg0->u.mtx, &m1);
                copyRotation3x3(&arg0->u.mtx, &m1);
            }
            mtxGetPosAndAngles(&arg0->u.mtx, &junk, &junk, &junk, &arg0->f20, &arg0->f24, &arg0->f28);
            if (z > F(2000.0)) {
                z = F(2000.0);
            }
            if (z > F(1000.0)) {
                r = f32Sqrt((F(2001.0) - z) * F(0.001)) * F(1.5707963);
            } else {
                r = F(1.5707963);
            }
            if (arg0->f24 > r) {
                arg0->f24 = r;
                mtxSetFromPosAngles(x, y, z, arg0->f20, arg0->f24, arg0->f28, &arg0->u.mtx);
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
                if (arg0->f24 < t2) {
                    arg0->f24 = t2;
                    mtxSetFromPosAngles(x, y, z, arg0->f20, arg0->f24, arg0->f28, &arg0->u.mtx);
                }
            }
            arg0->u.t.pos.x = x;
            arg0->u.t.pos.y = y;
            arg0->u.t.pos.z = z;
        }
    } else {
        arg0->f10 = F(0.0);
        arg0->f20 += arg2 * -F(1.0) * arg0->f7C;
        arg0->f24 = -arg0->f80;
        arg0->f28 = F(0.0);
    }
    if (arg0->fAA != 2 || arg0->fA8 || arg0->f1F) {
        x = arg0->u.t.pos.x;
        y = arg0->u.t.pos.y;
        z = arg0->u.t.pos.z;
        math_mtx4Identity(&arg0->u.mtx);
        arg0->u.t.pos.x = x;
        arg0->u.t.pos.y = y;
        arg0->u.t.pos.z = z;
        mtxRotateAxis(&arg0->u.mtx, arg0->f20, 0x7A);
        mtxRotateAxis(&arg0->u.mtx, arg0->f24, 0x78);
        mtxRotateAxis(&arg0->u.mtx, arg0->f28, 0x79);
    }
    mtxTranslateBy(&arg0->u.mtx, F(0.0), arg0->f10 * arg2, F(0.0));
    arg0->f4 = getStageMaxValue(gSlotBaseCopy, arg0->u.t.pos.x, arg0->u.t.pos.y);
    arg0->f8 = arg0->u.t.pos.z - arg0->f4;
}
