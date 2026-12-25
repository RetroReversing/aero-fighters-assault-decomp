extern "C" {
void mtxCopy(void *, void *);
}

struct SubData {
    s8 pad0[4];
    s8 mtx[0x72];
    s16 cr;
    s16 cg;
    s16 cb;
    s8 pad7c[2];
    s16 r;
    s16 g;
    s16 b;
    s16 a;
    s8 pad86[4];
    s16 mode;
    f32 f8c;
    s8 pad90[0x1C];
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
    inline void setLevels(f32 fr, f32 fg, f32 fb) {
        cr = (s16)(fr * 255.0f);
        cg = (s16)(fg * 255.0f);
        cb = (s16)(fb * 255.0f);
    }
    inline void setMtx(void *m) {
        mtxCopy(mtx, m);
        dirty = 1;
    }
};
struct Base5A0 { s8 pad0[0x5A0]; };
struct O5A0 : public Base5A0, public SubObj {};
struct BaseB40 { s8 pad0[0xB40]; };
struct OB40 : public BaseB40, public SubObj {};
struct BaseC30 { s8 pad0[0xC30]; };
struct OC30 : public BaseC30, public SubObj {};
struct Base11D0 { s8 pad0[0x11D0]; };
struct O11D0 : public Base11D0, public SubObj {};
struct Base12C0 { s8 pad0[0x12C0]; };
struct O12C0 : public Base12C0, public SubObj {};
struct Base13B0 { s8 pad0[0x13B0]; };
struct O13B0 : public Base13B0, public SubObj {};
struct Base14A0 { s8 pad0[0x14A0]; };
struct O14A0 : public Base14A0, public SubObj {};
/* Gives each of the object's sub-parts its camera matrix, base colour and level, runs their v2 setup, then parks the Y offset of eight parts at 9000 so they start off-screen. */ extern "C" void initNamedSubParts(u8 *obj, u8 *cam) {
    ((O11D0 *)obj)->setMtx(cam);
    ((O12C0 *)obj)->setMtx(cam);
    ((O13B0 *)obj)->setMtx(cam);
    ((OB40 *)obj)->setMtx(cam);
    ((O14A0 *)obj)->setMtx(cam);
    ((OC30 *)obj)->setMtx(cam);
    ((O11D0 *)obj)->setColor(1.0f, 0.75f, 0.0f, 1.0f);
    ((O12C0 *)obj)->setColor(0.3f, 0.0f, 0.0f, 1.0f);
    ((O13B0 *)obj)->setColor(0.25f, 0.0f, 0.0f, 1.0f);
    ((OB40 *)obj)->setColor(0.25f, 0.125f, 0.0f, 1.0f);
    ((SubObj *)obj)->setColor(1.0f, 0.0f, 0.0f, 1.0f);
    ((O5A0 *)obj)->setColor(1.0f, 0.0f, 0.0f, 1.0f);
    *(f32 *)(cam + 0x38) = *(f32 *)(cam + 0x38) + 500.0f;
    ((O5A0 *)obj)->setMtx(cam);
    ((O5A0 *)obj)->mode = 3;
    ((O5A0 *)obj)->setLevels(1.0f, 1.0f, 1.0f);
    ((O5A0 *)obj)->f8c = 0.5f;
    *(f32 *)(cam + 0x38) = *(f32 *)(cam + 0x38) + 200.0f;
    ((SubObj *)obj)->mode = 3;
    ((SubObj *)obj)->setLevels(1.0f, 1.0f, 1.0f);
    ((SubObj *)obj)->f8c = 0.5f;
    ((SubObj *)obj)->setMtx(cam);
    ((OC30 *)obj)->v2(2.0f);
    ((O11D0 *)obj)->v2(2.0f);
    ((O12C0 *)obj)->v2(2.0f);
    ((O13B0 *)obj)->v2(2.0f);
    ((OB40 *)obj)->v2(2.0f);
    ((SubObj *)obj)->v2(2.0f);
    ((O5A0 *)obj)->v2(1.0f);
    ((O14A0 *)obj)->v2(0.0f);
    *(f32 *)((u8 *)obj + 0x6C) = 9000.0f;
    *(f32 *)((u8 *)obj + 0x60C) = 9000.0f;
    *(f32 *)((u8 *)obj + 0xBAC) = 9000.0f;
    *(f32 *)((u8 *)obj + 0xC9C) = 9000.0f;
    *(f32 *)((u8 *)obj + 0x123C) = 9000.0f;
    *(f32 *)((u8 *)obj + 0x132C) = 9000.0f;
    *(f32 *)((u8 *)obj + 0x141C) = 9000.0f;
    *(f32 *)((u8 *)obj + 0x150C) = 9000.0f;
}
