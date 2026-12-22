struct Mtx4 {
    f32 m[4][4];
};

class SubObj {
public:
    u8 pad[0xD8];
    virtual void v01(); // 0x08
    virtual void vf_14(Mtx4 *out); // 0x10/0x14
    virtual void v03(); // 0x18
    virtual void v04(); // 0x20
    virtual void v05(); // 0x28
    virtual void vf_34(s32 a, f32 b); // 0x30/0x34
    virtual void v07(); // 0x38
    virtual void v08(); // 0x40
    virtual void v09(); // 0x48
    virtual void v10(); // 0x50
    virtual f32 vf_5C(); // 0x58/0x5C
    virtual void v12(); // 0x60
    virtual void v13(); // 0x68
    virtual void vf_74(s32 a, f32 b); // 0x70/0x74
};

class Obj {
public:
    u8 pad00[0xC];
    SubObj *sub;        // 0x0C
    u8 pad10[0x8];
    s32 kind;           // 0x18
    u8 pad1C[0x8];
    u8 f24;             // 0x24
    u8 pad25[0x27];
    f32 f4C;            // 0x4C
    f32 f50;            // 0x50
    f32 f54;            // 0x54
    u8 pad58[0x34];
    f32 f8C;            // 0x8C
    f32 f90;            // 0x90
    u8 pad94[0x24];
    u8 fB8;             // 0xB8
    u8 padB9[0x1F];
    s32 fD8;            // 0xD8
    s32 fDC;            // 0xDC
    u8 padE0[0x18];
    u8 fF8;             // 0xF8
    u8 padF9[0xA2];
    u8 f19B;            // 0x19B
    u8 f19C;            // 0x19C
    u8 pad19D[0x3];
    // vptr at 0x1A0
    virtual void v01(); // 0x08
    virtual void vf_14(Mtx4 *m, f32 x, f32 y, f32 z); // 0x10/0x14
    virtual void v03(); // 0x18
    virtual void v04(); // 0x20
    virtual void v05(); // 0x28
    virtual void vf_34(s32 a); // 0x30/0x34
    virtual void vf_3C(s32 a); // 0x38/0x3C
    virtual void vf_44(f32 a, Mtx4 *m); // 0x40/0x44
    virtual void v09(); // 0x48
    virtual void v10(); // 0x50
    virtual void vf_5C(s32 a, f32 b); // 0x58/0x5C
    virtual void vf_64(Mtx4 *m); // 0x60/0x64
    virtual void v13(); // 0x68
    virtual void v14(); // 0x70
    virtual void v15(); // 0x78
    virtual void v16(); // 0x80
    virtual void v17(); // 0x88
    virtual s32 vf_94(); // 0x90/0x94
    virtual void v19(); // 0x98
    virtual void v20(); // 0xA0
    virtual void v21(); // 0xA8
    virtual void v22(); // 0xB0
    virtual void v23(); // 0xB8
    virtual void v24(); // 0xC0
    virtual void v25(); // 0xC8
    virtual void v26(); // 0xD0
    virtual void v27(); // 0xD8
    virtual void v28(); // 0xE0
    virtual void vf_EC(s32 a); // 0xE8/0xEC
};

extern "C" {
void initExplosionEffect(s32, f32);
s32 vehicleAllocSecondarySlot(s32, Mtx4 *);
s32 initNamedTwinParts(s32, Mtx4 *);
void triggerVehicleRumble(s32, Obj *, f32);
Obj *getObjectSlot(s32, s32);
void getObjPosition(SubObj *, f32 *, f32 *, f32 *);
f32 getObjFloat78(SubObj *);
u8 getObjByte1C(SubObj *);
f32 getSubObjectF32(SubObj *);
u8 getObjByteC9(SubObj *);
s32 isSlotFieldInRange(SubObj *);
void setObjSizes(s32, f32);
void setVehicleWordDC(s32, s32);
void setVehicleWordD8(s32, s32);
extern s32 gVehicleManager;
}

/* Per-frame update for a vehicle object: runs its sub-object update, syncs its matrix and position, spawns effects once, and returns whether the object is still active. */ extern "C" u8 updateVehicleObject(Obj *arg0, s32 arg1, f32 arg2) {
    Mtx4 sp90;
    f32 sp8C;
    f32 sp88;
    f32 sp84;
    u8 sp83;
    s32 t1;
    s32 t2;

    sp83 = 1;
    if (arg0->f19B != 0) {
        sp83 = 0;
    } else if ((arg0->f4C <= 1.0f) || (arg0->f24 != 0)) {
        if ((getObjByteC9(arg0->sub) == 0) && (arg0->f19C == 0)) {
            Mtx4 sp38;
            arg0->vf_64(&sp38);
            if (getObjByte1C(arg0->sub) != 0) {
                t1 = initNamedTwinParts(gVehicleManager, &sp38);
                if (t1 != 0) {
                    setObjSizes(t1, 15.0f);
                }
            } else {
                t2 = vehicleAllocSecondarySlot(gVehicleManager, &sp38);
                if (t2 != 0) {
                    initExplosionEffect(t2, 15.0f);
                }
            }
            if ((arg0 == (Obj *)(t1 = (s32)getObjectSlot(gVehicleManager, 0))) || (arg0 == (Obj *)(t1 = (s32)getObjectSlot(gVehicleManager, 1)))) {
                triggerVehicleRumble(gVehicleManager, arg0, 0.5f);
            }
            arg0->f19C = 1;
        }
        arg0->sub->vf_34(arg1, arg2);
        if (arg0->fF8 == 0) {
            if ((arg0->kind != 0xE) && (arg0->kind != 0xF) && (arg0->kind != 0x10)) {
                s32 a = arg0->fDC;
                if (a != 0) {
                    setVehicleWordD8(a, 0);
                }
                if (arg0->fD8 != 0) {
                    setVehicleWordDC(arg0->fD8, 0);
                }
                arg0->fF8 = 1;
            }
        }
        arg0->sub->vf_14(&sp90);
        getObjPosition(arg0->sub, &sp8C, &sp88, &sp84);
        sp88 = getObjFloat78(arg0->sub);
        arg0->vf_14(&sp90, sp8C, sp88, sp84);
        if (isSlotFieldInRange(arg0->sub) != 0) {
            arg0->f19B = 1;
            if (arg0->vf_94() == 0) {
                arg0->f4C = 0.0f;
            }
        }
    } else {
        arg0->sub->vf_74(arg1, arg2);
        arg0->sub->vf_14(&sp90);
        getObjPosition(arg0->sub, &sp8C, &sp88, &sp84);
        sp88 = getObjFloat78(arg0->sub);
        arg0->vf_14(&sp90, sp8C, sp88, sp84);
        arg0->vf_EC(arg1);
        arg0->vf_5C(arg1, arg2);
    }
    if (arg0->f50 != 0.0f) {
        arg0->f54 += arg2;
    }
    if (arg0->f54 > 3.0f) {
        arg0->f50 = 0.0f;
        arg0->f54 = 0.0f;
    }
    arg0->vf_34(arg1);
    arg0->vf_3C(arg1);
    if ((sp83 != 0) && (arg0->fB8 != 0xFF)) {
        if (arg0->vf_94() == 0) {
            f32 sp2C = 0.0f;
            arg0->f8C = getSubObjectF32(arg0->sub);
            arg0->f90 = arg0->sub->vf_5C();
            if (arg0->f8C > 0.0f) {
                sp2C = arg0->f90 / arg0->f8C;
            }
            arg0->vf_44(sp2C, &sp90);
        }
    }
    return sp83;
}
