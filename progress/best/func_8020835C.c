#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
s32 initSaveFileSystem();
u32 func_8020833C();
s32 osPfsFindFile();
s32 osPfsFileState();
s32 osPfsReadWriteFile();
s32 osPfsDeleteFile();
s32 osPfsAllocateFile();
extern char gSaveFileIdTag[];
extern char gSaveRecordIds[];
extern s32 gSaveHeaderParams;
extern char gSiSaveBuf[];
void func_8020835C(s32 arg0, u8 *arg1_in, s32 arg2, s32 *arg3)
{
  s32 sp84;
  char sp20[0x14];
  u8 * arg1;
  int __repair_literal;
  s32 sp64;
  s32 *sp60;
  s32 sp58[2];
  char *var_a0;
  
  u32 temp_t0;
  u32 temp_v0;
  u32 var_a1;
  char *var_v1;
  u8 temp_t2;
  u8 temp_t5;
  void *var_a0_2;
  void *var_v1_2;
  arg1 = arg1_in;
  
  if (arg3 == NULL)
  {
    arg3 = &sp84;
  }
  
  if (initSaveFileSystem(arg0) != 0)
  {
    *arg3 = 0;
    return;
  }
  temp_v0 = func_8020833C(*(&arg2));
  temp_t0 = temp_v0;
  var_a1 = 0;
  __repair_literal = 0;
  if ((*(&arg2)) > __repair_literal)
  {
    __repair_literal = (*(&arg2)) & 3;
    if (__repair_literal != 0)
    {
      var_v1 = arg1;
      var_a0 = sp20;
      __repair_rows:
      {
 do { temp_t2 = *((u8 *) var_v1); var_a1 += 2;
var_a1--; } while (0);
        var_a0 += 1;
        var_v1 += 1;
        *((u8 *) (((s8 *) var_a0) + (-1))) = temp_t2;
      }

      if (__repair_literal != var_a1)
      {
        goto __repair_rows;
      }
      if (var_a1 != (*(&arg2)))
      {
        goto block_9;
      }
    }
    else
    {
      block_9:
      var_v1_2 = arg1 + var_a1;

      var_a0_2 = sp20 + var_a1;
      __repair_rows_:
      {
        var_a1 += 4;
        var_a0_2 = ((unsigned char *) var_a0_2) + 4;
        *((u8 *) (((s8 *) var_a0_2) + (-4))) = (u8) (*((u8 *) (((s8 *) var_v1_2) + 0)));
        __repair_literal = (u8) (*((u8 *) (((s8 *) var_v1_2) + 1)));
        var_v1_2 = ((unsigned char *) var_v1_2) + 4;
        *((u8 *) (((s8 *) var_a0_2) + (-3))) = __repair_literal;
        *((u8 *) (((s8 *) var_a0_2) + (-2))) = (u8) (*((u8 *) (((s8 *) var_v1_2) + (-2))));
        *((u8 *) (((s8 *) var_a0_2) + (-1))) = (u8) (*((u8 *) (((s8 *) var_v1_2) + (-1))));
      }

      if (var_a1 != (*(&arg2)))
      {
        goto __repair_rows_;
      }
    }
  }
  if (var_a1 < temp_v0)
  {
    var_a0 = sp20 + var_a1;
    do
    {
      var_a1 += 1;
      *((s8 *) var_a0) = 0;
      var_a0 += 1;
    }
    while (var_a1 < temp_v0);
  }
  sp60 = sp20;
  sp58[1] = temp_t0;
  do { {
    s32 D_8024E704_held = gSaveHeaderParams;
    osPfsFindFile(gSiSaveBuf, 0x1000, D_8024E704_held, gSaveFileIdTag, gSaveRecordIds, sp58);
} } while (0);
  osPfsDeleteFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds);
  osPfsAllocateFile(gSiSaveBuf, 0x1000, gSaveHeaderParams, gSaveFileIdTag, gSaveRecordIds, sp58[1], sp58);
  osPfsReadWriteFile(gSiSaveBuf, sp58[0], 1, 0, sp58[1], sp60);
  osPfsFileState(gSiSaveBuf, sp58[0], &sp64);
  *arg3 = sp64;
}
