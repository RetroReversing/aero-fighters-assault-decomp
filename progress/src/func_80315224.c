extern "C" {
void debugPrintf(void *, u8, f64, f64);
void uvDobjGetPosm(s32, s32, void *);
void scaleMatrix(void *, f32, f32, f32);
void mtxCopy(void *, void *);
void rescaleTimingPair(void *, f32);
extern u8 D_8032B640[];
}

struct SubData {
    s8 pad0[4];
    s8 mtx[0x7A];
    s16 r;
    s16 g;
    s16 b;
    s16 a;
    s8 pad86[0x26];
    s8 dirty;
    s8 pad_b[3];
};

struct SubObj : public SubData {
    virtual void v0();
    virtual void v1();
    virtual void v2(f32);
    virtual void v3(s32, f32);
    inline void setColor(f32 fr, f32 fg, f32 fb, f32 fa) {
        r = (s16)(fr * 255.0f);
        g = (s16)(fg * 255.0f);
        b = (s16)(fb * 255.0f);
        a = (s16)(fa * 255.0f);
    }
    inline void setMtx(void *m) {
        mtxCopy(mtx, m);
        dirty = 1;
    }
    inline void setRate(f32 rate) {
        rescaleTimingPair(this, rate);
    }
};

struct BaseDF4 {
    s8 pad0[0xDF4];
};

struct BossInh : public BaseDF4, public SubObj {};

extern "C" void func_80315224(BossInh *boss) {
    debugPrintf(D_8032B640, *(u8 *)((u8 *)boss + 0xDB9), (f64) *(f32 *)((u8 *)boss + 0xDBC), (f64) *(f32 *)((u8 *)boss + 0xDC0));
    switch (*(u8 *)((u8 *)boss + 0xDB9)) {
    case 1:
        if (*(f32 *)((u8 *)boss + 0xDC0) < *(f32 *)((u8 *)boss + 0xDBC)) {
            f32 sp34[4][4];
            *(f32 *)((u8 *)boss + 0xDBC) = 0.0f;
            *(f32 *)((u8 *)boss + 0xDD0) = 0.0f;
            *(u8 *)((u8 *)boss + 0xDB9) = 2;
            *(f32 *)((u8 *)boss + 0xDC0) = 4.75f;
            uvDobjGetPosm(*(s32 *)((u8 *)boss + 4), 0, sp34);
            scaleMatrix(sp34, 0.5f, 0.5f, 0.5f);
            boss->setColor(1.0f, 0.0f, 0.0f, 1.0f);
            boss->setMtx(sp34);
            boss->setRate(3.0f);
            boss->v3(3, 0.33f);
            boss->v2(0.0f);
        }
        break;
    case 2:
        if (*(f32 *)((u8 *)boss + 0xDC0) < *(f32 *)((u8 *)boss + 0xDBC)) {
            *(u8 *)((u8 *)boss + 0x19B) = 1;
            *(f32 *)((u8 *)boss + 0x4C) = 0.0f;
        }
        break;
    }
}
