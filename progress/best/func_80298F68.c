void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void resetSubObjMtxAndCopy(s32);
s32 getEntityPartMatrix(s32, s32, void *);
s32 mtxRotateAxis(void *, f32, s32);
extern s32 D_803242DC[];
extern s32 D_803242FC[];
extern s32 gSlotBase;
extern f32 D_8033FF40[];
extern f32 D_8033FF44[];

typedef struct { f32 f[48]; } Mat48;
typedef struct { f32 f[8]; } Mat32;

s32 func_80298F68(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp24;
    f32 sp28[18];
    s32 spB0;
    f32 sp70[18];
    f32 spB8[48];
    f32 sp178[8];
    void *temp_s0;
    void *temp_s0_2;
    int temp_t8 ;
    
    s16 temp_v0_2;
    s16 temp_v1;

    *(Mat32 *)sp178 = *(Mat32 *)D_803242DC;
    *(Mat48 *)spB8 = *(Mat48 *)D_803242FC;
    spB0 = gSlotBase;
    temp_t8 = *(s16 *)(arg0 + 0xC14);
    switch (temp_t8) {
    case 0x6D:
    case 0x6E:
    case 0x6F:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7A:
    case 0x7B:
    case 0x7C:
        break;
    }
    do {
  s16 temp; temp = *(s16 *)(arg0 + 0xB82); if (temp == 6) {
        temp = *(s16 *)(arg0 + 0xC22);
        if (temp < 9) {
            if (temp > 0) {
                temp_v1 = temp - 1;
                { *(s16 *)(arg0 + 0xC22) = temp_v1; mtxRotateAxis(arg0 + 0xB8C, (-1.0f * sp178[temp_v1]) * D_8033FF40[0], 0x78); }
                *(s16 *)(arg0 + 0xC22) = *(s16 *)(arg0 + 0xC22) + 1;
            }
        }
        temp_s0 = arg0 + 0xB8C;
        mtxTranslateBy(temp_s0, 0.0f, spB8[*(s16 *)(arg0 + 0xC24)], 0.0f);
        getEntityPartMatrix(*(s32 *)(arg0 + 0xBD0), 0, temp_s0);
        mtxCopy(sp70, temp_s0);
        temp_v0_2 = *(s16 *)(arg0 + 0xC22);
        if (temp_v0_2 < 8) {
            mtxRotateAxis(temp_s0, sp178[temp_v0_2] * D_8033FF44[0], 0x78);
        }
        getEntityPartMatrix(*(s32 *)(arg0 + 0xB88), 0, temp_s0);
        *(s16 *)(arg0 + 0xC22) = *(s16 *)(arg0 + 0xC22) + 1;
        mtxRotateAxis(sp70, 3.141594f, 0x7A);
        mtxTranslateBy(sp70, 0.0f, -30.0f, 0.0f);
        resetSubObjMtxAndCopy(spB0 + 0x10);
        *(s16 *)(arg0 + 0xC24) = *(s16 *)(arg0 + 0xC24) + 1;
        if (*(s16 *)(arg0 + 0xC24) >= 0x30) {
            *(s16 *)(arg0 + 0xB82) = 0x13;
            *(s8 *)(arg0 + 0xC26) = 1;
        }
    } } while (0);
    temp_s0_2 = arg0 + 0xB8C;
    if (*(s16 *)(arg0 + 0xB82) == 5) {
        sp24 = spB0 + 0x10;
        mtxRotateAxis(temp_s0_2, -0.349066f, 0x78);
        mtxTranslateBy(temp_s0_2, 0.0f, 6.0f, 0.0f);
        mtxCopy(sp28, temp_s0_2);
        mtxRotateAxis(sp28, 3.141594f, 0x7A);
        mtxTranslateBy(sp28, 0.0f, -30.0f, 0.0f);
        resetSubObjMtxAndCopy(sp24);
        mtxRotateAxis(temp_s0_2, 0.349066f, 0x78);
        getEntityPartMatrix(*(s32 *)(arg0 + 0xBD0), 0, temp_s0_2);
        getEntityPartMatrix(*(s32 *)(arg0 + 0xB88), 0, temp_s0_2);
        if (sp28[13] <= 110.0f) {
            *(s16 *)(arg0 + 0xB82) = 6;
            mtxRotateAxis(temp_s0_2, -0.349066f, 0x78);
        }
    }
    return 1;
}
