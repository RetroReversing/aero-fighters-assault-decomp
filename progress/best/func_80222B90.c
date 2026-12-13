#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
typedef union 
{
  struct 
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern Gfx *gDisplayListPtr;
extern s32 gGfxWindowTable;
extern s16 gDrawRectLeft;
extern s16 gDrawRectRight;
extern s16 gDrawRectTop;
extern s16 gDrawRectBottom;
typedef struct { unsigned char pad_0[8]; short field_8; short field_A; short field_C; short field_E; } __repair_record_temp_v0;
void func_80222B90(s32 arg0)
{
  u8 *temp_a1;
  u8 *temp_v0;
  s16 temp;
  temp_v0 = (arg0 << 5) + gGfxWindowTable;
  gRawWords(gDisplayListPtr++, 0x03800010, temp_v0 + 0x80000010);
  gRawWords(gDisplayListPtr++, (0xED000000 | ((((s32) (((f32) (((__repair_record_temp_v0*)temp_v0)->field_8)) * 4.0f)) & 0xFFF) << 0xC)) | (((s32) (((f32) (0xF0 - (((__repair_record_temp_v0*)temp_v0)->field_E))) * 4.0f)) & 0xFFF), ((((unsigned short) ((s32) (((f32) (((__repair_record_temp_v0*)temp_v0)->field_A)) * 4.0f))) & 0xFFF) << 0xC) | (((s32) (((f32) (0xF0 - (((__repair_record_temp_v0*)temp_v0)->field_C))) * 4.0f)) & 0xFFF));
  do
  {
    u8 *temp_a1_2;
    temp = ((__repair_record_temp_v0*)temp_v0)->field_8; gDrawRectLeft = temp;
  }
  while (0);
  gDrawRectRight = ((__repair_record_temp_v0*)temp_v0)->field_A;
  gDrawRectTop = ((__repair_record_temp_v0*)temp_v0)->field_C;
  gDrawRectBottom = ((__repair_record_temp_v0*)temp_v0)->field_E;
}

