#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
s32 func_8023CD40(void *, s16, s16, void *);
s32 spDraw(void *);
s32 spScale(void *, f32, f32, void *);
extern void *D_8024E710;
extern u16 D_8024E874;
typedef union 
{
  struct 
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern Gfx *D_80273B90;
extern s32 D_80274348;
extern s32 D_8027434C;
void func_80233EA0(u8 *arg0)
{
  u8 __repair_narrow_0;
  u8 __repair_narrow_1;
  u8 __repair_narrow_2;
  u8 __repair_narrow_3;
  void *_cur1;
  f32 var_ft3;
  f32 var_ft4;
  s32 temp_t9;
  s32 temp_v0_2;
  u16 temp_t6;
  unsigned int temp_v1;
  u8 *temp_a0;
  void *temp_v0;
  void *var_s0;
  if (1)
  {
    *((s32 *) (((s8 *) arg0) + 0x50)) = *((s32 *) (((s8 *) (((0, arg0)) + (D_8024E874 * 4))) + 0x5C));
    temp_t9 = *((s32 *) (((s8 *) arg0) + 0x50));
    temp_v1 = *((u16 *) (((s8 *) arg0) + 0xC));
    *((s32 *) (((s8 *) arg0) + 0x54)) = temp_t9;
    if (temp_v1 != 0xFFFF)
    {
      _cur1 = D_8024E710;
      temp_v0 = *((s32 *) ((*((s32 *) (((s8 *) _cur1) + 0x2C))) + (temp_v1 * 4)));
      temp_v1 = *((u16 *) (((s8 *) temp_v0) + 0xA));
      var_ft3 = (f32) temp_v1;
      if (((s32) temp_v1) < (temp_v1 * 0))
      {
        if (1)
        {
          var_ft3 += 4294967296.0f;
        }
      }
      var_ft4 = (f32) (*((u16 *) (((s8 *) temp_v0) + 0xC)));
      if (((s32) (*((u16 *) (((s8 *) temp_v0) + 0xC)))) < 0)
      {
        var_ft4 += 4294967296.0f;
      }
      var_s0 = arg0 + 0x18;
      spScale(var_s0, ((f32) (*((s16 *) (((s8 *) arg0) + 4)))) / var_ft3, ((f32) (*((s16 *) (((s8 *) arg0) + 6)))) / var_ft4, arg0);
    }
    else
    {
      var_s0 = arg0 + 0x18;
      spScale(var_s0, 1.0f, 1.0f, arg0);
    }
    __repair_narrow_0 = (u8) (*((u8 *) (((s8 *) arg0) + 0xE)));
    *((u8 *) (((s8 *) var_s0) + 0x18)) = __repair_narrow_0;
    __repair_narrow_1 = (u8) (*((u8 *) (((s8 *) arg0) + 0xF)));
    *((u8 *) (((s8 *) var_s0) + 0x19)) = __repair_narrow_1;
  }
  __repair_narrow_2 = (u8) (*((u8 *) (((s8 *) arg0) + 0x10)));
  *((u8 *) (((s8 *) var_s0) + 0x1A)) = __repair_narrow_2;
  __repair_narrow_3 = (u8) (*((u8 *) (((s8 *) arg0) + 0x11)));
  *((u8 *) (((s8 *) var_s0) + 0x1B)) = __repair_narrow_3;
  func_8023CD40(var_s0, *((s16 *) (((s8 *) arg0) + 8)), (s16) (0xF0 - (*((s16 *) (((s8 *) arg0) + 0xA)))), arg0);
  temp_v0_2 = spDraw(var_s0);
  if (temp_v0_2 != 0)
  {
    gRawWords(D_80273B90++, 0x06000000, temp_v0_2);
  }
  D_80274348 = (D_80274348 & (~0xFFF)) | 0xFFE;
  D_8027434C = 0xFFE;
}

