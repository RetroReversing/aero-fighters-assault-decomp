struct EVec { f32 x, y, z; void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct EMtx { f32 m[3][4]; EVec pos; f32 w; };
extern "C" {
void mtxCopy(void *, void *);
f32 randomUnitFloat(void);
extern s32 D_803234A4;
extern s32 gSlotBase;
}
struct EBase {
    s32 unk0;
    EMtx mtx;
    u8 pad44[0xAC - 0x44];
    s8 dirty;
    virtual void v0();
    virtual void v1();
    virtual void v2(f32);
    void setMtx(EMtx *m) { mtxCopy(&mtx, m); dirty = 1; }
};
struct EMid : EBase {
    u8 padB4[0xE0 - 0xB4];
};
struct EPart {
    s32 unk0;
    EMtx mtx;
    u8 pad44[0x76 - 0x44];
    s16 r2, g2, b2, a2;
    u8 pad7E[0x8A - 0x7E];
    u16 mode;
    u8 pad8C[0xAC - 0x8C];
    s8 dirty;
    virtual void v0();
    virtual void v1();
    virtual void v2(f32);
    void setMtx(EMtx *m) { mtxCopy(&mtx, m); dirty = 1; }
};
struct EPart2 : EPart {
    u8 padB4[0xE0 - 0xB4];
    s16 r, g, b, a;
    u8 padE8[0x11C - 0xE8];
    void setColor(f32 cr, f32 cg, f32 cb, f32 ca) { r = cr * 255.0f; g = cg * 255.0f; b = cb * 255.0f; a = ca * 255.0f; }
    void setColor2(f32 cr, f32 cg, f32 cb, f32 ca) { r2 = cr * 255.0f; g2 = cg * 255.0f; b2 = cb * 255.0f; a2 = ca * 255.0f; mode = 1; }
};
struct EObj : EBase {
    u8 padB4[0xF0 - 0xB4];
    EPart2 part[15];
    u8 pad1194[0x1248 - 0x1194];
    EVec pos[15];
    f32 time;
};
extern "C" void initExplosionEffect(EObj *, f32);

/* Starts an explosion effect: seeds the effect's matrix from srcMtx, then gives each of the 15 parts a random-jittered color ramp and copies the source position. */ extern "C" void initExplosionParticles(EObj *arg0, EMtx *arg1) {
    f32 r = 1.0f, g = 0.85f, b = 0.25f, r2 = 0.4f, g2 = 0.3f, b2 = 0.2f;
    s32 i;

    if (D_803234A4 == 0) {
        D_803234A4 = gSlotBase;
    }
    arg0->time = 0.0f;
    arg0->v2(0.0f);
    arg0->setMtx(arg1);
    for (i = 0; i < 15; i++) {
        f32 d = randomUnitFloat() * 0.1f;
        r += d;
        if (r > 1.0f) r = 1.0f;
        g += d * 0.5;
        if (g > 1.0f) g = 1.0f;
        b += d * 0.25;
        if (b > 1.0f) b = 1.0f;
        r2 += d;
        if (r2 > 1.0f) r2 = 1.0f;
        g2 += d * 0.5;
        if (g2 > 1.0f) g2 = 1.0f;
        b2 += d * 0.25;
        if (b2 > 1.0f) b2 = 0.0f;
        arg0->part[i].setColor(r, g, b, 1.0f);
        arg0->part[i].setColor2(r2, g2, b2, 1.0f);
        arg0->part[i].setMtx(arg1);
        arg0->pos[i].set(arg1->pos.x, arg1->pos.y, arg1->pos.z);
        arg0->part[i].v2(0);
    }
    initExplosionEffect(arg0, 20.0f);
}
