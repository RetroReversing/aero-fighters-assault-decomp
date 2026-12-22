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

void func_80294E30(void *, s32); /* matched callee */
void allocPoolObj(s32 *); /* matched callee */
void allocPartPool(s32 *); /* matched callee */
void allocPoolObjD8(s32 *); /* matched callee */
void allocStagePool(s32 *); /* matched callee */
void allocPoolSubObject(void **); /* matched callee */
void allocBigPoolObj(s32 *); /* matched callee */
void allocPoolObject(void **); /* matched callee */
void allocWorldPool(s32 *); /* matched callee */
void allocPoolObject2(void **); /* matched callee */
void allocAuxPool(s32 *); /* matched callee */
void allocPoolObject3(void **); /* matched callee */
void allocVehiclePool(s32 *); /* matched callee */
void allocPoolObject4(void **); /* matched callee */
void allocVehicleObjMem(s32 *); /* matched callee */
void allocPoolObject5(void **); /* matched callee */
void allocLargeObject(s32 *); /* matched callee */
void allocPoolObject6(void **); /* matched callee */
void allocMiscPool(s32 *); /* matched callee */
void allocPoolObjectB(void **); /* matched callee */
void allocWorldStateInto(s32 *); /* matched callee */
void allocPoolObjectWithHeapFallback(void **); /* matched callee */
void allocWorldStateLargeInto(s32 *); /* matched callee */
void allocPoolObjectC(void **); /* matched callee */
M2C_UNK allocSmallPool(s32 *, void *);               /* extern */
M2C_UNK allocCraftObjMem(s32 *, void *);               /* extern */
M2C_UNK allocPoolObjectD(s32 *, void *);               /* extern */
M2C_UNK allocTinyPool(s32 *, void *);               /* extern */
M2C_UNK allocCraftObj(s32 *, void *);               /* extern */
M2C_UNK allocSmallPoolObj(void **, void *);             /* extern */
M2C_UNK allocParticlePoolMem(s32 *, void *);               /* extern */
s32 func_802CD7A0(void *, void *);                  /* extern */
s32 func_802CD7C8(void *);                          /* extern */
s32 func_802CD7D0(void *);                          /* extern */
M2C_UNK setPoolObjFlag(s32, M2C_UNK);                /* extern */
M2C_UNK func_80313D84(s32, s32);                    /* extern */
extern u8 sGameMode;

