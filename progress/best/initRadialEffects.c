void addToSlotTable(void *, void *);
f32 fastSin(f32);
f32 scaleCoinValue(f32, s32, s32);
void setObjFloat44(void *, f32);
void setObjectAngle(void *, f32);
void setObjectPosition(void *, f32, f32, f32);
void setObjBoundsRadius(void *, f32);
void setVehicleVelocityChecked(void *, f32);
extern void *gSlotBase;
extern f32 D_8034356C;
extern f32 D_80343570;
extern f32 D_80343574;
extern f32 D_80343578;
extern f32 D_8034357C;
extern f32 D_80343580;
extern f32 D_80343584;

void initRadialEffects(u8 *arg0) {
    s32 i;
    u8 *p;
    u8 *q;
    f32 a;
    f32 x;
    f32 y;
    u8 *c;
    f32 k;
    f32 r;
    s32 n;

    r = D_80343570;
    *(void **)(arg0 + 0x14) = gSlotBase;
    p = arg0;
    k = D_8034356C;
    q = arg0 + 0x2AC8;
    for (i = 0; i < 8; i++) {
        a = k;
        a *= (45.0f * (f32) i + 22.5f);
        x = fastSin(a + D_80343574) * r + D_80343578;
        y = fastSin(a) * r;
        c = *(u8 **)(p + 0x2C68);
        (*(void (**)(void *, s32))(c + 0x114))(*(s16 *)(c + 0x110) + p + 0x2AC8, 0xAA);
        c = *(u8 **)(p + 0x2C68);
        (*(void (**)(void *, s32))(c + 0xB4))(*(s16 *)(c + 0xB0) + p + 0x2AC8, 5);
        c = *(u8 **)(p + 0x2C68);
        (*(void (**)(void *, s32))(c + 0xBC))(*(s16 *)(c + 0xB8) + p + 0x2AC8, 0x17);
        setObjBoundsRadius(q, scaleCoinValue(64.0f, 5, 0));
        setObjFloat44(q, 7.0f);
        setObjectPosition(q, x, y, 0.0f);
        setObjectAngle(q, 0.0f);
        setVehicleVelocityChecked(q, 8.0f);
        addToSlotTable(*(void **)(arg0 + 0x14), q);
        p += 0x618;
        q += 0x618;
    }
    r = D_8034357C;
    i = 0;
    p = arg0;
    q = arg0 + 0x5B88;
    n = 8;
    for (; i != n; ) {
        a = k;
        a *= (45.0f * (f32) i);
        x = fastSin(a + D_80343580) * r + D_80343584;
        y = fastSin(a) * r;
        c = *(u8 **)(p + 0x5D28);
        (*(void (**)(void *, s32))(c + 0x114))(*(s16 *)(c + 0x110) + p + 0x5B88, 0xA9);
        c = *(u8 **)(p + 0x5D28);
        (*(void (**)(void *, s32))(c + 0xB4))(*(s16 *)(c + 0xB0) + p + 0x5B88, 5);
        c = *(u8 **)(p + 0x5D28);
        (*(void (**)(void *, s32))(c + 0xBC))(*(s16 *)(c + 0xB8) + p + 0x5B88, 0x16);
        setObjBoundsRadius(q, scaleCoinValue(32.0f, 5, 0));
        setObjFloat44(q, 4.0f);
        setObjectPosition(q, x, y, -2.0f);
        setObjectAngle(q, 0.0f);
        setVehicleVelocityChecked(q, 8.0f);
        addToSlotTable(*(void **)(arg0 + 0x14), q);
        do { do { do { do { i += 1; } while (0);
        do { p += 0x484; } while (0);
        do { q += 0x484; } while (0); } while (0); } while (0); } while (0);
    }
}
