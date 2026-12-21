void getChanMatrix();
f32 randomUnitFloat();
void copyMtxFromBase();
f32 fastSin(f32);
s32 transformVec3ByMtx();
extern char D_80323490[];

typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 m[4][4]; } Mtx4;

typedef struct {
    u8 pad0[0x44];
    f32 f44, f48, f4C;
    u8 pad1[0x60];
    void *vtable;
    u8 pad2[0x68];
} Part;

typedef struct {
    u8 pad0[0x44];
    f32 f44, f48, f4C;
    u8 pad1[0xA0];
    Part parts[15];
    Vec3 vel[15];
    Vec3 pos[15];
    u8 pad2[4];
    f32 scale;
} Effect;

/* Initialises an explosion effect of the given power: sets its size, then places 15 burst particles on a ring with random velocities and starts their sound and particle emitters. */
void initExplosionEffect(Effect *effect, f32 power) {
    Mtx4 camMtx; Mtx4 partMtx; f32 r1; f32 c; f32 r2; f32 angle; f32 s; s32 i; s8 *s1; Vec3 *v; Vec3 *p; void *vt; s8 *partBase; s32 pb0, pb1, pb2, pb3; f32 sp80[1]; s32 pa0;
    getChanMatrix(0, 1, &camMtx); copyMtxFromBase(effect, &partMtx); effect->f44 = power; effect->f48 = power; effect->f4C = power; effect->scale = (f32)((f64)power * 0.075); sp80[0] = power * power * 0.025f; i = 0; s1 = (s8 *)effect; v = effect->vel; p = effect->pos; partBase = (s8 *)effect; for (; i < 15; ) { angle = randomUnitFloat() + (((f32)i * 2 * 3.1415927f) / 15.0f); r1 = randomUnitFloat(); c = fastSin(angle + 1.5707964f); r2 = randomUnitFloat(); s = fastSin(angle); *(f32 *)(s1 + 0x1194) = (r1 + 1.0f) * c; *(f32 *)(s1 + 0x1198) = 0.0f; *(f32 *)(s1 + 0x119C) = (r2 + 1.0f) * s; transformVec3ByMtx(v, v, &camMtx); r1 = effect->scale; *(f32 *)(s1 + 0x1194) *= r1; *(f32 *)(s1 + 0x1198) *= r1; *(f32 *)(s1 + 0x119C) *= r1; c = partMtx.m[3][1]; r2 = partMtx.m[3][2]; *(f32 *)(s1 + 0x1248) = partMtx.m[3][0]; *(f32 *)(s1 + 0x1250) = r2; *(f32 *)(s1 + 0x124C) = c; r1 = sp80[0]; p->x += r1 * v->x; p->y += r1 * v->y; p->z += r1 * v->z; vt = *(void **)(partBase + 0x1A0); (*(s32 (**)(void *, f32))((s8 *)vt + 0x54))(partBase + *(s16 *)((s8 *)vt + 0x50) + 0xF0, power * 0.125f); vt = *(void **)(partBase + 0x1A0); (*(s32 (**)(void *, f32))((s8 *)vt + 0x6C))(partBase + *(s16 *)((s8 *)vt + 0x68) + 0xF0, power * 0.33333334f); vt = *(void **)(partBase + 0x1A0); (*(s32 (**)(void *, char *, s32))((s8 *)vt + 0x64))(partBase + *(s16 *)((s8 *)vt + 0x60) + 0xF0, D_80323490, 4); i++; *(f32 *)(partBase + 0x134) = 3.0f; *(f32 *)(partBase + 0x138) = 3.0f; *(f32 *)(partBase + 0x13C) = 3.0f; s1 += 0xC; v++; p++; partBase += 0x11C; }
}
