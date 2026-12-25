typedef struct { f32 x, y, z; } Vec3;
typedef f32 Mtx4[4][4];
typedef struct { s16 d; s16 i; void *f; } Mptr;
#define VP(o, off) (*(Mptr **)((u8 *)(o) + (off)))
#define VCF(o, n) ((f32 (*)(u8 *))VP(o, 0xD8)[n].f)(VP(o, 0xD8)[n].d + (u8 *)(o))
typedef struct VehMgr { u8 pad0[0x32A8]; f32 f32A8; } VehMgr;
typedef struct Veh {
    s32 w0; s32 w4; u8 p8[4]; u8 *pC; u16 h10; u8 p12[6]; s32 w18; u8 p1C; u8 b1D; u8 p1E[2]; s32 w20; u8 b24;
    u8 p25[0x58 - 0x25]; f32 f58; u8 p5C[0x19C - 0x5C]; u8 b19C; u8 p19D[7]; u8 sub1A4[0x2A0 - 0x1A4];
    s32 w2A0; s32 w2A4; s32 w2A8; s32 w2AC; s32 w2B0; u8 p2B4[8]; Mtx4 m2BC; u8 p2FC[12]; Vec3 v308; u8 p314[0x364 - 0x314];
    u8 b364; u8 p365[0x3AC - 0x365]; Mtx4 m3AC; u8 p3EC[12]; Vec3 v3F8; u8 p404[0x454 - 0x404]; u8 b454; u8 p455[0x5D4 - 0x455];
    f32 f5D4; f32 f5D8; s32 w5DC; f32 f5E0; f32 f5E4; u8 b5E8; u8 p5E9[0x648 - 0x5E9]; u8 b648; u8 b649; s32 w64C; s32 w650; s32 w654;
    f32 f658; f32 f65C; u8 p660[0x798 - 0x660]; f32 f798; f32 f79C; f32 f7A0; f32 f7A4; f32 f7A8; f32 f7AC; f32 f7B0; f32 f7B4; f32 f7B8;
    f32 f7BC; f32 f7C0;
} Veh;
extern void *gSlotBase;
extern u8 sGameMode;
extern VehMgr *gVehicleManager;
void applyAnimLine(s32, s32, f32);
void applyEntityProps(s32, ...);
void getEntityPartMatrix(s32, s32, Mtx4);
void uvDobjGetPosm(s32, s32, Mtx4);
f32 getSelectorTableFloat(s32, s32);
void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 randomUnitFloat(void);
f32 randomFloat(void);
void triggerVehicleRumble(void *, void *, f32);
f32 getSlotBaseFloat(void *);
f32 getVehicleFrameTime(void *);
f32 angleDelta(f32, f32);
void mtxRotateAxis(void *, f32, u8);
void getObjPosition(void *, f32 *, f32 *, f32 *);
f32 getObjFloat10(void *);
f32 getSubObjectF32(void *);
f32 getObjFloat98(void *);
u8 getObjByte1F(void *);
u8 getObjByteA8(void *);
s16 getObjState(void *);
void updateEffectRamp(void *);
f32 updateTargetLinkAlt(void *);
void math_mtx4Identity(void *);

