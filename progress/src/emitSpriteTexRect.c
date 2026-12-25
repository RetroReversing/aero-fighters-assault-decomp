typedef volatile unsigned long long vu64;
typedef volatile signed char vs8;
typedef volatile short vs16;
typedef volatile long long vs64;
typedef unsigned int size_t;
typedef struct {
 short ob[3];
 unsigned short flag;
 short tc[2];
 unsigned char cn[4];
} Vtx_t;
typedef struct {
 short ob[3];
 unsigned short flag;
 short tc[2];
 signed char n[3];
 unsigned char a;
} Vtx_tn;
typedef union {
    Vtx_t v;
    Vtx_tn n;
    long long int force_structure_alignment;
} Vtx;
typedef struct {
  void *SourceImagePointer;
  void *TlutPointer;
  short Stride;
  short SubImageWidth;
  short SubImageHeight;
  char SourceImageType;
  char SourceImageBitSize;
  short SourceImageOffsetS;
  short SourceImageOffsetT;
  char dummy[4];
} uSprite_t;
typedef union {
  uSprite_t s;
  long long int force_structure_allignment[3];
} uSprite;
typedef struct {
 unsigned char flag;
 unsigned char v[3];
} Tri;
typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;
typedef struct {
 short vscale[4];
 short vtrans[4];
} Vp_t;
typedef union {
    Vp_t vp;
    long long int force_structure_alignment;
} Vp;
typedef struct {
  unsigned char col[3];
  char pad1;
  unsigned char colc[3];
  char pad2;
  signed char dir[3];
  char pad3;
} Light_t;
typedef struct {
  unsigned char col[3];
  char pad1;
  unsigned char colc[3];
  char pad2;
} Ambient_t;
typedef struct {
  int x1,y1,x2,y2;
} Hilite_t;
typedef union {
    Light_t l;
    long long int force_structure_alignment[2];
} Light;
typedef union {
    Ambient_t l;
    long long int force_structure_alignment[1];
} Ambient;
typedef struct {
    Ambient a;
    Light l[7];
} Lightsn;
typedef struct {
    Ambient a;
    Light l[1];
} Lights0;
typedef struct {
    Ambient a;
    Light l[1];
} Lights1;
typedef struct {
    Ambient a;
    Light l[2];
} Lights2;
typedef struct {
    Ambient a;
    Light l[3];
} Lights3;
typedef struct {
    Ambient a;
    Light l[4];
} Lights4;
typedef struct {
    Ambient a;
    Light l[5];
} Lights5;
typedef struct {
    Ambient a;
    Light l[6];
} Lights6;
typedef struct {
    Ambient a;
    Light l[7];
} Lights7;
typedef struct {
    Light l[2];
} LookAt;
typedef union {
    Hilite_t h;
    long int force_structure_alignment[4];
} Hilite;
typedef struct {
 int cmd:8;
 unsigned int par:8;
 unsigned int len:16;
 unsigned int addr;
} Gdma;
typedef struct {
  int cmd:8;
  int pad:24;
  Tri tri;
} Gtri;
typedef struct {
  int cmd:8;
  int pad1:24;
  int pad2:24;
  unsigned char param:8;
} Gpopmtx;
typedef struct {
  int cmd:8;
  int pad0:8;
  int mw_index:8;
  int number:8;
  int pad1:8;
  int base:24;
} Gsegment;
typedef struct {
  int cmd:8;
  int pad0:8;
  int sft:8;
  int len:8;
  unsigned int data:32;
} GsetothermodeL;
typedef struct {
  int cmd:8;
  int pad0:8;
  int sft:8;
  int len:8;
  unsigned int data:32;
} GsetothermodeH;
typedef struct {
  unsigned char cmd;
  unsigned char lodscale;
  unsigned char tile;
  unsigned char on;
  unsigned short s;
  unsigned short t;
} Gtexture;
typedef struct {
  int cmd:8;
  int pad:24;
  Tri line;
} Gline3D;
typedef struct {
  int cmd:8;
  int pad1:24;
  short int pad2;
  short int scale;
} Gperspnorm;
typedef struct {
                int cmd:8;
                unsigned int fmt:3;
                unsigned int siz:2;
                unsigned int pad:7;
                unsigned int wd:12;
                unsigned int dram;
} Gsetimg;
typedef struct {
  int cmd:8;
  unsigned int muxs0:24;
  unsigned int muxs1:32;
} Gsetcombine;
typedef struct {
  int cmd:8;
  unsigned char pad;
  unsigned char prim_min_level;
  unsigned char prim_level;
  unsigned long color;
} Gsetcolor;
typedef struct {
  int cmd:8;
  int x0:10;
  int x0frac:2;
  int y0:10;
  int y0frac:2;
  unsigned int pad:8;
  int x1:10;
  int x1frac:2;
  int y1:10;
  int y1frac:2;
} Gfillrect;
typedef struct {
  int cmd:8;
  unsigned int fmt:3;
  unsigned int siz:2;
  unsigned int pad0:1;
  unsigned int line:9;
  unsigned int tmem:9;
  unsigned int pad1:5;
  unsigned int tile:3;
  unsigned int palette:4;
  unsigned int ct:1;
  unsigned int mt:1;
  unsigned int maskt:4;
  unsigned int shiftt:4;
  unsigned int cs:1;
  unsigned int ms:1;
  unsigned int masks:4;
  unsigned int shifts:4;
} Gsettile;
typedef struct {
  int cmd:8;
  unsigned int sl:12;
  unsigned int tl:12;
  int pad:5;
  unsigned int tile:3;
  unsigned int sh:12;
  unsigned int th:12;
} Gloadtile;
typedef Gloadtile Gloadblock;
typedef Gloadtile Gsettilesize;
typedef Gloadtile Gloadtlut;
typedef struct {
  unsigned int cmd:8;
  unsigned int xl:12;
  unsigned int yl:12;
  unsigned int pad1:5;
  unsigned int tile:3;
  unsigned int xh:12;
  unsigned int yh:12;
  unsigned int s:16;
  unsigned int t:16;
  unsigned int dsdx:16;
  unsigned int dtdy:16;
} Gtexrect;
typedef struct {
    unsigned long w0;
    unsigned long w1;
    unsigned long w2;
    unsigned long w3;
} TexRect;
typedef struct {
 unsigned int w0;
 unsigned int w1;
} Gwords;
typedef union {
 Gwords words;
 Gdma dma;
 Gtri tri;
 Gline3D line;
 Gpopmtx popmtx;
 Gsegment segment;
 GsetothermodeH setothermodeH;
 GsetothermodeL setothermodeL;
 Gtexture texture;
 Gperspnorm perspnorm;
 Gsetimg setimg;
 Gsetcombine setcombine;
 Gsetcolor setcolor;
 Gfillrect fillrect;
 Gsettile settile;
 Gloadtile loadtile;
 Gsettilesize settilesize;
 Gloadtlut loadtlut;
        long long int force_structure_alignment;
} Gfx;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int gain:16;
 unsigned int addr;
} Aadpcm;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int gain:16;
 unsigned int addr;
} Apolef;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int pad1:16;
 unsigned int addr;
} Aenvelope;
typedef struct {
   unsigned int cmd:8;
 unsigned int pad1:8;
 unsigned int dmem:16;
 unsigned int pad2:16;
 unsigned int count:16;
} Aclearbuff;
typedef struct {
   unsigned int cmd:8;
 unsigned int pad1:8;
 unsigned int pad2:16;
 unsigned int inL:16;
        unsigned int inR:16;
} Ainterleave;
typedef struct {
   unsigned int cmd:8;
 unsigned int pad1:24;
 unsigned int addr;
} Aloadbuff;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int pad1:16;
 unsigned int addr;
} Aenvmixer;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int gain:16;
 unsigned int dmemi:16;
 unsigned int dmemo:16;
} Amixer;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int dmem2:16;
 unsigned int addr;
} Apan;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int pitch:16;
 unsigned int addr;
} Aresample;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int pad1:16;
 unsigned int addr;
} Areverb;
typedef struct {
   unsigned int cmd:8;
 unsigned int pad1:24;
 unsigned int addr;
} Asavebuff;
typedef struct {
   unsigned int cmd:8;
 unsigned int pad1:24;
 unsigned int pad2:2;
 unsigned int number:4;
 unsigned int base:24;
} Asegment;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int dmemin:16;
 unsigned int dmemout:16;
 unsigned int count:16;
} Asetbuff;
typedef struct {
   unsigned int cmd:8;
 unsigned int flags:8;
 unsigned int vol:16;
 unsigned int voltgt:16;
 unsigned int volrate:16;
} Asetvol;
typedef struct {
    unsigned int cmd:8;
    unsigned int pad1:8;
    unsigned int dmemin:16;
    unsigned int dmemout:16;
    unsigned int count:16;
} Admemmove;
typedef struct {
    unsigned int cmd:8;
    unsigned int pad1:8;
    unsigned int count:16;
    unsigned int addr;
} Aloadadpcm;
typedef struct {
    unsigned int cmd:8;
    unsigned int pad1:8;
    unsigned int pad2:16;
    unsigned int addr;
} Asetloop;
typedef struct {
 unsigned int w0;
 unsigned int w1;
} Awords;
typedef union {
 Awords words;
 Aadpcm adpcm;
        Apolef polef;
 Aclearbuff clearbuff;
 Aenvelope envelope;
        Ainterleave interleave;
 Aloadbuff loadbuff;
        Aenvmixer envmixer;
 Aresample resample;
 Areverb reverb;
 Asavebuff savebuff;
 Asegment segment;
 Asetbuff setbuff;
 Asetvol setvol;
        Admemmove dmemmove;
        Aloadadpcm loadadpcm;
        Amixer mixer;
        Asetloop setloop;
        long long int force_union_align;
} Acmd;
typedef short ADPCM_STATE[16];
typedef short POLEF_STATE[4];
typedef short RESAMPLE_STATE[16];
typedef short ENVMIX_STATE[40];
struct bitmap {
 s16 width;
 s16 width_img;
 s16 s;
 s16 t;
 void *buf;
 s16 actualHeight;
 s16 LUToffset;
};
typedef struct bitmap Bitmap;
struct sprite {
 s16 x,y;
 s16 width, height;
 f32 scalex, scaley;
 s16 expx, expy;
 u16 attr;
 s16 zdepth;
 u8 red;
 u8 green;
 u8 blue;
 u8 alpha;
 s16 startTLUT;
 s16 nTLUT;
 int *LUT;
 s16 istart;
 s16 istep;
 s16 nbitmaps;
 s16 ndisplist;
 s16 bmheight;
 s16 bmHreal;
 u8 bmfmt;
 u8 bmsiz;
 Bitmap *bitmap;
 Gfx *rsp_dl;
 Gfx *rsp_dl_next;
 s16 frac_s,
  frac_t;
};
typedef struct sprite Sprite;
void spSetAttribute (Sprite *sp, s32 attr);
void spClearAttribute (Sprite *sp, s32 attr);
void setSpriteXY (Sprite *sp, s32 x, s32 y);
void spScale (Sprite *sp, f32 sx, f32 sy);
void setObjShortField16 (Sprite *sp, s32 z );
void spColor (Sprite *sp, u8 red, u8 green, u8 blue, u8 alpha);
Gfx *spDraw (Sprite *sp);
void emitSpriteRenderState( Gfx **glistp );
void setScissorRect( s32 xmin, s32 xmax, s32 ymin, s32 ymax );
void spResetRenderState( Gfx **glistp );

