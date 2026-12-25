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
/* Allocates a 0xF0-byte sprite if none is passed in, then sets it up as a type 0x14 sprite: 32x32 size, brown tint, default animation. Returns it. */
extern "C" void *initSpriteObject(void *sprite)
{
  if ((sprite != NULL) || ((sprite = systemHeapMalloc(0xF0)) != NULL))
  {
    Spr *spr = (Spr *)sprite;
    initSubObjectBlock(sprite);
    spr->type = 0x14;
    spr->iB4 = 0;
    spr->sE4 = 1;
    spr->sE6 = 0x14;
    spr->fD4 = 12.0f;
    spr->f64 = 12.0f;
    spr->fE0 = 0.41666666f;
    spr->pB8 = &D_8032C6C0;
    spr->anim(0x18D, 0xC);
    spr->size(0x20, 0x20);
    spr->sA4 = 1;
    spr->scale(1.0f,1.0f,1.0f);
    spr->fA0 = 15.0f;
    spr->color(0.5f, 0.4f, 0.3f);
    spr->s8A = 3;
    spr->b74 = 1;
    spr->f8C = 0.5f;
  }
  return sprite;
}
