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

void func_8021E66C(s32); /* matched callee */
void func_8021E83C(s32); /* matched callee */
void func_8022331C(void); /* matched callee */
void func_802CB8A0(s32, s32, s32); /* matched callee */
void func_802CB914(s32, s32); /* matched callee */
void update_rgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK func_802001AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021E87C(s32, s32, s32);               /* extern */
M2C_UNK func_8021F6F8(M2C_UNK, s32, M2C_UNK, M2C_UNK, f32, f32, f32, f32); /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022342C(M2C_UNK);                     /* extern */
M2C_UNK func_80223468(M2C_UNK);                     /* extern */
s32 func_8022FF90(s32);                             /* extern */
M2C_UNK func_8023072C(s32, M2C_UNK *, u8);          /* extern */
M2C_UNK func_80231A24();               /* extern */
M2C_UNK func_802CB730(s32, s32, s32, s32, u32, s32); /* extern */
M2C_UNK func_8030363C(s32, M2C_UNK32);              /* extern */
M2C_UNK func_8030382C(s32, s32, M2C_UNK32, s32 *);  /* extern */
extern s32 D_803273EC;
extern M2C_UNK D_8032740C;
extern M2C_UNK D_8032750C;
extern M2C_UNK D_80327518;
extern M2C_UNK D_80327520;
extern M2C_UNK D_8032753C;
extern M2C_UNK D_80327558;
extern M2C_UNK D_80327574;
extern M2C_UNK D_80327590;
extern M2C_UNK D_803275C0;
extern M2C_UNK D_803275DC;
extern s32 D_8032AA8C;
extern f32 D_80342770;
extern M2C_UNK D_80348B50;

