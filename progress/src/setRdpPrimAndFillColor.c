typedef struct { u32 w0, w1; } Pkt;
extern void *gDisplayListPtr;
#define SH(v,s,w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define P(a,b) { Pkt *_g = (*(Pkt **)&gDisplayListPtr)++; _g->w0 = (a); _g->w1 = (b); }
#define P5(r,g,b,a) ((((r) << 8) & 0xf800) | (((g) << 3) & 0x7c0) | (((b) >> 2) & 0x3e) | ((a) & 1))

/* Appends two RDP commands to the display list: G_SETPRIMCOLOR with the RGBA
   colour (components given as 0..1 floats), and G_SETFILLCOLOR with the same
   colour packed as RGBA 5551 in both halves of the word. */
void setRdpPrimAndFillColor(f32 fr, f32 fg, f32 fb, f32 fa) {
u8 red, green, blue, alpha;
red = (u32)(fr * 255.0f);
green = (u32)(fg * 255.0f);
blue = (u32)(fb * 255.0f);
alpha = (u32)(fa * 255.0f);
P(0xFA000000, SH(red,24,8)|SH(green,16,8)|SH(blue,8,8)|SH(alpha,0,8))
P(0xF7000000, (P5(red,green,blue,alpha) << 16) | P5(red,green,blue,alpha))
}