/* Updates a vehicle's animated parts for one frame: drives its wheel, tilt and steering lines from speed and steer input, then writes the part matrices and the model's transform. */ void updateVehicleAnim(Veh *this, void *baseMtx, f32 arg2, f32 steer) {
    Mtx4 m;
    f32 A[1];
    f32 pad158;
    f32 v154;
    f32 t;
    f32 a;
    f32 l;
    f32 r;
    f32 dt;
    u8 mode;
    Vec3 v130;
    Vec3 v124;
    f32 alt; f32 v11C; f32 v118;
    s32 pad1[10];
    f32 px;
    f32 py;
    f32 pz;
    f32 rz;
    f32 ry;
    f32 d;
    f32 e;
    f32 s;
    s32 gm;
    f32 df, two, sb, one;
    s32 pad5[3];
    Vec3 lim;
    f32 x, y, z;
    Vec3 tmp;
    s32 pad4[3];
    Mtx4 m2;
    f32 ang;
    f32 mx;
    f32 my;
    f32 mz;

    dt = getVehicleFrameTime(gVehicleManager);
    mode = sGameMode;
    mtxCopy(m, baseMtx);
    v154 = getObjFloat10(this->sub1A4);
    if (v154 == 0.0f) {
        mtxCopy(m, baseMtx);
        getEntityPartMatrix(this->w4, 0, m);
    } else {
        alt = (updateTargetLinkAlt(this) - 1.0f) * 0.03f;
        if ((v154 - (v154 * arg2)) == (v154 - (v154 * arg2))) {} if ((2.0f - (v154 + arg2)) == (2.0f - (v154 + arg2))) {}
        v11C = getObjFloat98(this->sub1A4);
        v118 = getSubObjectF32(this->sub1A4);
        if (v11C) {}
        d = alt - this->f5E0;
        t = this->f5E0 + d * 0.1f;
        this->f5E0 = t;
        A[0] = t;
        if (getObjByteA8(this->sub1A4)) {
            this->f5E0 = 0.0f;
        }
        if (this->b24) {
            this->b648 = 0;
            this->b649 = 0;
            this->w64C = 0;
            this->w650 = 0;
            this->f658 = 0.0f;
        }
        if (this->b648) {
            if (this->w650 == 0) {
                if (this->f658 > 1.570797f && this->f658 < 1.6580635f) {
                    if (getSelectorTableFloat(this->w20, 1) > -0.95f) {
                        this->w650 = 1;
                        this->b649 = 1;
                    }
if (1) {}
                }
                if (this->f658 > 4.712391f) {
                    this->f658 += 1.5707964f * dt * (380.0f - 57.29578f * this->f658) * 0.009090909f;
                } else {
                    this->f658 += 1.5707964f * dt;
                }
                if (this->f658 > 6.283188f) {
                    this->b648 = 0;
                    this->f658 = 0.0f;
                }
                A[0] += this->f658;
            } else if (this->w650 == 1) {
                if (this->b649) {
                    if (this->f658 < 2.0943959f) {
                        this->f658 += 1.5707964f * dt * (140.0f - 57.29578f * this->f658) * 0.02f;
                    } else {
                        this->b649 = 0;
                    }
                } else if (this->f658 > 1.570797f) {
                    this->f658 -= 1.5707964f * dt * (140.0f - 57.29578f * this->f658) * 0.02f;
                } else if (this->f658 < 0.52359897f) {
                    this->f658 -= 1.5707964f * dt * (20.0f + 57.29578f * this->f658) * 0.02f;
                } else {
                    this->f658 -= 1.5707964f * dt;
                }
                if (this->f658 < 0.0f) {
                    this->b648 = 0;
                    this->f658 = 0.0f;
                }
                A[0] += this->f658;
            } else if (this->w650 == 2 || this->w650 == 3) {
                d = (x = VCF(this->pC, 8), angleDelta(this->f65C, x)) > 0.0f ? (x = VCF(this->pC, 8), angleDelta(this->f65C, x)) : -(x = VCF(this->pC, 8), angleDelta(this->f65C, x));
                if (d < 0.7853985f) {
                    this->b648 = 0;
                }
            }
        }
        mtxRotateAxis(m, A[0], 'x');
        if (this->h10 != 2) {
            getObjPosition(this->pC, &px, &py, &pz);
            x = VCF(this->pC, 13) * 0.5f * py;
            this->f5E4 += 0.1f * (x - this->f5E4);
            mtxRotateAxis(m, this->f5E4, 'y');
        }
        getEntityPartMatrix(this->w4, 0, m);
    }
    if (this->w18 == 3) {
        s = (v154 - 85.0f) * 0.011764706f;
        t = s;
        if (s < 0.0f) {
            t = 0.0f;
        } else if (s > 1.0f) {
            t = 1.0f;
        }
        if (t > 1.0f) {
            t = 1.0f;
        }
        applyAnimLine(this->w4, 0x13, t);
    }
    if (this->b1D || mode == 0x1E) {
        if (this->h10 != 2 || mode == 0x1E || getObjByte1F(this->pC)) {
            d = this->f5D4 - arg2;
            if (this->w5DC > 10) {
                this->f5D4 = arg2;
                this->w5DC = 0;
            }
            this->w5DC++;
            a = -(d * 0.5f + 1.0f) * 0.5f;
            df = this->f5D8 - a;
            if (df > 0.0f) d = df;
            else d = -df;
            if (d > 0.05f) {
                if (df > 0.0f) {
                    a = this->f5D8 - 0.05f;
                } else {
                    a = this->f5D8 + 0.05f;
                }
            }
            this->f5D8 = a;
            if (this->w2A0 >= 0) {
                applyAnimLine(this->w4, this->w2A0, a);
            }
            two = 2.0f;
            t = 1.0f - (steer + 1.0f) * 0.5f;
            if (arg2 > 0.0f) d = arg2;
            else d = -arg2;
            t += d / two;
            l = t;
            r = t;
            if (this->b5E8) {
                s = a + 0.5f;
                l = t + s;
                r = t - s;
            } else if (this->w2B0 >= 0) {
                applyAnimLine(this->w4, this->w2B0, -a);
            }
            if (l > 1.0f) l = 1.0f;
            if (l < 0.0f) l = 0.0f;
            if (r > 1.0f) r = 1.0f;
            if (r < 0.0f) r = 0.0f;
            if (this->w2A4 >= 0) {
                applyAnimLine(this->w4, this->w2A4, l);
            }
            if (this->w2A8 >= 0) {
                applyAnimLine(this->w4, this->w2A8, r);
            }
        } else {
            a = getSelectorTableFloat(this->w20, 0);
            d = -getSelectorTableFloat(this->w20, 1);
            if (d) {}
            if (a >= 1.0f) a = 0.95f;
            if (a <= -1.0f) a = -0.95f;
            t = d * 0.5f;
            d = t;
            t = (t + 1.0f) * 0.5f;
            l = t;
            r = t;
            if (this->b5E8) {
                a *= 0.25f;
                l = t + a;
                r = t - a;
                s = a + 1.0f;
            } else {
                if (this->w2B0 >= 0) {
                    applyAnimLine(this->w4, this->w2B0, -(a + 1.0f) * 0.5f);
                }
                s = a + 1.0f;
            }
            a = s;
            if (a) {}
            a = a * 0.5f;
            if (this->w2A0 >= 0) {
                applyAnimLine(this->w4, this->w2A0, a);
            }
            if (this->w2A4 >= 0) {
                applyAnimLine(this->w4, this->w2A4, l);
            }
            if (this->w2A8 >= 0) {
                applyAnimLine(this->w4, this->w2A8, r);
            }
        }
        rz = (0, 0.0174533f) * (this->f7BC * 20.0f);
        ry = (0, 0.0174533f) * (this->f7C0 * 20.0f);
        mtxRotateAxis(m, rz, 'z');
        mtxRotateAxis(m, -(rz + ry), 'y');
        getEntityPartMatrix(this->w4, 0, m);
        if (this->w18 != 4) {
            one = 1.0f;
            if (this->f58 < 0.0f) this->f58 = 0.0f;
            if (this->f58 > one) this->f58 = one;
            t = this->f58 / one;
            if (t > one) t = one;
            if (this->w2AC >= 0) {
                applyAnimLine(this->w4, this->w2AC, t);
            }
            updateEffectRamp(this);
        }
        if (this->w18 == 2) {
            if (t > 0.0f) {
                applyEntityProps(this->w4, 2, 6, 0);
            } else {
                applyEntityProps(this->w4, 3, 6, 0);
            }
        }
        if (getObjState(this->sub1A4) > 0 && this->b19C == 0 && randomUnitFloat() < 0.15f) {
            triggerVehicleRumble(gVehicleManager, this, 0.5f);
        }
    } else {
        sb = getSlotBaseFloat(gSlotBase);
        gm = sGameMode;
        if (gm != 0x20 && sb < 60.0f) {
            s = (0, 0.1f) * ((50.0f / (sb + 1.0f)) - this->f798);
            d = (0, 0.1f) * ((50.0f / (sb + 1.0f)) - this->f79C);
            z = (0, 0.1f) * ((50.0f / (sb + 1.0f)) - this->f7A0);
            lim.x = s - this->f7A4;
            lim.y = d - this->f7A8;
            lim.z = z - this->f7AC;
            x = randomFloat() - 0.5f;
            this->f7B0 += x;
            x = randomFloat() - 0.5f;
            this->f7B4 += x;
            x = randomFloat() - 0.5f;
            this->f7B8 += x;
            if (this->f7B0 > lim.x) {
                this->f7B0 = lim.x;
            } else if (this->f7B0 < lim.x - (50.0f / (sb + 1.0f)) * 0.2f) {
                this->f7B0 = lim.x - (50.0f / (sb + 1.0f)) * 0.2f;
            }
            if (this->f7B4 > lim.y) {
                this->f7B4 = lim.y;
            } else {
                y = lim.y - (50.0f / (sb + 1.0f)) * 0.2f;
                if (y == y) {}
                if (this->f7B4 < lim.y - (50.0f / (sb + 1.0f)) * 0.2f) {
                    this->f7B4 = lim.y - (50.0f / (sb + 1.0f)) * 0.2f;
                }
            }
            if (this->f7B8 > lim.z) {
                this->f7B8 = lim.z;
            } else if (this->f7B8 < lim.z - (50.0f / (sb + 1.0f)) * 0.2f) {
                this->f7B8 = lim.z - (50.0f / (sb + 1.0f)) * 0.2f;
            }
            this->f7A4 += this->f7B0 * dt;
            this->f7A8 += this->f7B4 * dt;
            this->f7AC += this->f7B8 * dt;
            this->f798 += this->f7A4 * dt;
            this->f79C += this->f7A8 * dt;
            this->f7A0 += this->f7AC * dt;
            m[3][0] += this->f798;
            m[3][1] += this->f79C;
            m[3][2] += this->f7A0;
            mtxRotateAxis(m, this->f7AC * 0.02f, 'x');
            mtxRotateAxis(m, this->f7A4 * 0.02f, 'y');
            getEntityPartMatrix(this->w4, 0, m);
        }
    }
    v130 = (tmp = this->v308, tmp);
    if (1) {}
    v124 = (tmp = this->v3F8, tmp);
    mtxTranslateBy(m, v130.x * 0.1f, v130.y * 0.1f, v130.z * 0.1f);
    mtxTranslateBy(m, v124.x * 0.1f, v124.y * 0.1f, v124.z * 0.1f);
    mtxCopy(this->m2BC, m);
    this->b364 = 1;
    mtxCopy(this->m3AC, m);
    this->b454 = 1;
    if (this->w18 == 0x11) {
        ang = gVehicleManager->f32A8 * -2.0f;
        mtxCopy(m2, baseMtx);
        mtxRotateAxis(m2, -0.174533f, 'x');
        getEntityPartMatrix(this->w4, 0, m2);
        uvDobjGetPosm(this->w4, 1, m2);
        mx = m2[3][0];
        my = m2[3][1];
        mz = m2[3][2];
        math_mtx4Identity(m2);
        m2[3][0] = mx;
        m2[3][1] = my;
        m2[3][2] = mz;
        mtxRotateAxis(m2, ang, 'z');
        getEntityPartMatrix(this->w4, 1, m2);
    }
}
