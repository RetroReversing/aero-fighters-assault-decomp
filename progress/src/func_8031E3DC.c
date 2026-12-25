extern "C" {
void *systemHeapMalloc(s32);
s32 initSubObjectBlock(void *);
extern s32 D_8032C6C0;
}
struct Spr {
  s16 type; s8 p2[0x42];
  f32 sx, sy, sz; s8 p50[0x14];
  f32 f64; s8 p68[0xC];
  u8 b74; s8 p75; s16 r, g, b; s8 p7c[0xE];
  s16 s8A; f32 f8C; s8 p90[8];
  s16 w, h, s9C, p9E; f32 fA0; s16 sA4, sA6; s8 pA8[0xC];
  s32 iB4; s32 *pB8; s8 pBC[0x18];
  f32 fD4; s8 pD8[8]; f32 fE0; s16 sE4, sE6;
  inline void scale(f32 x, f32 y, f32 z) { sx = x; sy = y; sz = z; }
  inline void scale1(f32 v) { sx = sy = sz = v; }
  inline void color(f32 cr, f32 cg, f32 cb) { r = (s16)(cr * 255.0f); g = (s16)(cg * 255.0f); b = (s16)(cb * 255.0f); }
  inline void anim(s16 a, s16 n) { s9C = a; sA6 = n; }
  inline void size(s16 a, s16 n) { w = a; h = n; }
};
extern "C" void *func_8031E3DC(void *sprite)
{
  if ((sprite != NULL) || ((sprite = systemHeapMalloc(0xF0)) != NULL))
  {
    Spr *s = (Spr *)sprite;
    initSubObjectBlock(sprite);
    s->type = 0x14;
    s->iB4 = 0;
    s->sE4 = 1;
    s->sE6 = 0x14;
    s->fD4 = 12.0f;
    s->f64 = 12.0f;
    s->fE0 = 0.41666666f;
    s->pB8 = &D_8032C6C0;
    s->anim(0x18D, 0xC);
    s->size(0x20, 0x20);
    s->sA4 = 1;
    s->scale(1.0f,1.0f,1.0f);
    s->fA0 = 15.0f;
    s->color(0.5f, 0.4f, 0.3f);
    s->s8A = 3;
    s->b74 = 1;
    s->f8C = 0.5f;
  }
  return sprite;
}
