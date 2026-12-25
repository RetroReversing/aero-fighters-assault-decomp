struct Leader {
    u8 pad0[0x1A0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void getMtx(f32 *m);
};
struct Wingman {
    s32 dobj;
    f32 ground;
    f32 height;
    u8 padC[0x20];
    f32 mtx[16];
    u8 pad6C[0xDC - 0x6C];
    Leader *leader;
    u8 active;
    s16 state;
    u8 step;
    f32 *angles;
    f32 radius;
    f32 timer;
    f32 period;
    f32 rate;
    f32 tx;
    f32 ty;
    f32 tz;
};
extern "C" {
f32 getVehicleHeading(void *);
void getEntityPartMatrix(s32, s32, f32 *);
void uvDobjGetPosm(s32, s32, f32 *);
f32 getStageMaxValue(void *, f32, f32);
f32 fastSin(f32);
extern void *gSlotBaseCopy;
}
static inline f32 absf(f32 v) { return v > 0.0f ? v : -v; }
/* Moves a wingman toward its formation slot behind the leader, clamping its position and snapping its height to the ground. */ extern "C" void updateWingmanFormation(Wingman *w, f32 now, f32 dt) {
    f32 m[16]; f32 x; f32 y; f32 z; f32 t; f32 inv; f32 dx; f32 dy; f32 dist; f32 push; f32 side;
    if (w->active) {
        w->leader->getMtx(m);
        uvDobjGetPosm(w->dobj, 0, w->mtx);
        if (w->state == 4) {
            x = w->mtx[12];
            y = w->mtx[13];
            z = w->mtx[14];
            y += 75.0f * dt;
            z -= 100.0f * dt;
        } else {
            if (w->state == 3) {
                w->tx = m[12];
                w->ty = m[13];
                w->tz = m[14];
            } else {
                w->timer += dt;
                if (w->timer > w->period) {
                    f32 heading = getVehicleHeading(w->leader) * 57.29578f;
                    w->tx = m[12] - fastSin(0.0174533f * (heading + w->angles[w->step])) * w->radius;
                    w->ty = fastSin(0.0174533f * (heading + w->angles[w->step]) + 1.5707964f) * w->radius + m[13];
                    w->tz = m[14];
                    w->step++;
                    w->timer = 0.0f;
                }
            }
            t = w->rate * dt; inv = 1.0f - t;
            x = inv * w->mtx[12] + t * w->tx;
            y = inv * w->mtx[13] + t * w->ty;
            z = inv * w->mtx[14] + t * w->tz;
            if (x < -4000.0f) { x = -4000.0f; } else if (x > 4000.0f) { x = 4000.0f; }
            if (y < -4000.0f) { y = -4000.0f; } else if (y > 4000.0f) { y = 4000.0f; }
            if (z < 500.0f) { z = 500.0f; } else if (z > 1500.0f) { z = 1500.0f; }
            dx = x - m[12];
            dy = y - m[13];
            if (absf(dx) < 75.0f) {
                dist = absf(dx); push = 75.0f - dist;
                side = y >= 0.0f ? 1.0f : -1.0f; y += side * push;
            } else if (absf(dy) < 75.0f) {
                dist = absf(dy); push = 75.0f - dist;
                side = x >= 0.0f ? 1.0f : -1.0f; x += side * push;
            }
        }
        w->mtx[12] = x;
        w->mtx[13] = y;
        w->mtx[14] = z;
        w->ground = getStageMaxValue(gSlotBaseCopy, x, y);
        w->height = w->mtx[14] - w->ground;
        getEntityPartMatrix(w->dobj, 0, w->mtx);
    }
}
