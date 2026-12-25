// Scene object with its vtable pointer after the data, at 0x1A0; only the slots called here are named.
struct SceneObject {
    u8 pad0[0x1A0];
    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21();
    virtual void setKind(s32 kind);       // slot at 0xB0
    virtual void setSubKind(s32 subKind); // slot at 0xB8
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual void setModel(s32 model);     // slot at 0x110
};
struct OuterEffect : SceneObject {
    u8 pad1A4[0x618 - 0x1A4];
};
struct InnerEffect : SceneObject {
    u8 pad1A4[0x484 - 0x1A4];
};
struct RadialEffects {
    u8 pad0[0x14];
    void *slots;
    u8 pad18[0x2AC8 - 0x18];
    OuterEffect outer[8];
    InnerEffect inner[8];
};
extern "C" {
    void addToSlotTable(void *, void *);
    f32 fastSin(f32);
    f32 scaleCoinValue(f32, s32, u8);
    void setObjFloat44(void *, f32);
    void setObjectAngle(void *, f32);
    void setObjectPosition(void *, f32, f32, f32);
    void setObjBoundsRadius(void *, f32);
    void setVehicleVelocityChecked(void *, f32);
}
extern void *gSlotBase;

// Places two rings of eight effect objects each around (2500, 0), 45 degrees apart, and adds them to the slot table.
extern "C" void initRadialEffects(RadialEffects *effects) {
    s32 i;
    f32 a;
    f32 x;
    f32 y;

    effects->slots = gSlotBase;
    for (i = 0; i < 8; i++) {
        a = 0.0174533f * (45.0f * i + 22.5f);
        x = fastSin(a + 1.5707964f) * 1250.0f + 2500.0f;
        y = fastSin(a) * 1250.0f;
        effects->outer[i].setModel(0xAA);
        effects->outer[i].setKind(5);
        effects->outer[i].setSubKind(0x17);
        setObjBoundsRadius(&effects->outer[i], scaleCoinValue(64.0f, 5, 0));
        setObjFloat44(&effects->outer[i], 7.0f);
        setObjectPosition(&effects->outer[i], x, y, 0.0f);
        setObjectAngle(&effects->outer[i], 0.0f);
        setVehicleVelocityChecked(&effects->outer[i], 8.0f);
        addToSlotTable(effects->slots, &effects->outer[i]);
    }
    for (i = 0; i < 8; i++) {
        a = 0.0174533f * (45.0f * i);
        x = fastSin(a + 1.5707964f) * 2200.0f + 2500.0f;
        y = fastSin(a) * 2200.0f;
        effects->inner[i].setModel(0xA9);
        effects->inner[i].setKind(5);
        effects->inner[i].setSubKind(0x16);
        setObjBoundsRadius(&effects->inner[i], scaleCoinValue(32.0f, 5, 0));
        setObjFloat44(&effects->inner[i], 4.0f);
        setObjectPosition(&effects->inner[i], x, y, -2.0f);
        setObjectAngle(&effects->inner[i], 0.0f);
        setVehicleVelocityChecked(&effects->inner[i], 8.0f);
        addToSlotTable(effects->slots, &effects->inner[i]);
    }
}
