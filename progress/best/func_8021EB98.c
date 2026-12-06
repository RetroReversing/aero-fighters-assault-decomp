/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 func_8021EAB4(M2C_UNK *, void *, void *);       /* extern */
M2C_UNK func_8023CD40(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_8023CD60(M2C_UNK *, u8, u8, u8, s32);  /* extern */
s32 spDraw(M2C_UNK *);                              /* extern */
M2C_UNK spScale(M2C_UNK *, s32, s32);               /* extern */
extern M2C_UNK D_8024E720;
extern s16 D_8024E724;
extern u8 D_8024E750;
extern u8 D_8024E751;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_80273B90;
extern s32 D_80274348;
extern s32 D_8027434C;

void func_8021EB98(u8 *arg0) {
    s32 temp_v0;
    u8 *temp_a0;
    u8 *__base_D_8024E750;

    __base_D_8024E750 = &D_8024E750;

    M2C_FIELD(&D_8024E720, s16 *, 6) = (s16) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x48), M2C_UNK **, 0xC), s16 *, 0x1C);
    D_8024E724 = func_8021EAB4(&D_8024E720, arg0 + 0x14, M2C_FIELD(arg0, M2C_UNK **, 0x48));
    (*__base_D_8024E750) = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x48), u8 *, 8);
    D_8024E751 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x48), u8 *, 9);
    func_8023CD40(&D_8024E720, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    func_8023CD60(&D_8024E720, M2C_FIELD(arg0, u8 *, 0x10), M2C_FIELD(arg0, u8 *, 0x11), M2C_FIELD(arg0, u8 *, 0x12), (s32) M2C_FIELD(arg0, u8 *, 0x13));
    spScale(&D_8024E720, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
    temp_v0 = spDraw(&D_8024E720);
    if (temp_v0 != 0) {
        gRawWords(D_80273B90++, 0x06000000, temp_v0);
    }
    D_80274348 = (D_80274348 & ~0xFFF) | 0xFFE;
    D_8027434C = 0xFFE;
}
