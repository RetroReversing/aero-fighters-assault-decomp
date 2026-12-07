#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u32 m2c_bits;
extern f32 m2c_fbits;
s32 func_802C1660(f32, f32, void *, f32, f32);
s32 func_802C18E0(f32, f32, f32, f32);
s32 func_802C1A54(f32, f32, f32, f32);
s32 func_802C1CE4(f32, f32, void *, f32, f32);
s32 func_802C1FE8(f32, f32, f32, f32);
s32 func_802C2048(f32, f32, f32);
s32 func_802C2410(f32, f32, f32, f32);
s32 func_802C26D0(f32, f32, f32, f32);
s32 func_802C2AE8(f32, f32, f32, f32);
u8 func_802C2DF8(f32, f32, f32, f32);
u8 func_802C2EB8(f32, f32, f32);
u8 func_802C2F60(f32, f32, f32);
s32 func_802C3564(f32, f32, f32);
s32 func_802C35B8(f32, f32, f32);
s32 func_802C3744(f32, f32, f32);
s32 func_802C3978(f32, f32, f32);
s32 func_802C3BA8(f32, f32, f32);
s32 func_802C3D34(f32, f32, f32);
s32 func_802C3ECC(f32, f32, f32);
s32 func_802C403C(f32, f32, f32);
s32 func_802C4200(f32, f32, f32);
s32 func_802C448C(f32, f32, f32);
s32 func_802C4624(f32, f32, f32);
s32 func_802C47AC(f32, f32, f32);
typedef struct { unsigned char pad_0[4]; unsigned int field_4; unsigned char pad_8[220]; int field_E4; int field_E8; int field_EC; unsigned char pad_F0[4]; float field_F4; int field_F8; unsigned char pad_FC[84]; float field_150; unsigned char pad_154[56]; int field_18C; } __repair_record_arg0;
void func_802C53E8(void *arg0, f32 arg1, f32 arg2)
{
  u8 sp1F;
  sp1F = 0;
  if ((((((__repair_record_arg0*)arg0)->field_18C) > 0) && (((((__repair_record_arg0*)arg0)->field_F4) + (((__repair_record_arg0*)arg0)->field_150)) < arg1)) != 0)
  {
    switch (((__repair_record_arg0*)arg0)->field_4)
    {
      case 0x0:
        func_802C18E0(arg1, arg2, arg1, arg2);
        break;

      case 0x1:
        func_802C1A54(arg1, arg2, arg1, arg2);
        break;

      case 0x2:
        func_802C18E0(arg1, arg2, arg1, arg2);
        ((__repair_record_arg0*)arg0)->field_18C = (s32) ((((__repair_record_arg0*)arg0)->field_18C) + 1);
        func_802C1660(arg1, arg2, arg0, arg1, arg2);
        break;

      case 0x3:
        func_802C18E0(arg1, arg2, arg1, arg2);
        ((__repair_record_arg0*)arg0)->field_18C = (s32) ((((__repair_record_arg0*)arg0)->field_18C) + 1);
        func_802C1CE4(arg1, arg2, arg0, arg1, arg2);
        break;

      case 0xA:
        ((__repair_record_arg0*)arg0)->field_E4 = 1;
        break;

      case 0xB:
        ((__repair_record_arg0*)arg0)->field_E4 = 8;
        break;

      case 0xC:
        ((__repair_record_arg0*)arg0)->field_E4 = 6;
        ((__repair_record_arg0*)arg0)->field_F8 = 0;
        break;

      case 0xD:
        func_802C2048(arg1, arg2, arg1);
        break;

      case 0xE:
        func_802C1FE8(arg1, arg2, arg1, arg2);
        break;

      case 0x14:
        sp1F = func_802C2DF8(arg1, arg2, arg1, arg2);
        break;

      case 0x15:
        ((__repair_record_arg0*)arg0)->field_EC = 5;
        sp1F = 1;
        break;

      case 0x16:
        sp1F = func_802C2F60(arg1, arg2, arg1);
        break;

      case 0x17:
        sp1F = func_802C2EB8(arg1, arg2, arg1);
        break;

      case 0x1E:
        ((__repair_record_arg0*)arg0)->field_E8 = 4;
        break;

      case 0x1F:
        func_802C26D0(arg1, arg2, arg1, arg2);
        break;

      case 0x20:
        func_802C2AE8(arg1, arg2, arg1, arg2);
        break;

      case 0x21:
        func_802C2410(arg1, arg2, arg1, arg2);
        break;

      case 0x28:
        func_802C3564(arg1, arg2, arg1);
        break;

      case 0x29:
        func_802C35B8(arg1, arg2, arg1);
        break;

      case 0x2A:
        func_802C3744(arg1, arg2, arg1);
        break;

      case 0x2B:
        func_802C3978(arg1, arg2, arg1);
        break;

      case 0x33:
        func_802C3BA8(arg1, arg2, arg1);
        break;

      case 0x2C:
        func_802C3D34(arg1, arg2, arg1);
        break;

      case 0x2D:
        func_802C3ECC(arg1, arg2, arg1);
        break;

      case 0x2E:
        func_802C403C(arg1, arg2, arg1);
        break;

      case 0x2F:
        func_802C4200(arg1, arg2, arg1);
        break;

      case 0x30:
        func_802C448C(arg1, arg2, arg1);
        break;

      case 0x31:
        func_802C4624(arg1, arg2, arg1);
        break;

      case 0x32:
        func_802C47AC(arg1, arg2, arg1);
        break;

    }

  }
}

