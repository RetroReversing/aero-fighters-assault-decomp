/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_80273B90;
extern s32 D_80275A30;
extern s32 D_80275A44;
extern u16 D_80280BFE;

void func_80228698(void) {
    s32 var_a1;
    s32 var_v0;
    u8 *temp_v1;
    u8 *temp_a0;
    u8 *temp_a0_2;

    var_v0 = D_80275A30;
    gRawWords(D_80273B90++, 0xBC000002, (var_v0 << 5) + 0x80000020);
    var_a1 = 0;
    if (((s32) D_80280BFE) > 0) {
        do {
            temp_v1 = (var_a1 << 5) + D_80275A44;
            var_a1 += 1;
            if (((*(u8 *)((s8 *)temp_v1 + 0))) != 0) {
                temp_a0_2 = D_80273B90;
                D_80273B90 = temp_a0_2 + 8;
                { u8 *__fence_temp_a0_2; do { __fence_temp_a0_2 = temp_a0_2; } while (0); (*(s32 *)((s8 *)__fence_temp_a0_2 + 0)) = (s32) (((((var_v0 * 2) + 0x84) & 0xFF) << 0x10) | 0x03000000 | 0x10); }
                var_v0 -= 1;
                (*(s32 *)((s8 *)temp_a0_2 + 4)) = (s32) (*(s32 *)((s8 *)temp_v1 + 0x1C));
            }
        } while (var_a1 < (s32) D_80280BFE);
    }
}
