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

M2C_UNK func_80231A24(M2C_UNK *, s32, void *);      /* extern */
extern void *D_8024E710;
extern M2C_UNK D_802551A0;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPLoadTileGeneric
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#endif
#ifndef gDPSetTileSize
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, t, uls, ult, lrs, lrt)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_80273B90;
extern s32 D_80283940;
extern s32 D_80283944;

void func_80233748(s32 arg0) {
    void *_cur1;
    void *_cur2;
    f32 var_ft2;
    f32 var_ft2_2;
    f32 var_ft2_3;
    s32 temp_ft0;
    s32 temp_ft0_2;
    s32 temp_ft0_3;
    s32 temp_ft1;
    s32 temp_ft3;
    s32 temp_ft4;
    u16 temp_a3;
    u16 temp_t1;
    u16 temp_t7;
    u16 temp_t8;
    u16 temp_t9;
    u16 temp_v0_5;
    void *temp_a0;
    void *temp_a1;
    void *temp_a2;
    void *temp_t0;
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_6;

    _cur1 = D_8024E710;
    temp_a2 = *(s32 *)(M2C_FIELD(_cur1, s32 *, 0x2C) + (arg0 * 4));
    if (temp_a2 == NULL) {
        func_80231A24(&D_802551A0, arg0, temp_a2);
        return;
    }
    gRawWords(D_80273B90++, 0x06000000, M2C_FIELD(temp_a2, s32 *, 4) + 0x80000000);
    temp_a0 = M2C_FIELD(temp_a2, M2C_UNK **, 0x18);
    if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u8 *, 0x1A) != 0)) {
        temp_t8 = M2C_FIELD(temp_a2, u16 *, 0xC);
        var_ft2 = (f32) temp_t8;
        temp_ft1 = (s32) (M2C_FIELD(temp_a0, f32 *, 0x10) * (f32) M2C_FIELD(temp_a2, u16 *, 0xA) * 4.0f);
        if ((s32) temp_t8 < 0) {
            var_ft2 += 4294967296.0f;
        }
        temp_ft0 = (s32) (M2C_FIELD(temp_a0, f32 *, 0x14) * var_ft2 * 4.0f);
        gDPSetTileSize(D_80273B90++, 1, temp_ft1, temp_ft0, ((M2C_FIELD(temp_a2, u16 *, 0xA) * 4) + temp_ft1) - 1, ((M2C_FIELD(temp_a2, u16 *, 0xC) * 4) + temp_ft0) - 1);
    }
    temp_v0_3 = M2C_FIELD(temp_a2, M2C_UNK **, 0x1C);
    if ((temp_v0_3 != NULL) && (M2C_FIELD(temp_v0_3, u8 *, 0x1A) != 0)) {
        _cur2 = D_8024E710;
        temp_t0 = *(s32 *)(M2C_FIELD(_cur2, s32 *, 0x2C) + (M2C_FIELD(temp_a2, u16 *, 0x14) * 4));
        temp_a3 = M2C_FIELD(temp_t0, u16 *, 0xA);
        temp_t1 = M2C_FIELD(temp_t0, u16 *, 0xC);
        temp_ft0_2 = (s32) (M2C_FIELD(temp_v0_3, f32 *, 0x10) * (f32) temp_a3 * 4.0f);
        temp_ft0_3 = (s32) (M2C_FIELD(temp_v0_3, f32 *, 0x14) * (f32) temp_t1 * 4.0f);
        gDPSetTileSize(D_80273B90++, 2, temp_ft0_2, temp_ft0_3, ((temp_a3 * 4) + temp_ft0_2) - 1, ((temp_t1 * 4) + temp_ft0_3) - 1);
    }
    temp_v0_5 = *(u16 *)(D_80283944 + (arg0 * 2));
    if (temp_v0_5 != 0xFF) {
        temp_a1 = (temp_v0_5 * 0x1C) + D_80283940;
        if (M2C_FIELD(temp_a1, u8 *, 0x1A) != 0) {
            temp_t9 = M2C_FIELD(temp_a2, u16 *, 0xA);
            var_ft2_2 = (f32) temp_t9;
            if ((s32) temp_t9 < 0) {
                var_ft2_2 += 4294967296.0f;
            }
            temp_t7 = M2C_FIELD(temp_a2, u16 *, 0xC);
            var_ft2_3 = (f32) temp_t7;
            temp_ft3 = (s32) (M2C_FIELD(temp_a1, f32 *, 0x10) * var_ft2_2 * 4.0f);
            if ((s32) temp_t7 < 0) {
                var_ft2_3 += 4294967296.0f;
            }
            temp_ft4 = (s32) (M2C_FIELD(temp_a1, f32 *, 0x14) * var_ft2_3 * 4.0f);
            gDPSetTileSize(D_80273B90++, 1, temp_ft3, temp_ft4, ((M2C_FIELD(temp_a2, u16 *, 0xA) * 4) + temp_ft3) - 1, ((M2C_FIELD(temp_a2, u16 *, 0xC) * 4) + temp_ft4) - 1);
        }
    }
}
