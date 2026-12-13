extern unsigned short gEntityCount;
extern unsigned short gChanStateListBCount;
s32 func_80228DE0();
s32 func_8022A210(f32, s32, f32, f32);
s32 func_80231A24();
extern void *gChanState;
extern char sDobjPosmInvalidIdMsg[];
extern char sDobjPosmBadModelMsg[];
extern char sDobjPosmModelNotInDatasetMsg[];
extern char sDobjPosmPartUndefinedMsg[];
extern s32 gEntityTable;
extern s32 D_8025C3E4;
extern char gPoolConfig[];
typedef struct 
{
  unsigned char pad_0[8];
  void *field_8;
  unsigned char pad_C[20];
  float field_20;
} __repair_record_temp_a2;
typedef struct { unsigned char head[0x26]; unsigned short field; } __repair_view26_u16;
void func_8021B4B0(s32 arg0, s32 arg1, s32 arg2)
{
s32 __repair_operand;

  void *sp2C;
  u32 sp28;
  s32 sp1C;
  
  char temp_t9;
  register u16 temp_v0;
  register void *temp_v0_4;
  void *temp_t0;
  if (((s32) (*(unsigned short *)((s8 *)&(((__repair_view26_u16 *)&gPoolConfig)->field) + 0x16))) < arg0)
  {
    func_80231A24(sDobjPosmInvalidIdMsg, arg0);
    return;
  }
  __repair_operand = gEntityTable;
  temp_t0 = ((((arg0 + (arg0 << 3)) << 2)) + __repair_operand);
  sp28 = sp28;
  { void *m = temp_t0;
  u16 temp;
  temp_v0 = (u16) (*((u16 *) (((char *) m) + 0)));
  if (((s32) ((u16) (*((u16 *) (((char *) m) + 0))))) >= ((s32) (((__repair_view26_u16 *)&gPoolConfig)->field)))
  {
    func_80231A24(sDobjPosmBadModelMsg, (s32) temp_v0);
    return;
  }
  sp28 = *((u16 *) ((*((s32 *) (((char *) gChanState) + 0x1C))) + ((*((u16 *) (((char *) m) + 0))) * 4)));
  if (sp28 == 0)
  {
    func_80231A24(sDobjPosmModelNotInDatasetMsg, sp1C);
    return;
  }
  temp_t9 = arg1 * 2;
  if (arg1 >= ((s32) (*((u8 *) (((char *) (*((__repair_record_temp_a2 *) sp28)).field_8) + 4)))))
  {
    func_80231A24(sDobjPosmPartUndefinedMsg, arg1);
    return;
  }
  sp2C = m;
  }
  sp1C = (s32) temp_v0;
  __repair_operand = temp_t9;
  func_80228DE0(D_8025C3E4 + (((*((u16 *) ((*((s32 *) (((char *) temp_t0) + 4))) + temp_t9))) << 2) << 4), arg2, sp28, arg0);
  switch (__repair_operand)
  {
    case 0:
    {
      if ((((__repair_record_temp_a2 *) sp28)->field_20) != 1.0f)
      {
        func_8022A210(1.0f, D_8025C3E4 + (((*((u16 *) ((*((s32 *) (((char *) temp_t0) + 4))) + __repair_operand))) << 2) << 4), (1.0f / (((__repair_record_temp_a2 *) sp28)->field_20)), (1.0f / (((__repair_record_temp_a2 *) sp28)->field_20)));
      }
    }
      break;

    default:
    {
      do { sp2C = (void *)(D_8025C3E4); sp2C = (void *)((char *)sp2C + (s32)(((*((u16 *) ((*((s32 *) (((char *) temp_t0) + 4))) + __repair_operand))) << 6)));
      *((f32 *) (((char *) sp2C) + 0x30)) = (f32) ((*((f32 *) (((char *) sp2C) + 0x30))) * ((__repair_record_temp_a2 *) sp28)->field_20);
      sp2C = (void *)(D_8025C3E4); sp2C = (void *)((char *)sp2C + (s32)(((*((u16 *) ((*((s32 *) (((char *) temp_t0) + 4))) + __repair_operand))) << 6)));
      *((f32 *) (((char *) sp2C) + 0x34)) = (f32) ((*((f32 *) (((char *) sp2C) + 0x34))) * ((__repair_record_temp_a2 *) sp28)->field_20); } while (0); temp_v0_4 = D_8025C3E4 + ((*((u16 *) ((*((s32 *) (((char *) temp_t0) + 4))) + __repair_operand))) << 6);
      *((f32 *) (((char *) temp_v0_4) + 0x38)) = (f32) ((*((f32 *) (((char *) temp_v0_4) + 0x38))) * ((__repair_record_temp_a2 *) sp28)->field_20);
    }
      break;

  }

}

