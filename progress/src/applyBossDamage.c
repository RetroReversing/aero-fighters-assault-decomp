typedef struct { f32 m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33; } Mtx44;
typedef struct { u8 pad0[0x10]; s16 adj10; s16 p12; void (*fn14)(void *, Mtx44 *); s16 adj18; s16 p1A; void (*fn1C)(void *, f32); u8 pad20[0x40]; s16 adj60; s16 p62; void (*fn64)(void *, Mtx44 *); } VTab;
typedef struct {
    s32 active; s32 id; u8 pad8[0x3C]; s32 team; u8 pad48[4]; f32 health; u8 pad50[0x150]; VTab *vt; u8 pad1A4[0xE9];
    u8 b28D; u8 pad28E[3]; u8 b291; u8 b292; u8 b293; u8 pad294[0x2C]; f32 part2C0[4]; u8 pad2D0[0x10]; u8 emitter[8]; u8 *world;
    u8 pad2EC[0xB1C]; s32 hitId; s32 idE0C; s32 idE10; s32 idE14; s32 idE18; s32 idE1C; s32 levE20; u8 padE24[4]; u8 subE28[4]; f32 mtxE2C[16]; u8 padE6C[0x68]; u8 bED4; u8 padED5[3]; VTab *vtED8; u8 padEDC[0x3C]; void *effF18; u8 bF1C;
} Boss;
s32 getAuxSlot(s32, s32);
s32 getObjectSlot(s32, s32);
s32 getVehicleObj(void *);
void *initNamedEffectPool(s32, Mtx44 *);
void math_mtx4Identity(Mtx44 *);
void mtxCopy(f32 *, Mtx44 *);
void mtxTranslateBy(Mtx44 *, f32, f32, f32);
f32 randomUnitFloat(void);
f32 scaleByLevelGap(void *, s32, f32, f32);
void setObjScale(void *, f32);
void setSubObjectLink(void *);
void *spawnEffectObj(void *, Mtx44 *, s32, f32);
s32 startSoundEmitter(s32, u8 *, s32, s32, s32);
s32 sumVarArgs(s32, ...);
void applyEntityProps(s32, ...);
extern u8 D_803268D0;
extern s32 gSlotBase;

#define BOOM(dx, dy, dz) \
    size = randomUnitFloat() * 50.0f + 100.0f; \
    self->vt->fn64(self->vt->adj60 + (u8 *) self, &m); \
    mtxTranslateBy(&m, dx, dy, dz); \
    x = m.m30; \
    y = m.m31; \
    z = m.m32; \
    math_mtx4Identity(&m); \
    m.m30 = x; \
    m.m31 = y; \
    m.m32 = z; \
    eff = spawnEffectObj(self->world, &m, 0, 1.0f); \
    if (eff != NULL) { \
        setObjScale(eff, size); \
    }

