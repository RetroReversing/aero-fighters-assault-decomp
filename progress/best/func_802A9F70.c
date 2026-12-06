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

M2C_UNK func_8028DEB0(void *);                      /* extern */
M2C_UNK func_8029DD30(void *);                      /* extern */
M2C_UNK func_802A8568(void *);                      /* extern */
M2C_UNK func_802A99B8(void *);                      /* extern */
M2C_UNK func_802BBDF8(void *);                      /* extern */
void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK func_802CD39C(void *);                      /* extern */
M2C_UNK func_802E429C(void *);                      /* extern */
M2C_UNK func_802E9A90(void *);                      /* extern */
M2C_UNK func_802E9AEC(void *);             /* extern */
M2C_UNK func_802E9B5C(void *);                      /* extern */
M2C_UNK func_802F70F4(void *);                      /* extern */
M2C_UNK func_802F95A8(void *);                      /* extern */
M2C_UNK func_802FA57C(void *);                      /* extern */
M2C_UNK func_802FBF04(void *);                      /* extern */
M2C_UNK func_80300320();                            /* extern */
M2C_UNK func_80301E9C(void *);                      /* extern */
M2C_UNK func_80302C60(void *);                      /* extern */
M2C_UNK func_80302DB8(void *);                      /* extern */
M2C_UNK func_8030338C(void *);                      /* extern */
M2C_UNK func_803033E0(void *, void *, void *, M2C_UNK); /* extern */
M2C_UNK func_80303428(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80303590(void *);                      /* extern */
M2C_UNK func_80308F00(void *);                      /* extern */
extern s32 D_803481C0;

void *func_802A9F70(void *arg0) {
    void *sp30;
    void *sp2C;
    void *sp28;
    void *sp24;
    s32 var_a0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_v0;
    u8 *var_s0;
    u8 *var_v0;
    u8 *temp;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x71E8), var_s0 = temp_v0, (temp_v0 != NULL))) {
        temp = var_s0 + 0x10;
        func_802F95A8(temp);
        func_8028DEB0(var_s0 + 0x78);
        func_80303590(var_s0 + 0x6B8);
        func_802F70F4(var_s0 + 0x6D0);
        temp_a0 = var_s0 + 0x8F4;
        sp30 = temp_a0;
        func_80301E9C(temp_a0);
        temp_a0_2 = var_s0 + 0x3228;
        sp2C = temp_a0_2;
        func_80302DB8(temp_a0_2);
        temp_a0_3 = var_s0 + 0x3230;
        sp28 = temp_a0_3;
        func_8030338C(temp_a0_3);
        func_802CD39C(var_s0 + 0x32BC);
        func_802FA57C(var_s0 + 0x3350);
        func_802FBF04(var_s0 + 0x340C);
        func_8029DD30(var_s0 + 0x3570);
        temp_a0_4 = var_s0 + 0x362C;
        sp24 = temp_a0_4;
        func_802E9A90(temp_a0_4);
        func_802E429C(var_s0 + 0x365C);
        func_802BBDF8(var_s0 + 0x4B88);
        func_802E429C(var_s0 + 0x4E3C);
        func_802BBDF8(var_s0 + 0x6368);
        func_80308F00(var_s0 + 0x70F8);
        func_803033E0(temp_a0_3, sp2C, sp30, 0x41200000);
        func_80303428(temp_a0_3, 0x93, 0x3E99999A, 0x3F800000);
        func_802A99B8(var_s0);
        M2C_FIELD(var_s0, s8 *, 0x8F0) = 0;
        D_803481C0 = 0;
        func_80300320();
        func_80302C60(temp_a0);
        M2C_FIELD(var_s0, s32 *, 0x68B4) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x69E0) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x68B8) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x69E4) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x68BC) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x69E8) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x6B0C) = 0;
        M2C_FIELD(var_s0, s32 *, 0x6B10) = 0;
        M2C_FIELD(var_s0, s32 *, 0x6B14) = 0;
        /*__repair_loop_weight*/do { var_a0 = 3; } while (0);
        var_v0 = var_s0 + 0xC;
        __repair_rows: {
            do { var_a0 += 4; } while (0);
            M2C_FIELD(var_v0, s32 *, 0x68B4) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x69E0) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x6B0C) = 0;
            M2C_FIELD(var_v0, s32 *, 0x68B8) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x69E4) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x6B10) = 0;
            M2C_FIELD(var_v0, s32 *, 0x68BC) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x69E8) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x6B14) = 0;
            M2C_FIELD(var_v0, s32 *, 0x68C0) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x69EC) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x6B18) = 0;
            do { var_v0 += 0x10; } while (0);
        }
if (var_a0 != 0x4B) goto __repair_rows;
        M2C_FIELD(var_s0, s16 *, 0x6C38) = 0;
        M2C_FIELD(var_s0, s8 *, 0x4E38) = 0;
        M2C_FIELD(var_s0, s8 *, 0x8DD) = 0;
        func_802E9AEC(sp24);
        func_802E9B5C(sp24);
        func_802A8568(var_s0);
    }
    return var_s0;
}
