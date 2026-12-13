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
s32 func_8021F35C(s32, s32, s16, u16, s32, s32, s32, s32, s32); /* extern */
s32 func_8021F48C(s32, s32, s16);           /* extern */
s32 func_8021F4E4();                            /* extern */
s32 func_8021FCD0();                            /* extern */
s32 func_802230E4();                            /* extern */
s32 func_80223108(s32 *);                   /* extern */
s32 func_802233EC(s32, void *);             /* extern */
s32 func_80223468(u16, void *);                 /* extern */
s32 copy_matrix(s32 *, void *);           /* extern */
s32 func_8022A210(s32 *, s32, s32, s32);    /* extern */
f32 func_8022AA60(f32, void *);                     /* extern */
f32 func_8022AC20(f32);                             /* extern */
extern void *gChanState;
extern f32 kDegToRad;
extern s32 gPendingListCount;
extern s32 gPendingRecordList;

void func_8022D794(u8 *arg0_in) {
  u8 * arg0;
    u16 spC8;
    u16 spC6;
    u16 spC4;
    u16 spC2;
    u16 spC0;
    u16 spBE;
    u16 spBC;
    int spB8 ;
    s16 spB6;
    f32 spA8;
    f32 spA0;
    s32 sp60;
    void *sp5C;
    f32 sp58;
    
    f32 sp38;
    s32 (*temp_v0)();
    s32 (*temp_v0_2)();
    s32 (*temp_v0_5)();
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
  arg0 = arg0_in;

    if (((*(u8 *)((s8 *)arg0 + 0x27))) != 0)
    {
        temp_v0 = (*(s32 (**)())((s8 *)arg0 + 0x70));
        if (temp_v0 != NULL)
        {
            temp_v0();
        }
        if (((*(u8 *)((s8 *)arg0 + 2))) == 0)
        {
            temp_v0_2 = (*(s32 (**)())((s8 *)arg0 + 0x74));
            if (temp_v0_2 != NULL)
            {
                temp_v0_2();
            }
        }
        else
        {
      u16 spCA;
            temp_a0 = (*(u16 *)((s8 *)arg0 + 8));
            if (temp_a0 != 0xFF)
            {
                var_a0 = func_8021E3D0(temp_a0);
            }
            else
            {
                temp_v0_3 = (*(u16 *)((s8 *)arg0 + 0xA));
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
void *__repair_cached_pointer = gChanState;

                var_a1 = *(s32 *)((*(s32 *)((s8 *)__repair_cached_pointer + 0x2C)) + (var_a0 * 4));
            }
            else
            {
                var_a1 = NULL;
            }
            if ((var_a0 != 0xFFF) && (var_a1 != NULL))
            {
                sp5C = var_a1;
                func_80223468(var_a0, var_a1);
                temp_fv0 = (*(f32 *)((s8 *)arg0 + 0x10));
                if (temp_fv0 == 0.0f)
                {
                    spCA = 0;
                    spC8 = 0;
                    spC4 = 0;
                    temp_t3 = (*(u16 *)((s8 *)var_a1 + 0xA)) << 5;
                    spC6 = temp_t3;
                    spC2 = temp_t3;
                    spBE = 0;
                    temp_t7 = (*(u16 *)((s8 *)var_a1 + 0xC)) << 5;
                    spC0 = temp_t7;
                    spBC = temp_t7;
                }
                else
                {
      void *sp5C_a1;
      f32 sp48;
      f32 sp4C;
      f32 sp50;
                    sp5C_a1 = var_a1;
                    temp_fv0 = temp_fv0 * kDegToRad;
                    spA0 = temp_fv0;
                    spA8 = func_8022AA60(temp_fv0, var_a1);
                    temp_fa0 = func_8022AC20(temp_fv0);
                    temp_t8 = (*(u16 *)((s8 *)var_a1 + 0xA));
                    var_ft2 = (f32) (*(u16 *)((s8 *)var_a1 + 0xA));
                    if ((s32) temp_t8 < 0)
                    {
                        var_ft2 += 4294967296.0f;
                    }
                    temp_t9 = (*(u16 *)((s8 *)var_a1 + 0xC));
                    var_ft2 = var_ft2 * 16.0f;
                    temp_fv0 = (f32) temp_t9;
                    if ((s32) temp_t9 < 0)
                    {
                        temp_fv0 += 4294967296.0f;
                    }
                    temp_fa1 = -var_ft2;
                    temp_fv0 = temp_fv0 * 16.0f;
                    sp58 = temp_fa1 * temp_fa0;
                    temp_ft5 = temp_fv0 * spA8;
                    sp38 = sp58;
                    temp_fa1 = temp_fa1 * spA8;
                    spCA = (u16) (u32) (sp58 + temp_ft5 + var_ft2);
                    temp_ft3 = temp_fv0 * temp_fa0;
                    sp50 = temp_fa1;
                    sp4C = (temp_fv0 * temp_fa0);
                    spC8 = (u16) (u32) (s32) ((temp_fa1 - temp_ft3) + temp_fv0);
                    
                    spC6 = (u16) (u32) (s32) ((var_ft2 * temp_fa0) + temp_ft5 + var_ft2);
                    sp48 = var_ft2 * spA8;
                    spC4 = (u16) (u32) (s32) ((sp48 - temp_ft3) + temp_fv0);
                    spC2 = (u16) (u32) (s32) (((var_ft2 * temp_fa0) - temp_ft5) + var_ft2);
                    spC0 = (u16) (u32) (sp48 + temp_ft3 + temp_fv0);
                    spBE = (u16) (u32) ((sp38 - temp_ft5) + var_ft2);
                    spBC = (u16) (u32) (temp_fa1 + temp_ft3 + temp_fv0);
                }
                temp_t7_2 = spC2;
                if ((*(u8 *)((s8 *)arg0 + 5)) != 0)
                {
                    spC2 = spCA;
                    temp_t8_2 = spBE;
                    spCA = temp_t7_2;
                    spBE = spC6;
                    spC6 = temp_t8_2;
                }
                temp_t0 = spC0;
                if ((*(u8 *)((s8 *)arg0 + 6)) != 0)
                {
                    spC0 = spC8;
                    temp_t1 = spBC;
                    spC8 = temp_t0;
                    spBC = spC4;
                    spC4 = temp_t1;
                }
            }
            if ((s32) (*(u8 *)((s8 *)arg0 + 0x27)) < 0xFF)
            {
                func_802233EC(0x04800000, var_a1);
            }
            copy_matrix(&sp60, arg0 + 0x30);
            func_8022A210(&sp60, (*(s32 *)((s8 *)arg0 + 0x14)), (*(s32 *)((s8 *)arg0 + 0x18)), (*(s32 *)((s8 *)arg0 + 0x1C)));
            func_80223108(&sp60);
            func_8021F4E4();
            var_a2 = 0;
            if ((*(u8 *)((s8 *)arg0 + 4)) != 0)
            {
                var_a2 = -1;
                spB6 = 1;
            }
            else
            {
                spB6 = 2;
            }
            temp_v0_4 = (*(s16 *)((s8 *)arg0 + 0x2C));
            if (temp_v0_4 != 0)
            {
                func_8021F48C(temp_v0_4 - 1, 4, var_a2);
            }
            else
            {
                spB8 = var_a2;
                (*(s16 *)((s8 *)arg0 + 0x2C)) = (s16) (func_8021F35C(-1, 0, var_a2, spCA, (s32) spC8, (s32) (*(u8 *)((s8 *)arg0 + 0x24)), (s32) (*(u8 *)((s8 *)arg0 + 0x25)), (s32) (*(u8 *)((s8 *)arg0 + 0x26)), (s32) (*(u8 *)((s8 *)arg0 + 0x27))) + 1);
                func_8021F35C(1, 0, var_a2, spC6, (s32) spC4, (s32) (*(u8 *)((s8 *)arg0 + 0x24)), (s32) (*(u8 *)((s8 *)arg0 + 0x25)), (s32) (*(u8 *)((s8 *)arg0 + 0x26)), (s32) (*(u8 *)((s8 *)arg0 + 0x27)));
                func_8021F35C(1, 0, spB6, spC2, (s32) spC0, (s32) (*(u8 *)((s8 *)arg0 + 0x24)), (s32) (*(u8 *)((s8 *)arg0 + 0x25)), (s32) (*(u8 *)((s8 *)arg0 + 0x26)), (s32) (*(u8 *)((s8 *)arg0 + 0x27)));
                func_8021F35C(-1, 0, spB6, spBE, (s32) spBC, (s32) (*(u8 *)((s8 *)arg0 + 0x24)), (s32) (*(u8 *)((s8 *)arg0 + 0x25)), (s32) (*(u8 *)((s8 *)arg0 + 0x26)), (s32) (*(u8 *)((s8 *)arg0 + 0x27)));
                *(s32 *)(gPendingRecordList + (gPendingListCount * 4)) = arg0 + 0x2C;
                gPendingListCount = (gPendingListCount + 1);
            }
            func_8021FCD0();
            func_802230E4();
            temp_v0_5 = (*(s32 (**)())((s8 *)arg0 + 0x74));
            if (temp_v0_5 != NULL)
            {
                temp_v0_5();
            }
        }
    }
}
