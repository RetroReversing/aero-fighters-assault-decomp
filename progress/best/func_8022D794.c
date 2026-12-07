/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u16 func_8021E3D0(u16);                             /* extern */
s32 func_8021F35C(M2C_UNK, M2C_UNK, s16, u16, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8021F48C(s32, M2C_UNK, s16);           /* extern */
M2C_UNK func_8021F4E4();                            /* extern */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_80223108(M2C_UNK *);                   /* extern */
M2C_UNK func_802233EC(M2C_UNK, void *);             /* extern */
M2C_UNK func_80223468(u16, void *);                 /* extern */
M2C_UNK copy_matrix(M2C_UNK *, void *);           /* extern */
M2C_UNK func_8022A210(M2C_UNK *, s32, s32, s32);    /* extern */
f32 func_8022AA60(f32, void *);                     /* extern */
f32 func_8022AC20(f32);                             /* extern */
extern void *D_8024E710;
extern f32 D_802549F0;
extern s32 D_802744B4;
extern s32 D_802744B8;

void func_8022D794(u8 *arg0_in) {
  u8 * arg0;
    u16 spCA;
    u16 spC8;
    u16 spC6;
    u16 spC4;
    u16 spC2;
    u16 spC0;
    u16 spBE;
    u16 spBC;
    s16 spB8;
    s16 spB6;
    f32 spA8;
    f32 spA0;
    M2C_UNK sp60;
    void *sp5C;
    f32 sp58;
    
    f32 sp38;
    s32 upd1;
    M2C_UNK (*temp_v0)();
    M2C_UNK (*temp_v0_2)();
    M2C_UNK (*temp_v0_5)();
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_ft1;
    f32 var_ft2;
    s16 temp_v0_4;
    s16 var_a2;
    u16 temp_a0;
    u16 temp_t0;
    u16 temp_t1;
    u16 temp_t3;
    u16 temp_t7;
    u16 temp_t7_2;
    u16 temp_t8;
    u16 temp_t8_2;
    u16 temp_t9;
    u16 temp_v0_3;
    u16 var_a0;
    void *var_a1;
    u8 temp;
  arg0 = arg0_in;

    temp = M2C_FIELD(arg0, u8 *, 0x27);
    if (temp != 0)
    {
        u8 temp2;
        temp_v0 = M2C_FIELD(arg0, M2C_UNK (**)(), 0x70);
        if (temp_v0 != NULL)
        {
            temp_v0();
        }
        temp2 = M2C_FIELD(arg0, u8 *, 2);
        if (temp2 == 0)
        {
            temp_v0_2 = M2C_FIELD(arg0, M2C_UNK (**)(), 0x74);
            if (temp_v0_2 != NULL)
            {
                temp_v0_2();
            }
        }
        else
        {
            temp_a0 = M2C_FIELD(arg0, u16 *, 8);
            if (temp_a0 != 0xFF)
            {
                var_a0 = func_8021E3D0(temp_a0);
            }
            else
            {
                temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xA);
                if (temp_v0_3 != 0xFFF)
                {
                    var_a0 = temp_v0_3;
                }
                else
                {
                  var_a0 = 0xFFF;
                }
            }
            if (var_a0 != 0xFFF)
            {
void *__repair_cached_pointer = D_8024E710;

                var_a1 = *(s32 *)(M2C_FIELD(__repair_cached_pointer, s32 *, 0x2C) + (var_a0 * 4));
            }
            else
            {
                var_a1 = NULL;
            }
            if ((var_a0 != 0xFFF) && (var_a1 != NULL))
            {
                sp5C = var_a1;
                func_80223468(var_a0, var_a1);
                temp_fv0 = M2C_FIELD(arg0, f32 *, 0x10);
                if (temp_fv0 == 0.0f)
                {
                    spCA = 0;
                    spC8 = 0;
                    spC4 = 0;
                    temp_t3 = M2C_FIELD(var_a1, u16 *, 0xA) << 5;
                    spC6 = temp_t3;
                    spC2 = temp_t3;
                    spBE = 0;
                    temp_t7 = M2C_FIELD(var_a1, u16 *, 0xC) << 5;
                    spC0 = temp_t7;
                    spBC = temp_t7;
                }
                else
                {
      f32 sp48;
      f32 sp4C;
      f32 sp50;
                    sp5C = var_a1;
                    temp_fv0 = temp_fv0 * D_802549F0;
                    spA0 = temp_fv0;
                    spA8 = func_8022AA60(temp_fv0, var_a1);
                    temp_fa0 = func_8022AC20(temp_fv0);
                    temp_t8 = M2C_FIELD(var_a1, u16 *, 0xA);
                    var_ft2 = (f32) temp_t8;
                    if ((s32) temp_t8 < 0)
                    {
                        var_ft2 += 4294967296.0f;
                    }
                    temp_t9 = M2C_FIELD(var_a1, u16 *, 0xC);
                    var_ft2 = var_ft2 * 16.0f;
                    var_ft1 = (f32) temp_t9;
                    if ((s32) temp_t9 < 0)
                    {
                        var_ft1 += 4294967296.0f;
                    }
                    temp_fa1 = -var_ft2;
                    var_ft1 = var_ft1 * 16.0f;
                    sp58 = temp_fa1 * temp_fa0;
                    temp_ft5 = var_ft1 * spA8;
                    sp38 = sp58;
                    temp_fa1 = temp_fa1 * spA8;
                    spCA = (u16) (u32) (sp58 + temp_ft5 + var_ft2);
                    temp_ft3 = var_ft1 * temp_fa0;
                    sp50 = temp_fa1;
                    sp4C = (var_ft1 * temp_fa0);
                    spC8 = (u16) (u32) (s32) ((temp_fa1 - temp_ft3) + var_ft1);
                    temp_fv0_2 = var_ft2 * temp_fa0;
                    spC6 = (u16) (u32) (s32) (temp_fv0_2 + temp_ft5 + var_ft2);
                    sp48 = var_ft2 * spA8;
                    spC4 = (u16) (u32) (s32) ((sp48 - temp_ft3) + var_ft1);
                    spC2 = (u16) (u32) (s32) ((temp_fv0_2 - temp_ft5) + var_ft2);
                    spC0 = (u16) (u32) (sp48 + temp_ft3 + var_ft1);
                    spBE = (u16) (u32) ((sp38 - temp_ft5) + var_ft2);
                    spBC = (u16) (u32) (temp_fa1 + temp_ft3 + var_ft1);
                }
                temp_t7_2 = spC2;
                if (M2C_FIELD(arg0, u8 *, 5) != 0)
                {
                    spC2 = spCA;
                    temp_t8_2 = spBE;
                    spCA = temp_t7_2;
                    spBE = spC6;
                    spC6 = temp_t8_2;
                }
                temp_t0 = spC0;
                if (M2C_FIELD(arg0, u8 *, 6) != 0)
                {
                    spC0 = spC8;
                    temp_t1 = spBC;
                    spC8 = temp_t0;
                    spBC = spC4;
                    spC4 = temp_t1;
                }
            }
            if ((s32) M2C_FIELD(arg0, u8 *, 0x27) < 0xFF)
            {
                func_802233EC(0x04800000, var_a1);
            }
            copy_matrix(&sp60, arg0 + 0x30);
            func_8022A210(&sp60, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
            func_80223108(&sp60);
            func_8021F4E4();
            var_a2 = 0;
            if (M2C_FIELD(arg0, u8 *, 4) != 0)
            {
                var_a2 = -1;
                spB6 = 1;
            }
            else
            {
                spB6 = 2;
            }
            temp_v0_4 = M2C_FIELD(arg0, s16 *, 0x2C);
            if (temp_v0_4 != 0)
            {
                func_8021F48C(temp_v0_4 - 1, 4, var_a2);
            }
            else
            {
                spB8 = var_a2;
                M2C_FIELD(arg0, s16 *, 0x2C) = (s16) (func_8021F35C(-1, 0, var_a2, spCA, (s32) spC8, (s32) M2C_FIELD(arg0, u8 *, 0x24), (s32) M2C_FIELD(arg0, u8 *, 0x25), (s32) M2C_FIELD(arg0, u8 *, 0x26), (s32) M2C_FIELD(arg0, u8 *, 0x27)) + 1);
                func_8021F35C(1, 0, var_a2, spC6, (s32) spC4, (s32) M2C_FIELD(arg0, u8 *, 0x24), (s32) M2C_FIELD(arg0, u8 *, 0x25), (s32) M2C_FIELD(arg0, u8 *, 0x26), (s32) M2C_FIELD(arg0, u8 *, 0x27));
                func_8021F35C(1, 0, spB6, spC2, (s32) spC0, (s32) M2C_FIELD(arg0, u8 *, 0x24), (s32) M2C_FIELD(arg0, u8 *, 0x25), (s32) M2C_FIELD(arg0, u8 *, 0x26), (s32) M2C_FIELD(arg0, u8 *, 0x27));
                func_8021F35C(-1, 0, spB6, spBE, (s32) spBC, (s32) M2C_FIELD(arg0, u8 *, 0x24), (s32) M2C_FIELD(arg0, u8 *, 0x25), (s32) M2C_FIELD(arg0, u8 *, 0x26), (s32) M2C_FIELD(arg0, u8 *, 0x27));
                *(s32 *)(D_802744B8 + (D_802744B4 * 4)) = arg0 + 0x2C;
                upd1 = D_802744B4;
                upd1 += 1;
                D_802744B4 = upd1;
            }
            func_8021FCD0();
            func_802230E4();
            temp_v0_5 = M2C_FIELD(arg0, M2C_UNK (**)(), 0x74);
            if (temp_v0_5 != NULL)
            {
                temp_v0_5();
            }
        }
    }
}
