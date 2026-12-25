typedef struct ObjVtable { u8 pad0[0xB0]; s16 offset22; s16 unkB2; void (*call22)(void *, s32); u8 padB8[0x58]; s16 offset34; s16 unk112; void (*call34)(void *, s32); } ObjVtable;
typedef struct CraftPart { u8 pad0[0x1A0]; ObjVtable *vt; u8 pad1A4[0x448 - 0x1A4]; } CraftPart;
typedef struct Craft { u8 pad0[0x14]; void *table; u8 pad18[0xE10 - 0x18]; CraftPart parts[12]; } Craft;
f32 scaleCoinValue(f32, s32, u8);
void setObjBoundsRadius(void *, f32);
void setObjFloat44(void *, f32);
void setObjectPosition(void *, f32, f32, f32);
void setObjectAngle(void *, f32);
void addToSlotTable(void *, void *);
void setSlotMountRange(void *, s32);
/* Sets up the 12 parts of a craft: each gets its vtable init calls, bounds, position and angle,
 * then joins the craft's slot table; parts 1,4,7,10 and 2,5,8,11 get mount ranges 1 and 2. */
void initCraftParts(Craft *p) {
    f32 posX[12];
    f32 posY[12];
    f32 posZ[12];
    s32 i;
    ObjVtable *vt;

    posX[0] = -5500.0f; posY[0] = 0.0f; posZ[0] = 600.0f;
    posX[1] = -5675.0f; posY[1] = -250.0f; posZ[1] = 590.0f;
    posX[2] = -5675.0f; posY[2] = 250.0f; posZ[2] = 590.0f;
    posX[3] = -6000.0f; posY[3] = -500.0f; posZ[3] = 500.0f;
    posX[4] = -6125.0f; posY[4] = -750.0f; posZ[4] = 490.0f;
    posX[5] = -6125.0f; posY[5] = -250.0f; posZ[5] = 490.0f;
    posX[6] = -6000.0f; posY[6] = 500.0f; posZ[6] = 500.0f;
    posX[7] = -6125.0f; posY[7] = 250.0f; posZ[7] = 490.0f;
    posX[8] = -6125.0f; posY[8] = 750.0f; posZ[8] = 490.0f;
    posX[9] = -6375.0f; posY[9] = 0.0f; posZ[9] = 400.0f;
    posX[10] = -6500.0f; posY[10] = -250.0f; posZ[10] = 390.0f;
    posX[11] = -6500.0f; posY[11] = 250.0f; posZ[11] = 390.0f;
    for (i = 0; i < 12; i++) {
        vt = p->parts[i].vt;
        vt->call34(vt->offset34 + (u8 *) &p->parts[i], 0x7D);
        vt = p->parts[i].vt;
        vt->call22(vt->offset22 + (u8 *) &p->parts[i], 5);
        setObjBoundsRadius(&p->parts[i], scaleCoinValue(64.0f, 5, 0));
        setObjFloat44(&p->parts[i], 4.0f);
        setObjectPosition(&p->parts[i], posX[i], posY[i], posZ[i]);
        setObjectAngle(&p->parts[i], 270.0f);
        addToSlotTable(p->table, &p->parts[i]);
        if (i == 1 || i == 4 || i == 7 || i == 10) {
            setSlotMountRange(&p->parts[i], 1);
        } else if (i == 2 || i == 5 || i == 8 || i == 11) {
            setSlotMountRange(&p->parts[i], 2);
        }
    }
}
