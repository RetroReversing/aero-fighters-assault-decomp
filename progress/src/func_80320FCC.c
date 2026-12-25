/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setPathPoint(void *, s32, f32, f32, f32); /* matched callee */
void setSubObjFlag(void *, s32); /* matched callee */
void setSlotFlag(void *, s32); /* matched callee */
M2C_UNK addToSlotTable(s32, void *);                    /* extern */
M2C_UNK setupActorMotion(void *, M2C_UNK);             /* extern */
M2C_UNK setObjectAngle(void *, f32);             /* extern */
extern f32 D_80347A6C;
extern f32 D_80347A70;
extern f32 D_80347A74;
extern f32 D_80347A78;
extern f32 D_80347A7C;
extern f32 D_80347A80;
extern f32 D_80347A84;
extern f32 D_80347A88;
extern f32 D_80347A8C;
extern f32 D_80347A90;
extern f32 D_80347A94;
extern f32 D_80347A98;
extern f32 D_80347A9C;
extern f32 D_80347AA0;
extern f32 D_80347AA4;
extern f32 D_80347AA8;
extern f32 D_80347AAC;
extern f32 D_80347AB0;
extern f32 D_80347AB4;
extern f32 D_80347AB8;
extern f32 D_80347ABC;
extern f32 D_80347AC0;