/* Applies damage to a boss from a hit on part id (ids are matched to its sub-parts). Destroyed sub-parts spawn explosions; when total health runs out the boss goes inactive and its explosion and sound play once. */ s32 applyBossDamage(Boss *self, f32 amount, f32 level, s32 part) {
    f32 damage = 0.0f;
    s32 ret = 0;
    s32 pad[2];

    if (level) {}
    if (self->hitId == self->idE0C || self->hitId == self->idE10) {
        damage = scaleByLevelGap(self, self->levE20, level, amount);
    } else {
    L_c3: do { if (ret) while (self->hitId) {} if (ret) break; 
    if (self->hitId == self->id) {
    L_arm3: do { if (ret) break; } while (part ? 0 : 0); 
        damage = scaleByLevelGap(self, self->team, level, amount);
        if (amount != 0.0f) {
            self->b28D = 3;
            self->b291 = 0;
            self->b292 = 1;
            self->b293 = 0;
        }
    goto L_end;
    }
    if (self->hitId != self->idE14) goto L_c5; } while (part ? 0 : 0);
    { {
        switch (part) {
        case 1: case 2: case 3: case 4: {
            void *eff;
            Mtx44 m;
            f32 x, y, z;
            f32 size;
            damage = scaleByLevelGap(self, self->team, level, amount);
            self->part2C0[0] -= damage;
            if (self->part2C0[0] <= 0.0f) {
                applyEntityProps(self->idE14, 3, 1, 0);
                applyEntityProps(self->idE14, 3, 3, 0);
                applyEntityProps(self->idE14, 3, 4, 0);
                applyEntityProps(self->idE14, 3, 2, 0);
                BOOM(-100.0f, -20.0f, -20.0f)
                BOOM(-200.0f, 20.0f, 0.0f)
                BOOM(-300.0f, -10.0f, 10.0f)
            }
            break;
        }
        case 5: case 6: case 7: case 8: {
            void *eff;
            Mtx44 m;
            f32 x, y, z;
            f32 size;
            damage = scaleByLevelGap(self, self->team, level, amount);
            self->part2C0[1] -= damage;
            if (self->part2C0[1] <= 0.0f) {
                applyEntityProps(self->idE14, 3, 5, 0);
                applyEntityProps(self->idE14, 3, 7, 0);
                applyEntityProps(self->idE14, 3, 8, 0);
                applyEntityProps(self->idE14, 3, 6, 0);
                BOOM(100.0f, -20.0f, -20.0f)
                BOOM(150.0f, 20.0f, 0.0f)
                BOOM(200.0f, -10.0f, 10.0f)
            }
            break;
        }
        }
 L_arm4e: goto L_end;
    }
    {
 L_c5: 
    if (self->hitId == self->idE18) {
 L_arm5: 
        switch (part) {
        case 1: {
            void *eff;
            Mtx44 m;
            f32 x, y, z;
            f32 size;
            damage = scaleByLevelGap(self, self->team, level, amount);
            self->part2C0[2] -= damage;
            if (self->part2C0[2] <= 0.0f) {
                applyEntityProps(self->idE18, 3, 1, 0);
                BOOM(-100.0f, 0.0f, 0.0f)
                BOOM(-200.0f, 0.0f, -100.0f)
                BOOM(-200.0f, 0.0f, 100.0f)
            }
            break;
        }
        case 2: {
            void *eff;
            Mtx44 m;
            f32 x, y, z;
            f32 size;
            damage = scaleByLevelGap(self, self->team, level, amount);
            self->part2C0[3] -= damage;
            if (self->part2C0[3] <= 0.0f) {
                applyEntityProps(self->idE18, 3, 2, 0);
                BOOM(100.0f, 0.0f, 0.0f)
                BOOM(200.0f, 0.0f, -100.0f)
                BOOM(200.0f, 0.0f, 100.0f)
            }
            break;
        }
        }
    } else { L_c6:  if (self->hitId == self->idE1C) {
        damage = scaleByLevelGap(self, self->team, level, amount);
    }
    }
    }
    }
    }
    L_end: 
    self->health -= damage;
    if (self->health <= 0.0f) {
        s32 slot;
        Mtx44 m;
        void *aux;
        s32 veh;
        s32 pad;
        Mtx44 m2;

        slot = gSlotBase;
        self->vt->fn64(self->vt->adj60 + (u8 *) self, &m);
        aux = (void *) getAuxSlot(slot, 1);
        *(s32 *) ((u8 *) aux + 0x78) = 0;
        setSubObjectLink(aux);
        self->effF18 = initNamedEffectPool(slot, &m);
        setObjScale(spawnEffectObj((void *) slot, &m, 2, 3.0f), 600.0f);
        self->vtED8->fn1C(self->vtED8->adj18 + (u8 *) self + 0xE28, 0.0f);
        mtxCopy(self->mtxE2C, &m);
        self->health = 2.0f;
        self->bED4 = 1;
        self->bF1C = 1;
        ret = self->active;
        self->active = 0;
        if (D_803268D0 == 0) {
            veh = getVehicleObj((void *) getObjectSlot(slot, 1));
            (*(VTab **) (veh + 0xD8))->fn14((void *) ((*(VTab **) (veh + 0xD8))->adj10 + veh), &m2);
            startSoundEmitter(slot + 0x8F4, self->emitter, 0x31, sumVarArgs(500, 250, 0), 0x38);
            D_803268D0 = 1;
        }
    }
    return ret;
}
