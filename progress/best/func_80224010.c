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

void func_802238F0(s32); /* matched callee */
void func_802245B8(void); /* matched callee */
void func_8022466C(void); /* matched callee */
s32 func_8022BA58(s32); /* matched callee */
s32 func_80223840(M2C_UNK *);                       /* extern */
s32 func_8022393C(s32, u32 *, M2C_UNK **, M2C_UNK);    /* extern */
M2C_UNK func_8022B780(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
extern M2C_UNK D_118690;
extern M2C_UNK D_119530;
extern M2C_UNK sRomMapSysStructErrorMsg;
extern s32 gResRemapTable;
extern M2C_UNK gPoolConfigBuffer;
extern M2C_UNK gSysResource;
extern s32 gMaterialTable;
extern s32 gMaterialCount;
extern u16 gMaterialTotalCount;

void func_80224010(void) {
  s32 wide_sum;
    u32 sp6C;
    void *sp68;
    s32 sp50[4];
    s32 temp_t6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t0;
    s32 var_t2;
    
    s32 var_t3;
    s32 var_v0;
    u32 var_s3;
    u8 *var_v1;
    u8 *var_v1_2;
    s32 temp;
    M2C_UNK *var_s1;

    sp50[0] = sp50[1] = sp50[2] = sp50[3] = 0;
    temp_v0 = func_80223840(&D_118690);
    var_s1 = &D_119530;
    var_v0 = func_8022393C(temp_v0, &sp6C, &sp68, 1);
    temp = sp50[3];
    var_t0 = temp;
    temp = sp50[2];
    var_t2 = sp50[1];
    var_t3 = sp50[0];
    if (var_v0 != 0) {
loop_2:
        if (var_v0 == 0x5441424C) {
            var_s3 = 0;
            var_v1 = sp68;
            if (sp6C != 0) {
                loop_0: {
                    var_s3 += 8;
                    if (M2C_FIELD(var_v1, s32 *, 0) == 0x55565359) {
                        M2C_FIELD(&gSysResource, M2C_UNK **, 0) = var_s1;
                    }
                    if (M2C_FIELD(var_v1, s32 *, 0) == 0x55564254) {
                        var_t0 += 1;
                    } else if (M2C_FIELD(var_v1, s32 *, 0) == 0x55565358) {
                        var_t2 += 1;
                    } else if (M2C_FIELD(var_v1, s32 *, 0) == 0x55564D42) {
                        temp += 1;
                    } else if (M2C_FIELD(var_v1, s32 *, 0) == 0x55564C54) {
                        var_t3 += 1;
                    }
                    
                    var_v1 += 8;
                    (s8 *)var_s1 += M2C_FIELD(var_v1, s32 *, 4);
                } if (var_s3 < sp6C) { goto loop_0; }
            }
            var_s1 = &D_119530;
            var_s3 = 0;
            if (M2C_FIELD(&gSysResource, M2C_UNK **, 0) == NULL) {
                func_80231A24(&sRomMapSysStructErrorMsg);
                return;
            }
            sp50[3] = var_t0;
            sp50[2] = temp;
            sp50[1] = var_t2;
            sp50[0] = var_t3;
            func_802245B8();
            M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x16) = (u16) var_t0;
            M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1C) = (u16) temp;
            M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1A) = (u16) var_t2;
            M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xA) = (u16) var_t3;
            func_8022466C();
            func_8022B780(&gPoolConfigBuffer, 0, 0x20);
            var_v1_2 = sp68;
            if (sp6C != 0) {
                do {
                    temp_v0_2 = M2C_FIELD(var_v1_2, s32 *, 0);
                    var_s3 += 8;
                    switch (temp_v0_2) {
                    case 0:
                        break;
                    case 0x55565458:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0xC) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 6) * 4)) = var_s1;
                                                    wide_sum = M2C_FIELD(&gPoolConfigBuffer, u16 *, 6) + 1;
                                                    M2C_FIELD(&gPoolConfigBuffer, u16 *, 6) = (u16) wide_sum;
                        }
                        break;
                    case 0x55565452:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x18) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xC) * 4)) = var_s1;
                                                    M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xC) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xC) + 1);
                        }
                        break;
                    case 0x55565450:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x40) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1E) * 4)) = var_s1;
                                                M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1E) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1E) + 1);
                        }
                        break;
                    case 0x55565359:
                        {
                            M2C_FIELD(&gSysResource, M2C_UNK **, 0) = var_s1;
                        }
                        break;
                    case 0x55565358:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x34) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1A) * 4)) = var_s1;
                                        M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1A) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1A) + 1);
                        }
                        break;
                    case 0x55565351:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x1C) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xE) * 4)) = var_s1;
                                    M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xE) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xE) + 1);
                        }
                        break;
                    case 0x55564d53:
                        {
                            M2C_FIELD(&gSysResource, M2C_UNK **, 0x3C) = var_s1;
                        }
                        break;
                    case 0x55564d44:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 4) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 2) * 4)) = var_s1;
                            M2C_FIELD(&gPoolConfigBuffer, u16 *, 2) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 2) + 1);
                        }
                        break;
                    case 0x55564d42:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x38) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1C) * 4)) = var_s1;
                                    M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1C) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x1C) + 1);
                        }
                        break;
                    case 0x55564c56:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x20) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x10) * 4)) = var_s1;
                                    M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x10) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x10) + 1);
                        }
                        break;
                    case 0x55564c54:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x14) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xA) * 4)) = var_s1;
                                M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xA) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0xA) + 1);
                        }
                        break;
                    case 0x55564654:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x28) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x14) * 4)) = var_s1;
                            M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x14) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x14) + 1);
                        }
                        break;
                    case 0x5556454e:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x10) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 8) * 4)) = var_s1;
                                        M2C_FIELD(&gPoolConfigBuffer, u16 *, 8) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 8) + 1);
                        }
                        break;
                    case 0x55564354:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 8) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 4) * 4)) = var_s1;
                                    M2C_FIELD(&gPoolConfigBuffer, u16 *, 4) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 4) + 1);
                        }
                        break;
                    case 0x55564254:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x2C) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x16) * 4)) = var_s1;
                                M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x16) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x16) + 1);
                        }
                        break;
                    case 0x5556414e:
                        {
                            *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x24) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x12) * 4)) = var_s1;
                            M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x12) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x12) + 1);
                        }
                        break;
                    default:
                        {
                            block_56:
                                        *(s32 *)(M2C_FIELD(&gSysResource, s32 *, 0x30) + (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x18) * 4)) = var_s1;
                                        M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x18) = (u16) (M2C_FIELD(&gPoolConfigBuffer, u16 *, 0x18) + 1);
                        }
                        break;
                    }
                    temp_t6 = M2C_FIELD(var_v1_2, s32 *, 4);
                    var_v1_2 += 8;
                    (s8 *)var_s1 += temp_t6;
                } while (var_s3 < sp6C);
            }
            goto block_58;
        }
block_58:
        sp50[3] = var_t0;
        sp50[2] = temp;
        sp50[1] = var_t2;
        sp50[0] = var_t3;
        var_v0 = func_8022393C(temp_v0, &sp6C, &sp68, 1);
        var_t0 = sp50[3];
        temp = sp50[2];
        var_t2 = sp50[1];
        var_t3 = sp50[0];
        if (var_v0 == 0) {
            goto block_59;
        }
        goto loop_2;
    }
block_59:
    func_802238F0(temp_v0);
    gMaterialTable = func_8022BA58(gMaterialTotalCount * 0x30);
    gResRemapTable = 0;
    gMaterialCount = 0;
}
