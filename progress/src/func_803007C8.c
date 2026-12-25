typedef struct { u8 pad0[0xB0]; s16 d22; s16 e22; void (*f22)(void *, s32); u8 padB8[0x58]; s16 d34; s16 e34; void (*f34)(void *, s32); } Vt;
typedef struct { u8 pad0[0x1A0]; Vt *vt; u8 pad1A4[0x448 - 0x1A4]; } Part;
typedef struct { u8 pad0[0x14]; void *table; u8 pad18[0xE10 - 0x18]; Part parts[12]; } Craft;
f32 scaleCoinValue(f32, s32, u8);
void setObjBoundsRadius(void *, f32);
void setObjFloat44(void *, f32);
void setObjectPosition(void *, f32, f32, f32);
void setObjectAngle(void *, f32);
void addToSlotTable(void *, void *);
void setSlotMountRange(void *, s32);
void func_803007C8(Craft *p) {
    f32 x[12];
    f32 y[12];
    f32 z[12];
    s32 i;
    Vt *vt;

    x[0] = -5500.0f; y[0] = 0.0f; z[0] = 600.0f;
    x[1] = -5675.0f; y[1] = -250.0f; z[1] = 590.0f;
    x[2] = -5675.0f; y[2] = 250.0f; z[2] = 590.0f;
    x[3] = -6000.0f; y[3] = -500.0f; z[3] = 500.0f;
    x[4] = -6125.0f; y[4] = -750.0f; z[4] = 490.0f;
    x[5] = -6125.0f; y[5] = -250.0f; z[5] = 490.0f;
    x[6] = -6000.0f; y[6] = 500.0f; z[6] = 500.0f;
    x[7] = -6125.0f; y[7] = 250.0f; z[7] = 490.0f;
    x[8] = -6125.0f; y[8] = 750.0f; z[8] = 490.0f;
    x[9] = -6375.0f; y[9] = 0.0f; z[9] = 400.0f;
    x[10] = -6500.0f; y[10] = -250.0f; z[10] = 390.0f;
    x[11] = -6500.0f; y[11] = 250.0f; z[11] = 390.0f;
    for (i = 0; i < 12; i++) {
        vt = p->parts[i].vt;
        vt->f34(vt->d34 + (u8 *) &p->parts[i], 0x7D);
        vt = p->parts[i].vt;
        vt->f22(vt->d22 + (u8 *) &p->parts[i], 5);
        setObjBoundsRadius(&p->parts[i], scaleCoinValue(64.0f, 5, 0));
        setObjFloat44(&p->parts[i], 4.0f);
        setObjectPosition(&p->parts[i], x[i], y[i], z[i]);
        setObjectAngle(&p->parts[i], 270.0f);
        addToSlotTable(p->table, &p->parts[i]);
        if (i == 1 || i == 4 || i == 7 || i == 10) {
            setSlotMountRange(&p->parts[i], 1);
        } else if (i == 2 || i == 5 || i == 8 || i == 11) {
            setSlotMountRange(&p->parts[i], 2);
        }
    }
}