void func_802CADF8(s32 arg0) {
  u32 __repair_entry_var_s3;
char *__repair_addr;

    s32 spD8[16];
    s32 spBC[16];
    s32 sp9C[16];
    s32 sp80[16];
    s32 sp64[16];
    f32 sp114;
    s32 *sp5C;
    f32 var_ft1;
    f32 var_fv0;
    s32 *temp_s0;
    s32 *temp_s1;
    s32 *temp_s1_2;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s2;
    s32 var_s5;
    s32 var_s6;
    u32 var_s3;
    u8 temp_a1;
    u8 temp_a1_b1;
    u8 temp_a1_2;
    u8 temp_a1_3;
    
    u8 temp_t1;
    u8 __repair_temp_t1_1;
    u8 temp_t7;
    u8 temp_v0;
    u8 var_v0;
    
    void *temp_v1;
    void *temp_v1_2;

    func_802CB914(arg0, (s32) &D_8032750C);
    func_802CB8A0(arg0, 0x72, 0x1E);
    func_8022331C();
    func_802233EC(0x04C20000);
    func_8022342C(0x100000);
__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 0x28));

    temp_t7 = M2C_FIELD(__repair_addr, u8 *, 3);
    var_ft1 = (f32) temp_t7;
    if ((s32) temp_t7 < 0)
    {
        var_ft1 += 4294967296.0f;
    }
    var_fv0 = var_ft1 * D_80342770;
    if (var_fv0 < 0.0f)
    {
        var_fv0 = 0.0f;
    }
    else if (var_fv0 > 1.0f)
    {
        var_fv0 = 1.0f;
    }
    sp114 = var_fv0;
    func_80223468(0x5C);
    func_8021F6F8(0x8B, (s32) (139.0f + (85.0f * var_fv0)), 0x6D, 0x77, 0.0f, var_fv0, 0.0f, 1.0f);
    func_8022337C();
    func_8021E66C(0);
    var_s6 = 0xA2;
    sp5C = &D_803273EC;
    var_s3 = 0;
    do
    {
        __repair_entry_var_s3 = var_s3;
        var_s5 = 0x77;
        if (var_s3 == M2C_FIELD(arg0, u8 *, 0x1B))
        {
            update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        }
        else
        {
            update_rgba(0x80U, 0x80U, 0x80U, 0xFFU);
        }
        func_8021E87C(0x1C, var_s6, *sp5C);
        var_s2 = 0;
loop_11:
        switch (__repair_entry_var_s3)
        {
        case 0:
        case 1:
        case 2:
        case 5:
            temp_s1 = (void *)(((__repair_entry_var_s3 << 5) + (var_s2 * 4))); temp_s1 = (void *)((char *)temp_s1 + (s32)((&D_8032740C)));
            if (func_8022FF90(*temp_s1) != 0)
            {
                if ((__repair_entry_var_s3 == 5) && (var_s2 == 1) && (M2C_FIELD(arg0, u8 *, 0x7C) == 0))
                {
                    if (var_s2 == *(M2C_FIELD(arg0, s8 **, 0x28) + __repair_entry_var_s3))
                    {
                        update_rgba(0xFFU, 0U, 0U, 0xFFU);
                    }
                    else
                    {
                        update_rgba(0x80U, 0U, 0U, 0xFFU);
                    }
                    func_8021E87C(var_s5, var_s6, *temp_s1);
                    func_8021E83C(*temp_s1);
                    var_s5 = var_s5 + arg0 + 0xA;
                }
                else
                {
                    func_802CB730(arg0, *temp_s1, var_s5, var_s6, __repair_entry_var_s3, var_s2);
                    goto block_22;
                }
            }
            else
            {
block_22:
                var_s0 = 0xA;
                if (__repair_entry_var_s3 == 0)
                {
                    
                }
                func_8021E83C((var_s0 = 5, *temp_s1));
                var_s5 = var_s5 + arg0 + var_s0;
            }
            break;
        case 4:
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x28);
            temp_t7 = M2C_FIELD(temp_v1, u8 *, 4);
            temp_s0 = &D_8032740C + (__repair_entry_var_s3 << 5);
            if (temp_t7 == 0x1A)
            {
                var_v0 = 0;
            }
            else
            {
              var_v0 = temp_t7;
            }
            M2C_FIELD(temp_v1, u8 *, 4) = var_v0;
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x28);
            var_v0 = 0x19;
            temp_a1_b1 = M2C_FIELD(temp_v1_2, u8 *, 4);
            if ((s32) temp_a1_b1 < 0x1A)
            {
                var_v0 = temp_a1_b1;
            }
            M2C_FIELD(temp_v1_2, u8 *, 4) = var_v0;
            func_8023072C(*temp_s0, &D_80327518, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), u8 *, 4));
            func_802CB730(arg0, *temp_s0, 0x77, 0x5A, 4U, (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), u8 *, 4));
            break;
        case 3:
            func_802CB730(arg0, *((M2C_UNK *)((s8 *)&D_8032740C + (__repair_entry_var_s3 << 5) + (var_s2 * 4))), (var_s2 * 0x12) + 0x77, 0x6C, __repair_entry_var_s3, var_s2);
            break;
        default:
            temp_s1_2 = &D_8032740C + (__repair_entry_var_s3 << 5) + (var_s2 * 4);
            if (func_8022FF90(*temp_s1_2) != 0)
            {
                func_802CB730(arg0, *temp_s1_2, (var_s2 * 0x38) + 0x77, var_s6, __repair_entry_var_s3, var_s2);
            }
            break;
        }
        var_s2 += 1;
        if (var_s2 != 7)
        {
            goto loop_11;
        }
        var_s3 += 1;
        var_s6 -= 0x12;
        sp5C += 1;
    } while (var_s3 != 8);
    M2C_FIELD(&D_80348B50, s8 *, 0x4A) = (s8) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), u8 *, 0) + 1);
    M2C_FIELD(&D_80348B50, u8 *, 0x4B) = (u8) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), u8 *, 1);
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), u8 *, 2);
    if (temp_v0 != M2C_FIELD(&D_80348B50, u8 *, 0x4E))
    {
        M2C_FIELD(&D_80348B50, u8 *, 0x4E) = temp_v0;
        if (temp_v0 == 0)
        {
            func_802001AC(0, 8, 2, 0);
        }
        else
        {
            func_802001AC(0, 8, 1, 0);
        }
    }
    M2C_FIELD(&D_80348B50, u8 *, 0x4F) = (u8) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), u8 *, 3));
    temp_v0_2 = M2C_FIELD(&D_80348B50, u8 *, 0x4F) & 0xFF;
    M2C_FIELD(&spD8[0], f32 *, 0) = M2C_FIELD(&D_80327520, f32 *, 0);
    M2C_FIELD(&spD8[0], s32 *, 4) = (s32) M2C_FIELD(&D_80327520, s32 *, 4);
    M2C_FIELD(&spD8[0], s32 *, 8) = (s32) M2C_FIELD(&D_80327520, s32 *, 8);
    M2C_FIELD(&spD8[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80327520, s32 *, 0xC);
    M2C_FIELD(&spD8[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80327520, s32 *, 0x10);
    M2C_FIELD(&spD8[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80327520, s32 *, 0x14);
    M2C_FIELD(&spD8[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80327520, s32 *, 0x18);
    if (((&spD8[0])[temp_v0_2] >= 0.0f) && (M2C_FIELD(&spBC[0], f32 *, 0) = M2C_FIELD(&D_8032753C, f32 *, 0), M2C_FIELD(&spBC[0], s32 *, 4) = (s32) M2C_FIELD(&D_8032753C, s32 *, 4), M2C_FIELD(&spBC[0], s32 *, 8) = (s32) M2C_FIELD(&D_8032753C, s32 *, 8), M2C_FIELD(&spBC[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_8032753C, s32 *, 0xC), M2C_FIELD(&spBC[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_8032753C, s32 *, 0x10), M2C_FIELD(&spBC[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_8032753C, s32 *, 0x14), M2C_FIELD(&spBC[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_8032753C, s32 *, 0x18), ((&spBC[0])[temp_v0_2] <= 1.0f)))
    {
        M2C_FIELD(&sp9C[0], f32 *, 0) = M2C_FIELD(&D_80327558, f32 *, 0);
        M2C_FIELD(&sp9C[0], s32 *, 4) = (s32) M2C_FIELD(&D_80327558, s32 *, 4);
        M2C_FIELD(&sp9C[0], s32 *, 8) = (s32) M2C_FIELD(&D_80327558, s32 *, 8);
        M2C_FIELD(&sp9C[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80327558, s32 *, 0xC);
        M2C_FIELD(&sp9C[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80327558, s32 *, 0x10);
        M2C_FIELD(&sp9C[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80327558, s32 *, 0x14);
        M2C_FIELD(&sp9C[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80327558, s32 *, 0x18);
        func_8030363C(M2C_FIELD(arg0, s32 *, 8) + 0x6B8, (&sp9C[0])[temp_v0_2]);
    }
    else
    {
        M2C_FIELD(&sp80[0], f32 *, 0) = M2C_FIELD(&D_80327574, f32 *, 0);
        M2C_FIELD(&sp80[0], s32 *, 4) = (s32) M2C_FIELD(&D_80327574, s32 *, 4);
        M2C_FIELD(&sp80[0], s32 *, 8) = (s32) M2C_FIELD(&D_80327574, s32 *, 8);
        M2C_FIELD(&sp80[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80327574, s32 *, 0xC);
        M2C_FIELD(&sp80[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80327574, s32 *, 0x10);
        M2C_FIELD(&sp80[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80327574, s32 *, 0x14);
        M2C_FIELD(&sp80[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80327574, s32 *, 0x18);
        func_80231A24(&D_80327590);
    }
    __repair_temp_t1_1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), u8 *, 4);
    D_8032AA8C = (s32) __repair_temp_t1_1;
    temp_a1_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), u8 *, 4);
    if ((s32) temp_a1_3 < 0x1B)
    {
        M2C_FIELD(&sp64[0], f32 *, 0) = M2C_FIELD(&D_803275C0, f32 *, 0);
        M2C_FIELD(&sp64[0], s32 *, 4) = (s32) M2C_FIELD(&D_803275C0, s32 *, 4);
        M2C_FIELD(&sp64[0], s32 *, 8) = (s32) M2C_FIELD(&D_803275C0, s32 *, 8);
        M2C_FIELD(&sp64[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_803275C0, s32 *, 0xC);
        M2C_FIELD(&sp64[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_803275C0, s32 *, 0x10);
        M2C_FIELD(&sp64[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_803275C0, s32 *, 0x14);
        M2C_FIELD(&sp64[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_803275C0, s32 *, 0x18);
        func_8030382C(M2C_FIELD(arg0, s32 *, 8) + 0x6B8, __repair_temp_t1_1 & 0xFF, (&sp64[0])[M2C_FIELD(&D_80348B50, u8 *, 0x4F)], &D_8032AA8C);
        return;
    }
    func_80231A24(&D_803275DC, temp_a1_3);
}