typedef struct ActVt { u8 pad[0xB0]; s16 oB0; M2C_UNK (*fB4)(void *, M2C_UNK); } ActVt;
typedef struct Act { u8 pad[0x1A0]; ActVt *vt; u8 pad1A4[0x6A0 - 0x1A4]; } Act;
typedef struct ActOwner { u8 pad0[0x14]; s32 unk14; u8 pad18[0x2C8C - 0x18]; Act a[6]; } ActOwner;
s32 func_80320FCC(ActOwner *this) {
    s32 i;
    Act *p;

    p = &this->a[0];
    setupActorMotion(p, 0x87);
    setPathPoint(p, 0, -3710.0f, 2033.0f, 128.0f);
    setPathPoint(p, 1, -2938.0f, 2319.0f, 175.0f);
    setPathPoint(p, 2, -2198.0f, 2582.0f, 169.0f);
    setPathPoint(p, 3, -182.0f, 3447.0f, 240.0f);
    setPathPoint(p, 4, 49.0f, 2371.0f, 215.0f);
    setPathPoint(p, 5, 81.0f, -2571.0f, 228.0f);
    setPathPoint(p, 6, -704.0f, -2998.0f, 187.0f);
    setPathPoint(p, 7, -397.0f, -492.0f, 306.0f);
    setPathPoint(p, 8, 50.0f, -1228.0f, 207.0f);
    setPathPoint(p, 9, 434.0f, -1784.0f, 241.0f);
    setPathPoint(p, 0xA, 2223.0f, -1519.0f, 198.0f);
    setPathPoint(p, 0xB, 2132.0f, -714.0f, 207.0f);
    setPathPoint(p, 0xC, 346.0f, 2.0f, 270.0f);
    setPathPoint(p, 0xD, -306.0f, 434.0f, 396.0f);
    setPathPoint(p, 0xE, -1008.0f, 1298.0f, D_80347A6C);
    setObjectAngle(p, 270.0f);
    p = &this->a[1];
    setupActorMotion(p, 0x86);
    setPathPoint(p, 0, -3958.0f, 1000.0f, 50.0f);
    setPathPoint(p, 1, -3703.0f, 1238.0f, 81.0f);
    setPathPoint(p, 2, -2847.0f, 2096.0f, 63.0f);
    setPathPoint(p, 3, -138.0f, 804.0f, 390.0f);
    setPathPoint(p, 4, 53.0f, -1396.0f, D_80347A70);
    setPathPoint(p, 5, 182.0f, -2175.0f, 229.0f);
    setPathPoint(p, 6, 793.0f, -2822.0f, D_80347A74);
    setPathPoint(p, 7, -398.0f, -3046.0f, D_80347A78);
    setPathPoint(p, 8, 132.0f, 1713.0f, 217.0f);
    setPathPoint(p, 9, 948.0f, 3072.0f, 360.0f);
    setPathPoint(p, 0xA, 430.0f, -2793.0f, D_80347A7C);
    setPathPoint(p, 0xB, -482.0f, -2501.0f, D_80347A80);
    setPathPoint(p, 0xC, -413.0f, -696.0f, 237.0f);
    setPathPoint(p, 0xD, -116.0f, 232.0f, 244.0f);
    setPathPoint(p, 0xE, -4.0f, 1129.0f, D_80347A84);
    setObjectAngle(p, 0.0f);
    p = &this->a[2];
    setupActorMotion(p, 0x87);
    setPathPoint(p, 0, -2198.0f, 2582.0f, 169.0f);
    setPathPoint(p, 1, -182.0f, 3447.0f, 240.0f);
    setPathPoint(p, 2, 49.0f, 2371.0f, 215.0f);
    setPathPoint(p, 3, 81.0f, -2571.0f, 228.0f);
    setPathPoint(p, 4, -704.0f, -2998.0f, 187.0f);
    setPathPoint(p, 5, -397.0f, -492.0f, 306.0f);
    setPathPoint(p, 6, 50.0f, -1228.0f, 207.0f);
    setPathPoint(p, 7, 434.0f, -1784.0f, 241.0f);
    setPathPoint(p, 8, 2223.0f, -1519.0f, 198.0f);
    setPathPoint(p, 9, 2132.0f, -714.0f, 207.0f);
    setPathPoint(p, 0xA, 346.0f, 2.0f, 270.0f);
    setPathPoint(p, 0xB, -306.0f, 434.0f, 396.0f);
    setPathPoint(p, 0xC, -1000.0f, 1298.0f, D_80347A88);
    setPathPoint(p, 0xD, -1000.0f, 1298.0f, D_80347A8C);
    setPathPoint(p, 0xE, -1000.0f, 298.0f, D_80347A90);
    setObjectAngle(p, 270.0f);
    p = &this->a[3];
    setupActorMotion(p, 0x87);
    setPathPoint(p, 0, 2613.0f, -2305.0f, D_80347A94);
    setPathPoint(p, 1, 368.0f, -3810.0f, 346.0f);
    setPathPoint(p, 2, -248.0f, -3359.0f, 314.0f);
    setPathPoint(p, 3, 170.0f, -1153.0f, 234.0f);
    setPathPoint(p, 4, -168.0f, -322.0f, D_80347A98);
    setPathPoint(p, 5, -489.0f, -722.0f, 245.0f);
    setPathPoint(p, 6, 702.0f, -1951.0f, D_80347A9C);
    setPathPoint(p, 7, 2967.0f, -1044.0f, 234.0f);
    setPathPoint(p, 8, 1876.0f, -1250.0f, 330.0f);
    setPathPoint(p, 9, 1181.0f, -1694.0f, 148.0f);
    setPathPoint(p, 0xA, 452.0f, -1773.0f, 202.0f);
    setPathPoint(p, 0xB, -76.0f, -377.0f, 192.0f);
    setPathPoint(p, 0xC, 359.0f, 3849.0f, D_80347AA0);
    setPathPoint(p, 0xD, 1692.0f, -686.0f, D_80347AA4);
    setPathPoint(p, 0xE, -1267.0f, 951.0f, 500.0f);
    setObjectAngle(p, 180.0f);
    p = &this->a[4];
    setupActorMotion(p, 0x86);
    setPathPoint(p, 0, -2679.0f, -686.0f, 144.0f);
    setPathPoint(p, 1, -367.0f, -3541.0f, 239.0f);
    setPathPoint(p, 2, 739.0f, -3651.0f, 243.0f);
    setPathPoint(p, 3, 1625.0f, -389.0f, 136.0f);
    setPathPoint(p, 4, 235.0f, 545.0f, D_80347AA8);
    setPathPoint(p, 5, -126.0f, 129.0f, 374.0f);
    setPathPoint(p, 6, 185.0f, -1523.0f, 187.0f);
    setPathPoint(p, 7, -396.0f, -3015.0f, 245.0f);
    setPathPoint(p, 8, -60.0f, 512.0f, 298.0f);
    setPathPoint(p, 9, 0.0f, 4171.0f, 243.0f);
    setPathPoint(p, 0xA, 815.0f, 3772.0f, D_80347AAC);
    setPathPoint(p, 0xB, 410.0f, -1110.0f, D_80347AB0);
    setPathPoint(p, 0xC, -200.0f, -440.0f, 426.0f);
    setPathPoint(p, 0xD, 50.0f, -27.0f, 255.0f);
    setPathPoint(p, 0xE, 67.0f, 750.0f, 236.0f);
    setObjectAngle(p, 220.0f);
    p = &this->a[5];
    setupActorMotion(p, 0x86);
    setPathPoint(p, 0, -3072.0f, 3692.0f, D_80347AB4);
    setPathPoint(p, 1, -2431.0f, 1306.0f, 60.0f);
    setPathPoint(p, 2, -1136.0f, 1015.0f, 195.0f);
    setPathPoint(p, 3, -510.0f, 1000.0f, 244.0f);
    setPathPoint(p, 4, -200.0f, 951.0f, 200.0f);
    setPathPoint(p, 5, 143.0f, -3532.0f, 250.0f);
    setPathPoint(p, 6, -395.0f, -3916.0f, 189.0f);
    setPathPoint(p, 7, -314.0f, -2732.0f, 67.0f);
    setPathPoint(p, 8, -106.0f, -1949.0f, 153.0f);
    setPathPoint(p, 9, 1614.0f, 2612.0f, D_80347AB8);
    setPathPoint(p, 0xA, -130.0f, 3490.0f, 238.0f);
    setPathPoint(p, 0xB, -808.0f, 3250.0f, 252.0f);
    setPathPoint(p, 0xC, -186.0f, 1861.0f, 249.0f);
    setPathPoint(p, 0xD, 172.0f, -95.0f, D_80347ABC);
    setPathPoint(p, 0xE, -34.0f, -1064.0f, D_80347AC0);
    setObjectAngle(p, 180.0f);
    for (i = 0; i < 6; i++) {
        this->a[i].vt->fB4(this->a[i].vt->oB0 + (u8 *) &this->a[i], 5);
        addToSlotTable(this->unk14, &this->a[i]);
        setSubObjFlag(&this->a[i], 0);
        setSlotFlag(&this->a[i], 1);
    }
    return 1;
}
