typedef struct { u32 w0, w1; } Pkt;
extern void *gDisplayListPtr;
#define SH(v,s,w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define P(a,b) { Pkt *_g = (*(Pkt **)&gDisplayListPtr)++; _g->w0 = (a); _g->w1 = (b); }
#define P5(r,g,b,a) ((((r) << 8) & 0xf800) | (((g) << 3) & 0x7c0) | (((b) >> 2) & 0x3e) | ((a) & 1))
void func_80221F44(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
u8 r,g,b,a;
r = (u32)(arg0 * 255.0f);
g = (u32)(arg1 * 255.0f);
b = (u32)(arg2 * 255.0f);
a = (u32)(arg3 * 255.0f);
P(0xFA000000, SH(r,24,8)|SH(g,16,8)|SH(b,8,8)|SH(a,0,8))
P(0xF7000000, (P5(r,g,b,a) << 16) | P5(r,g,b,a))
}
