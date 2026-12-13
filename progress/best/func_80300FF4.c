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

s32 func_80205EBC(s32, s32);            /* extern */
s32 func_80224CA8(s32);                     /* extern */
s32 copy_matrix(void *, s32 *);           /* extern */
s32 func_8022A0D0(s32 *, s32, f32, s32); /* extern */
void *func_802AED6C(void *, s32);               /* extern */
s32 func_802AFEF0(void *, void *, s32, s32, f32); /* extern */
s32 func_802AFF60(void *, s32);             /* extern */
s32 func_802AFFF8(void *, f32);                 /* extern */
s32 func_802BCEA0(void *);                      /* extern */
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32); /* extern */
void *func_80318350(void *);                        /* extern */
s32 func_80318D84(void *, s32, f32, s32); /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */

typedef struct { unsigned char pad_0[36]; int field_24; unsigned char pad_28[76]; float field_74; short field_78; unsigned char pad_7A[182]; signed char field_130; } __repair_record_arg0;
void func_80300FF4(u8 *arg0_in, s32 arg1, f32 arg2) {
  u8 * arg0;
    f32 staged_value;
    
    void *sp34;
    void *temp_a0_2;
    u8 *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
  arg0 = arg0_in;

    { { switch (((((__repair_record_arg0*)arg0)->field_78))) {
        f32 temp;
    case 3:
        break;
    case 1:
        func_80224CA8(0x42);
        (((__repair_record_arg0*)arg0)->field_24) = 8;
        func_80205EBC(0, 8);
        sp34 = (arg0 + 0x1B4);
        func_80318D84(sp34, 0xC54B2000, 0.0f, 0x43D48000);
        temp_v0 = func_80318350(sp34);
        temp_v1 = (*(s32 **)((s8 *)temp_v0 + 0xD8));
        (*(s32 (**)(void *, s32))((s8 *)temp_v1 + 0x9C))((*(s16 *)((s8 *)temp_v1 + 0x98)) + temp_v0, 0x43480000);
        func_802AFEF0((*(s32 **)((s8 *)arg0 + 0x14)), sp34, 0xC49C4000, 0x42FA0000, 100.0f);
        func_8030888C(arg0, 0xFF, 0xFF, 0xFF, 0xFF, 0, -5.0f, 0);
        temp_a0_2 = (*(s32 **)((s8 *)arg0 + 0x14));
        temp = *(f32 *)((s8 *)temp_a0_2 + 0x32AC);
        staged_value = temp;
        staged_value += 120.0f;
        func_802AFFF8(temp_a0_2, staged_value);
        temp_v0_2 = func_802AED6C((*(s32 **)((s8 *)arg0 + 0x14)), 1);
        (*(s32 *)((s8 *)temp_v0_2 + 0x78)) = (s32) ((*(s32 *)((s8 *)temp_v0_2 + 0x78)) & ~4);
        func_802BCEA0(temp_v0_2);
        (((__repair_record_arg0*)arg0)->field_78) = 2;
        break;
    case 2:
        if ((((__repair_record_arg0*)arg0)->field_74) >= 29.0f) {
      s32 sp38[15];
            math_mtx4Identity(sp38);
            func_8022A0D0(sp38, 0x444E4000, 0.0f, 0x42480000);
            do { { temp_v0_3 = (*(s32 **)((s8 *)arg0 + 0x134)); } } while (0);
            (*(s32 (**)(void *, s32))((s8 *)temp_v0_3 + 0x1C))((*(s16 *)((s8 *)temp_v0_3 + 0x18)) + arg0 + 0x84, 0);
            copy_matrix(arg0 + 0x88, sp38);
            (((__repair_record_arg0*)arg0)->field_130) = 1;
            (((__repair_record_arg0*)arg0)->field_78) = 4;
        }
        break;
    case 4:
        if ((((__repair_record_arg0*)arg0)->field_74) >= 32.0f) {
            func_8030888C(arg0, 0xFF, 0xFF, 0xFF, 0, 0xFF, 5.0f, 1);
            (((__repair_record_arg0*)arg0)->field_78) = 5;
        }
        break;
    case 5:
        if ((((__repair_record_arg0*)arg0)->field_74) >= 37.0f) {
            func_802AFF60((*(s32 **)((s8 *)arg0 + 0x14)), 2);
        }
        break;
    } } }
    (((__repair_record_arg0*)arg0)->field_74) = (f32) ((((__repair_record_arg0*)arg0)->field_74) + arg2);
}