#ident "$Revision: 1.17 $"
static s32 scissor_xmax;
static s32 scissor_ymax;
static s32 scissor_xmin;
static s32 scissor_ymin;
static int *prev_bmbuf = 0;
/* Clips a sprite's texture rectangle to the scissor box, emits the RDP texture load and texture-rectangle commands for its bitmap format, and advances the display-list pointer. */ static void
emitSpriteTexRect (Gfx **glp, Sprite *s, Bitmap *b,
     s32 x, s32 y, s32 xx, s32 yy, s32 fs, s32 ft, s32 sx, s32 sy)
{
    s32 rs, rt;
    s32 rxh, ryh;
    s32 rxl, ryl;
    Gfx *gl;
    s32 tex_width, tex_height;
    Gtexrect gt, *g;
    s32 s_clamp, t_clamp,
 s_mask, t_mask,
 s_lod, t_lod;
    g = &gt;
    tex_width = b->width_img;
    tex_height= s->bmHreal;
    gl = *glp;
    if( (x >= scissor_xmax) || (y >= scissor_ymax) ) {
 return;
    }
    if( (xx < scissor_xmin) || (yy < scissor_ymin) ) {
 return;
    }
 if (x < scissor_xmin) {
     rxh = scissor_xmin*4;
     rs = (b->s<<5) + fs + (((scissor_xmin - x)*sx)>>5);
 } else {
     rxh = x*4;
     rs = (b->s<<5) + fs;
 };
 if (y < scissor_ymin) {
     ryh = scissor_ymin*4;
     rt = (b->t<<5) + ft + (((scissor_ymin-y)*sy)>>5);
 } else {
     ryh = y*4;
     rt = (b->t<<5) + ft;
 }
 if( xx >= scissor_xmax ) {
     rxl = scissor_xmax*4;
 } else {
     rxl = xx*4;
 };
 if( yy >= scissor_ymax ) {
     ryl = scissor_ymax*4;
 } else {
     ryl = yy*4;
 };
 s_clamp = 0x2; t_clamp = 0x2;
 s_mask = 0; t_mask = 0;
 s_lod = 0; t_lod = 0;
    if( b->buf != prev_bmbuf ) {
 switch(s->bmsiz)
   {
   case 0:
  if (s->attr & 0x00000200) {
    { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height)+3)>>2)-1) < (2047) ? ((((tex_width)*(tex_height)+3)>>2)-1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(((((tex_width)>>1)+7)>>3)) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
  } else {
    { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height)+3)>>2)-1) < (2047) ? ((((tex_width)*(tex_height)+3)>>2)-1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((((1 << 11) + ((1) > (((tex_width)/16)) ? (1) : (((tex_width)/16))) - 1) / ((1) > (((tex_width)/16)) ? (1) : (((tex_width)/16))))) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(((((tex_width)>>1)+7)>>3)) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
  };
     break;
   case 1:
     if (s->attr & 0x00000200) {
  { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height) + 1) >> 1)-1) < (2047) ? ((((tex_width)*(tex_height) + 1) >> 1)-1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(1) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((((tex_width) * 1)+7)>>3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
     } else {
  { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height) + 1) >> 1) -1) < (2047) ? ((((tex_width)*(tex_height) + 1) >> 1) -1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((((1 << 11) + ((1) > (((tex_width)*(1)/8)) ? (1) : (((tex_width)*(1)/8))) - 1) / ((1) > (((tex_width)*(1)/8)) ? (1) : (((tex_width)*(1)/8))))) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(1) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((((tex_width) * 1)+7)>>3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
     };
     break;
   case 2:
     if (s->bmfmt == 1 ) {
  if (s->attr & 0x00000200) {
      { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height) + 0) >> 0)-1) < (2047) ? ((((tex_width)*(tex_height) + 0) >> 0)-1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((((tex_width) * 1)+7)>>3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
  } else {
      if( b->LUToffset != 0 ) {
   unsigned char *uv, *addr;
   int j;
   s32 tmem, siz;
   { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(4) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(1) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); };
   { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(4) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(1) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(256) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); };
   { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; };
   { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((tex_width*tex_height -1) < (2047) ? (tex_width*tex_height -1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((((1 << 11) + ((1) > (((tex_width)*(1)/8)) ? (1) : (((tex_width)*(1)/8))) - 1) / ((1) > (((tex_width)*(1)/8)) ? (1) : (((tex_width)*(1)/8))))) & ((0x01 << (12)) - 1)) << (0)))); };
   { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; };
   uv = ((unsigned char *)b->buf) +
    ((tex_width*tex_height)/2)*b->LUToffset;
   for( j=0; j<=(tex_height/2); j++ ) {
       addr = uv + ((tex_height/2) -2 -j)*tex_width;
       siz = 3*tex_width;
       tmem = (tex_width/8)*(tex_height - 2 - 2*j);
       if( tmem < 0 ) {
    addr += (-tmem)*8;
    siz -= (-tmem)*8;
    tmem = 0;
       };
       if( j == 0 )
    siz = 2*tex_width;
       { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(4) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(1) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(addr); };
       { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(4) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(1) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(tmem) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); };
       { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; };
       { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((siz -1) < (2047) ? (siz -1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((((1 << 11) + ((1) > (((tex_width)*(1)/8)) ? (1) : (((tex_width)*(1)/8))) - 1) / ((1) > (((tex_width)*(1)/8)) ? (1) : (((tex_width)*(1)/8))))) & ((0x01 << (12)) - 1)) << (0)))); };
       { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; };
   };
   { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((((tex_width) * 1)+7)>>3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); };
   { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); };
      } else {
   { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height) + 0) >> 0) -1) < (2047) ? ((((tex_width)*(tex_height) + 0) >> 0) -1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((((1 << 11) + ((1) > (((tex_width)*(2)/8)) ? (1) : (((tex_width)*(2)/8))) - 1) / ((1) > (((tex_width)*(2)/8)) ? (1) : (((tex_width)*(2)/8))))) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((((tex_width) * 1)+7)>>3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
      };
  };
     } else {
  if (s->attr & 0x00000200) {
      { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height) + 0) >> 0)-1) < (2047) ? ((((tex_width)*(tex_height) + 0) >> 0)-1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((((tex_width) * 2)+7)>>3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
  } else {
      { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height) + 0) >> 0) -1) < (2047) ? ((((tex_width)*(tex_height) + 0) >> 0) -1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((((1 << 11) + ((1) > (((tex_width)*(2)/8)) ? (1) : (((tex_width)*(2)/8))) - 1) / ((1) > (((tex_width)*(2)/8)) ? (1) : (((tex_width)*(2)/8))))) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((((tex_width) * 2)+7)>>3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
  };
     };
     break;
   case 3:
     if (s->attr & 0x00000200) {
  { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height) + 0) >> 0)-1) < (2047) ? ((((tex_width)*(tex_height) + 0) >> 0)-1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((((tex_width) * 2)+7)>>3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
     } else {
  { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(b->buf); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((((((tex_width)*(tex_height) + 0) >> 0) -1) < (2047) ? ((((tex_width)*(tex_height) + 0) >> 0) -1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((((1 << 11) + ((1) > (((tex_width)*(4)/8)) ? (1) : (((tex_width)*(4)/8))) - 1) / ((1) > (((tex_width)*(4)/8)) ? (1) : (((tex_width)*(4)/8))))) & ((0x01 << (12)) - 1)) << (0)))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->bmfmt) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((((tex_width) * 2)+7)>>3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(t_clamp) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(t_mask) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(t_lod) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(s_clamp) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s_mask) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(s_lod) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((tex_width)-1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(((tex_height)-1) << 2) & ((0x01 << (12)) - 1)) << (0))); } };
     };
     break;
       }
       prev_bmbuf = b->buf;
    }
 g->cmd = 0xe4;
 g->tile = 0;
 g->xh = rxh;
 g->xl = rxl;
 g->yh = ryh;
 g->yl = ryl;
 g->s = rs;
 g->t = rt;
 if ((s->attr & 0x00000020) && (s->bmfmt != 1) )
     g->dsdx = sx * 4;
 else
     g->dsdx = sx;
 g->dtdy = sy;
    { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xe4) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(g->xl) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(g->yl) & ((0x01 << (12)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(g->tile) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(g->xh) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(g->yh) & ((0x01 << (12)) - 1)) << (0)))); { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(((-65 -11))) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = (unsigned int)((((unsigned int) (((unsigned int)(g->s) & ((0x01 << (16)) - 1)) << (16))) | ((unsigned int) (((unsigned int)(g->t) & ((0x01 << (16)) - 1)) << (0))))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(((-65 -12))) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = (unsigned int)((((unsigned int) (((unsigned int)(g->dsdx) & ((0x01 << (16)) - 1)) << (16))) | ((unsigned int) (((unsigned int)(g->dtdy) & ((0x01 << (16)) - 1)) << (0))))); };};
    { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; };
    *glp = gl;
}
static u16 sp_attr = 0;
Gfx *
spDraw ( Sprite *s )
{
    int i;
    s32 x, y;
    float sx, sy;
    Bitmap *b;
    Gfx *gl;
    Gfx *dl_start;
    s32 isx, isy;
    s32 tx, ty;
    s32 tx2, ty2;
    s32 x2, y2;
    float ftx, fty;
    s32 fs, ft;
    s32 ex, ey;
    if (s->attr & 0x00000004)
 return(0);
    prev_bmbuf = 0;
    gl = s->rsp_dl_next;
    if( gl == 0 )
 gl = s->rsp_dl;
    dl_start = gl;
    b = s->bitmap;
    ex = 0;
    ey = 0;
    if (sp_attr & 0x00000400)
 sp_attr = ~s->attr;
    if (s->attr & 0x00000400)
 sp_attr = s->attr;
    if (s->attr != sp_attr) {
 if ((s->attr & 0x00000001) && !(sp_attr & 0x00000001)) {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -6)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(29) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((0x40 | 0x200 | 0x4000 | 0 | (0) << 30 | (0) << 26 | (1) << 22 | (0) << 18) | (0x40 | 0x200 | 0x4000 | 0 | (0) << 28 | (0) << 24 | (1) << 20 | (0) << 16)); };
 } else if (!(s->attr & 0x00000001) &&
     (sp_attr & 0x00000001)) {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -6)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(29) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((0 | 0x1000 | 0x2000 | 0x4000 | 0 | 0x0000 | 0x8 | (0) << 30 | (3) << 26 | (0) << 22 | (2) << 18) | (0 | 0x1000 | 0x2000 | 0x4000 | 0 | 0x0000 | 0x8 | (0) << 28 | (3) << 24 | (0) << 20 | (2) << 16)); };
 }
 if ((s->attr & 0x00000002) && !(sp_attr & 0x00000002)) {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf9) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = (unsigned int)((((unsigned int) (((unsigned int)(0xff) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0xff) & ((0x01 << (8)) - 1)) << (16))) | ((unsigned int) (((unsigned int)(0xff) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(0x01) & ((0x01 << (8)) - 1)) << (0))))); };
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -6)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((1 << 0)); } ;
 } else if (!(s->attr & 0x00000002) && (sp_attr & 0x00000002)) {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -6)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((0 << 0)); } ;
 }
 if( (s->attr & 0x00000080) && !(sp_attr & 0x00000080) ) {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(12) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((3 << 12)); };
 } else if( !(s->attr & 0x00000080) && (sp_attr & 0x00000080) ) {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(12) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((2 << 12)); };
 };
    };
    sp_attr = s->attr;
    if( sp_attr & 0x00000008 ) {
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xee) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = (unsigned int)(((unsigned int) (((unsigned int)(s->zdepth) & ((0x01 << (16)) - 1)) << (16))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (16)) - 1)) << (0)))); };
    };
    { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xfa) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)(s->red) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(s->green) & ((0x01 << (8)) - 1)) << (16))) | ((unsigned int) (((unsigned int)(s->blue) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(s->alpha) & ((0x01 << (8)) - 1)) << (0)))); };
    if (s->bmfmt == 3 || s->bmfmt == 4) {
 if( s->alpha == 255 ) {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfc) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (5)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (5))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (5)) - 1)) << (0))))) & ((0x01 << (24)) - 1)) << (0))); _g->words.w1 = (unsigned int)((((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (28))) | ((unsigned int) (((unsigned int)((31)) & ((0x01 << (3)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (18))) | ((unsigned int) (((unsigned int)((31)) & ((0x01 << (3)) - 1)) << (6))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (3))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (0))))); };
 } else {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfc) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (5)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (5))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (5)) - 1)) << (0))))) & ((0x01 << (24)) - 1)) << (0))); _g->words.w1 = (unsigned int)((((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (28))) | ((unsigned int) (((unsigned int)((31)) & ((0x01 << (3)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (3)) - 1)) << (18))) | ((unsigned int) (((unsigned int)((31)) & ((0x01 << (3)) - 1)) << (6))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (3))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (0))))); };
 };
    } else {
 if( s->alpha == 255 ) {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfc) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (5)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (5))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (5)) - 1)) << (0))))) & ((0x01 << (24)) - 1)) << (0))); _g->words.w1 = (unsigned int)((((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (28))) | ((unsigned int) (((unsigned int)((31)) & ((0x01 << (3)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (18))) | ((unsigned int) (((unsigned int)((31)) & ((0x01 << (3)) - 1)) << (6))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (3))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (0))))); };
 } else {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfc) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (5)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (5))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (5)) - 1)) << (0))))) & ((0x01 << (24)) - 1)) << (0))); _g->words.w1 = (unsigned int)((((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (28))) | ((unsigned int) (((unsigned int)((31)) & ((0x01 << (3)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)((3)) & ((0x01 << (3)) - 1)) << (18))) | ((unsigned int) (((unsigned int)((31)) & ((0x01 << (3)) - 1)) << (6))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (3))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (0))))); };
 };
    }
    if( s->bmfmt == 2 ) {
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(14) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((2 << 14)); };
 { { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); _g->words.w1 = (unsigned int)(s->LUT); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe8) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(256+s->startTLUT) & ((0x01 << (9)) - 1)) << (0))); _g->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (0))); }; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; { Gfx *_g = (Gfx *)gl++; _g->words.w0 = ((unsigned int) (((unsigned int)(0xf0) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((s->nTLUT)-1))) & ((0x01 << (10)) - 1)) << (14)));}; { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; }; };
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe6) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; };
    };
    if( (s->bmfmt == 1) && (s->attr & 0x00000020) ) {
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(9) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((0 << 9)); };
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(12) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((0 << 12)); };
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfc) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)((15)) & ((0x01 << (5)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((1)) & ((0x01 << (4)) - 1)) << (5))) | ((unsigned int) (((unsigned int)((15)) & ((0x01 << (5)) - 1)) << (0))))) & ((0x01 << (24)) - 1)) << (0))); _g->words.w1 = (unsigned int)((((unsigned int) (((unsigned int)((7)) & ((0x01 << (4)) - 1)) << (28))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((4)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((7)) & ((0x01 << (4)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (18))) | ((unsigned int) (((unsigned int)((1)) & ((0x01 << (3)) - 1)) << (6))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (3))) | ((unsigned int) (((unsigned int)((4)) & ((0x01 << (3)) - 1)) << (0))))); };
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xec) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((175 & 0x1ff)) & ((0x01 << (9)) - 1)) << (13))) | ((unsigned int) (((unsigned int)((-43 & 0x1ff)) & ((0x01 << (9)) - 1)) << (4))) | ((unsigned int)(((unsigned int)((-89 & 0x1ff)) >> (5)) & ((0x01 << (4)) - 1)))); _g->words.w1 = (((unsigned int) (((unsigned int)((-89 & 0x1ff)) & ((0x01 << (5)) - 1)) << (27))) | ((unsigned int) (((unsigned int)((222 & 0x1ff)) & ((0x01 << (9)) - 1)) << (18))) | ((unsigned int) (((unsigned int)((114 & 0x1ff)) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)((42 & 0x1ff)) & ((0x01 << (9)) - 1)) << (0)))); };
    } else if(s->bmfmt == 1) {
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(20) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((1 << 20)); };
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(12) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((2 << 12)); };
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(9) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((5 << 9)); };
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xec) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((175 & 0x1ff)) & ((0x01 << (9)) - 1)) << (13))) | ((unsigned int) (((unsigned int)((-43 & 0x1ff)) & ((0x01 << (9)) - 1)) << (4))) | ((unsigned int)(((unsigned int)((-89 & 0x1ff)) >> (5)) & ((0x01 << (4)) - 1)))); _g->words.w1 = (((unsigned int) (((unsigned int)((-89 & 0x1ff)) & ((0x01 << (5)) - 1)) << (27))) | ((unsigned int) (((unsigned int)((222 & 0x1ff)) & ((0x01 << (9)) - 1)) << (18))) | ((unsigned int) (((unsigned int)((114 & 0x1ff)) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)((42 & 0x1ff)) & ((0x01 << (9)) - 1)) << (0)))); };
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xfc) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((unsigned int) (((unsigned int)((2)) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)((15)) & ((0x01 << (5)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (5))) | ((unsigned int) (((unsigned int)((31)) & ((0x01 << (5)) - 1)) << (0))))) & ((0x01 << (24)) - 1)) << (0))); _g->words.w1 = (unsigned int)((((unsigned int) (((unsigned int)((7)) & ((0x01 << (4)) - 1)) << (28))) | ((unsigned int) (((unsigned int)((2)) & ((0x01 << (3)) - 1)) << (15))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (9)))) | (((unsigned int) (((unsigned int)((31)) & ((0x01 << (4)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (18))) | ((unsigned int) (((unsigned int)((0)) & ((0x01 << (3)) - 1)) << (6))) | ((unsigned int) (((unsigned int)((7)) & ((0x01 << (3)) - 1)) << (3))) | ((unsigned int) (((unsigned int)((0)) & ((0x01 << (3)) - 1)) << (0))))); };
    }
    if (s->attr & 0x00000010) {
 sx = s->scalex;
 sy = s->scaley;
    } else {
 sx = 1.0F;
 sy = 1.0F;
    }
    isx = (int) ((1<<10) / sx + 0.5F);
    isy = (int) ((1<<10) / sy + 0.5F);
    if( b ) {
 if( (s->attr & 0x00000020) && (s->bmfmt != 1) )
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(20) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((2 << 20)); };
 x = 0.0F;
 y = 0.0F;
 fty = s->y+y*sy;
 ty = (int) ( fty + 0.99999F);
 ft = (int) (isy * (ty - fty));
 ft = (ft + 16)>>5;
 if( s->attr & 0x00000080 )
     ft += 16;
 if( s->attr & 0x00000100 )
     ft += s->frac_t;
 y2 = y + s->bmheight;
 ty2 = (int) (s->y+y2*sy + 0.99999F);
 if( (s->attr & 0x00000020) && (s->bmfmt != 1) )
     ty2--;
 for( i=0; (i < s->nbitmaps) && (b->width > 0); i++, b++ ) {
     if( (x+b->width) > s->width ) {
  int bh;
  x = 0;
  fs = 0;
  ex = 0;
  ey += s->expy;
  y += s->bmheight;
  y2 = y + s->bmheight;
         fty = s->y+y*sy;
  ty = (int) ( fty + 0.9999F);
  ft = (int) (isy * (ty - fty));
  ft = (ft + 16)>>5;
  if( s->attr & 0x00000080 )
      ft += 16;
  if( s->attr & 0x00000100 )
      ft += s->frac_t;
  ty2 = (int) (s->y+y2*sy + 0.9999F);
  ty += ey;
  ty2 += ey;
  if( (s->attr & 0x00000020) && (s->bmfmt != 1) )
      ty2--;
  if( (b->actualHeight != 0) )
      bh = b->actualHeight;
  else
      bh = s->bmheight;
  if( (bh + y) > s->height )
      break;
     };
     ftx = s->x+x*sx;
     tx = (s32) (ftx + 0.9999F);
     fs = (s32) (isx * (tx - ftx));
     fs = (fs + 16)>>5;
     if( s->attr & 0x00000080 )
  fs += 16;
     if( s->attr & 0x00000100 )
  fs += s->frac_s;
     x2 = x + b->width;
     tx2 = (int) (s->x+x2*sx + 0.9999F);
     if( (b->actualHeight != 0) ) {
  y2 = y + b->actualHeight;
  ty2 = (s32) (s->y+y2*sy + 0.9999F);
  ty2 += ey;
  if( (s->attr & 0x00000020) && (s->bmfmt != 1) )
      ty2--;
     };
     tx += ex;
     tx2 += ex;
     if( (s->attr & 0x00000020) && (s->bmfmt != 1) )
  tx2--;
     if( b->buf != 0 )
  emitSpriteTexRect ( &gl, s, b, tx, ty, tx2, ty2, fs, ft, isx, isy);
     x += b->width;
     ex += s->expx;
 }
 if (s->attr & 0x00000020)
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(20) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((0 << 20)); };
 if(s->bmfmt == 1) {
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(20) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((0 << 20)); };
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(12) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((2 << 12)); };
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(9) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(3) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((6 << 9)); };
 };
    } else {
 int rgba;
 x = (s32)s->x;
 y = (s32)s->y;
 x2 = s->x + (s->width*sx)-1;
 y2 = s->y + (s->height*sy)-1;
 if( ( x >= scissor_xmax) || (y >= scissor_ymax) ) {
 } else if( ( x2 < scissor_xmin) || (y2 < scissor_ymin) ) {
 } else {
     if( x < scissor_xmin )
  x = scissor_xmin;
     if( x2 >= scissor_xmax )
  x2 = scissor_xmax - 1;
     if( y < scissor_ymin )
  y = scissor_ymin;
     if( y2 >= scissor_ymax )
  y2 = scissor_ymax - 1;
     rgba = (((((s->red))<<8) & 0xf800) | ((((s->green))<<3) & 0x7c0) | ((((s->blue))>>2) & 0x3e) | (((s->alpha>>7)) & 0x1));
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -4)) & ((0x01 << (8)) - 1)) << (24)))|((unsigned int) (((unsigned int)(0) & ((0x01 << (8)) - 1)) << (16)))| ((unsigned int) (((unsigned int)((0)) & ((0x01 << (3)) - 1)) << (11)))|((unsigned int) (((unsigned int)((0)) & ((0x01 << (3)) - 1)) << (8)))| ((unsigned int) (((unsigned int)(((0))) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)((0x8000)) & ((0x01 << (16)) - 1)) << (16)))|((unsigned int) (((unsigned int)((0x8000)) & ((0x01 << (16)) - 1)) << (0)))); };
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(20) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((3 << 20)); };
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xf7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = (unsigned int)(((rgba << 16) | (rgba))); };
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)(0xf6) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((x2)) & ((0x01 << (10)) - 1)) << (14))) | ((unsigned int) (((unsigned int)((y2)) & ((0x01 << (10)) - 1)) << (2)))); _g->words.w1 = (((unsigned int) (((unsigned int)((x)) & ((0x01 << (10)) - 1)) << (14))) | ((unsigned int) (((unsigned int)((y)) & ((0x01 << (10)) - 1)) << (2))));};
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(20) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((0 << 20)); };
     { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -4)) & ((0x01 << (8)) - 1)) << (24)))|((unsigned int) (((unsigned int)(0) & ((0x01 << (8)) - 1)) << (16)))| ((unsigned int) (((unsigned int)((0)) & ((0x01 << (3)) - 1)) << (11)))|((unsigned int) (((unsigned int)((0)) & ((0x01 << (3)) - 1)) << (8)))| ((unsigned int) (((unsigned int)(((1))) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (((unsigned int) (((unsigned int)((0x8000)) & ((0x01 << (16)) - 1)) << (16)))|((unsigned int) (((unsigned int)((0x8000)) & ((0x01 << (16)) - 1)) << (0)))); };
 }
    }
    if( s->bmfmt == 2 ) {
 { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = (((unsigned int) (((unsigned int)((-65 -5)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(14) & ((0x01 << (8)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (8)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((0 << 14)); };
    };
    { Gfx *_g = (Gfx *)(gl++); _g->words.w0 = ((unsigned int) (((unsigned int)((-65 -7)) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; };

    ((void)0);
    s->rsp_dl_next = gl;
    return( dl_start );
}