s32 func_802A8C48(u8 *arg0) {
    s32 spBC ; s32 spB4 ;
    s32 sp24 ; s32 temp_v0 ;
    s32 var_a0;
    u8 *var_v1;
    s32 spA8 ; s32 spA0 ;
    s32 sp9C ; s32 sp98 ;
    void *sp94;
    s32 sp90;
    void *sp8C;
    s32 sp88;
    void *sp84;
    s32 sp80;
    void *sp7C;
    s32 sp78;
    void *sp74;
    s32 sp70;
    void *sp6C;
    s32 sp68;
    void *sp64;
    s32 sp60;
    void *sp5C;
    s32 sp58;
    void *sp54;
    s32 sp50;
    void *sp4C;
    s32 sp48 ; s32 sp44 ;
    s32 sp40 ; s32 sp3C ;
    void *sp38;
    s32 sp34 ; s32 sp30 ;
    s32 sp2C ; s32 sp28 ;
    u32 temp;
    u8 *__base_D_8032AA80;

    __base_D_8032AA80 = &sGameMode;

    temp = (u32) ((*__base_D_8032AA80) - 1);
    if (temp < 0x22U) {
        switch ((*__base_D_8032AA80)) {
case 0: break;
                       /* switch 1 */
case 35: goto switch_1_35;
case 36: goto switch_1_36;
case 37: goto switch_1_37;
case 38: goto switch_1_38;
        case 31:                                    /* switch 1 */
            allocPoolObj(&spA8);
            spBC = spA8;
            setPoolObjFlag(spA8, 0);
            break;
        case 32:                                    /* switch 1 */
            allocPartPool(&spA0);
            spBC = spA0;
            setPoolObjFlag(spA0, 0);
            break;
        case 33:                                    /* switch 1 */
            allocPoolObjD8(&sp9C);
            spBC = sp9C;
            setPoolObjFlag(sp9C, 0);
            break;
        case 30:                                    /* switch 1 */
            allocStagePool(&sp98);
            spBC = sp98;
            setPoolObjFlag(sp98, 0);
            break;
        case 16:                                    /* switch 1 */
            allocPoolSubObject(&sp94);
            spBC = sp94;
            setPoolObjFlag((s32) sp94, 0);
            break;
        case 1:                                     /* switch 1 */
            allocBigPoolObj(&sp90);
            spBC = sp90;
            setPoolObjFlag(sp90, 0);
            break;
        case 17:                                    /* switch 1 */
            allocPoolObject(&sp8C);
            spBC = sp8C;
            setPoolObjFlag((s32) sp8C, 0);
            break;
        case 2:                                     /* switch 1 */
            allocWorldPool(&sp88);
            spBC = sp88;
            setPoolObjFlag(sp88, 0);
            break;
        case 18:                                    /* switch 1 */
            allocPoolObject2(&sp84);
            spBC = sp84;
            setPoolObjFlag((s32) sp84, 0);
            break;
        case 3:                                     /* switch 1 */
            allocAuxPool(&sp80);
            spBC = sp80;
            setPoolObjFlag(sp80, 0);
            break;
        case 19:                                    /* switch 1 */
            allocPoolObject3(&sp7C);
            spBC = sp7C;
            setPoolObjFlag((s32) sp7C, 0);
            break;
        case 4:                                     /* switch 1 */
            allocVehiclePool(&sp78);
            spBC = sp78;
            setPoolObjFlag(sp78, 0);
            break;
        case 20:                                    /* switch 1 */
            allocPoolObject4(&sp74);
            spBC = sp74;
            setPoolObjFlag((s32) sp74, 0);
            break;
        case 5:                                     /* switch 1 */
            allocVehicleObjMem(&sp70);
            spBC = sp70;
            setPoolObjFlag(sp70, 0);
            break;
        case 25:                                    /* switch 1 */
            allocPoolObject5(&sp6C);
            spBC = sp6C;
            setPoolObjFlag((s32) sp6C, 0);
            break;
        case 10:                                    /* switch 1 */
            allocLargeObject(&sp68);
            spBC = sp68;
            setPoolObjFlag(sp68, 0);
            break;
        case 21:                                    /* switch 1 */
            allocPoolObject6(&sp64);
            spBC = sp64;
            setPoolObjFlag((s32) sp64, 0);
            break;
        case 6:                                     /* switch 1 */
            allocMiscPool(&sp60);
            spBC = sp60;
            setPoolObjFlag(sp60, 0);
            break;
        case 22:                                    /* switch 1 */
            allocPoolObjectB(&sp5C);
            spBC = sp5C;
            setPoolObjFlag((s32) sp5C, 0);
            break;
        case 7:                                     /* switch 1 */
            allocWorldStateInto(&sp58);
            spBC = sp58;
            setPoolObjFlag(sp58, 0);
            break;
        case 23:                                    /* switch 1 */
            allocPoolObjectWithHeapFallback(&sp54);
            spBC = sp54;
            setPoolObjFlag((s32) sp54, 0);
            break;
        case 8:                                     /* switch 1 */
            allocWorldStateLargeInto(&sp50);
            spBC = sp50;
            setPoolObjFlag(sp50, 0);
            break;
        case 24:                                    /* switch 1 */
            allocPoolObjectC(&sp4C);
            spBC = sp4C;
            setPoolObjFlag((s32) sp4C, 0);
            break;
        case 9:                                     /* switch 1 */
            allocSmallPool(&sp48, arg0);
            spBC = sp48;
            setPoolObjFlag(sp48, 0);
            break;
        case 11:                                    /* switch 1 */
            allocCraftObjMem(&sp44, arg0);
            spBC = sp44;
            setPoolObjFlag(sp44, 0);
            break;
        case 26:                                    /* switch 1 */
            allocPoolObjectD(&sp40, arg0);
            spBC = sp40;
            setPoolObjFlag(sp40, 0);
            break;
        case 34:                                    /* switch 1 */
            allocTinyPool(&sp3C, arg0);
            spBC = sp3C;
            setPoolObjFlag(sp3C, 0);
            break;
        case 15:                                    /* switch 1 */
            allocCraftObj(&spB4, arg0);
            spBC = spB4;
            setPoolObjFlag(spB4, 0);
            break;
        case 12:                                    /* switch 1 */
            allocSmallPoolObj(&sp38, arg0);
            func_80294E30(sp38, func_802CD7C8(arg0 + 0x32BC));
            spBC = sp38;
            setPoolObjFlag((s32) sp38, 0);
            break;
        case 13:                                    /* switch 1 */
            temp_v0 = func_802CD7A0(arg0 + 0x32BC, arg0);
            var_a0 = 2;
            M2C_FIELD(arg0, s32 *, 0x8B4) = 0;
            M2C_FIELD(arg0, s32 *, 0x8B8) = 0;
            var_v1 = arg0 + 8;
            do {
                var_a0 += 4;
                { u8 *__fence_var_v1; do { __fence_var_v1 = var_v1; } while (0); M2C_FIELD(__fence_var_v1, s32 *, 0x8B4) = 0; }
                M2C_FIELD(var_v1, s32 *, 0x8B8) = 0;
                M2C_FIELD(var_v1, s32 *, 0x8BC) = 0;
                M2C_FIELD(var_v1, s32 *, 0x8C0) = 0;
                var_v1 += 0x10;
            } while (var_a0 != 0xA);
            switch (temp_v0) {                      /* switch 2 */
case 16:
switch_1_35:
            case 1:                                 /* switch 2 */
                allocAuxPool(&sp34);
                spBC = sp34;
                (*__base_D_8032AA80) = 0xD;
                break;
switch_1_36:
            case 2:                                 /* switch 2 */
                allocVehiclePool(&sp30);
                spBC = sp30;
                (*__base_D_8032AA80) = 0xD;
                break;
switch_1_37:
            case 3:                                 /* switch 2 */
                allocWorldPool(&sp2C);
                spBC = sp2C;
                (*__base_D_8032AA80) = 0xD;
                break;
switch_1_38:
            case 4:                                 /* switch 2 */
                allocBigPoolObj(&sp28);
                spBC = sp28;
                (*__base_D_8032AA80) = 0xD;
                break;
            }
            setPoolObjFlag(spBC, 1);
            break;
        case 14:                                    /* switch 1 */
            allocParticlePoolMem(&sp24, arg0);
            func_80313D84(sp24, func_802CD7D0(arg0 + 0x32BC));
            spBC = sp24;
            break;
        }
    }
    return spBC;
}
