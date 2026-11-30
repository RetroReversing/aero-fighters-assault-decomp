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

extern void *D_8024E710;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPLoadSync
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#endif
#ifndef gDPLoadTLUTCmd
#define gDPLoadTLUTCmd(pkt, tile, count) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF0, 24, 8); _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gDPSetColor
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#endif
#ifndef DPRGBColor
#define DPRGBColor(pkt, cmd, r, g, b, a) gDPSetColor(pkt, cmd, (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)))
#endif
#ifndef gDPSetFogColor
#define gDPSetFogColor(pkt, r, g, b, a) DPRGBColor(pkt, 0xF8, r, g, b, a)
#endif
#ifndef gSetImage
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#endif
#ifndef gDPSetTextureImage
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#endif
#ifndef gDPSetTile
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#endif
#ifndef gDPLoadTileGeneric
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#endif
#ifndef gDPSetTileSize
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, t, uls, ult, lrs, lrt)
#endif
#ifndef gDPTileSync
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_80273B90;

void func_8021D44C(s32 arg0, s32 arg1) {
    void *_cur1;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 temp_t1;
    s32 temp_t6;
    s32 temp_t7;
    s32 temp_t8;
    s32 var_ra;
    s32 var_s7;
    void *temp_s0;
    u8 *temp_v0;
    u8 *temp_v0_10;
    u8 *temp_v0_11;
    u8 *temp_v0_12;
    u8 *temp_v0_13;
    u8 *temp_v0_14;
    u8 *temp_v0_15;
    u8 *temp_v0_16;
    u8 *temp_v0_17;
    u8 *temp_v0_18;
    u8 *temp_v0_19;
    u8 *temp_v0_20;
    u8 *temp_v0_21;
    u8 *temp_v0_22;
    u8 *temp_v0_23;
    u8 *temp_v0_24;
    u8 *temp_v0_25;
    u8 *temp_v0_26;
    u8 *temp_v0_27;
    u8 *temp_v0_28;
    u8 *temp_v0_29;
    u8 *temp_v0_2;
    u8 *temp_v0_30;
    u8 *temp_v0_31;
    u8 *temp_v0_32;
    u8 *temp_v0_33;
    u8 *temp_v0_34;
    u8 *temp_v0_35;
    u8 *temp_v0_36;
    u8 *temp_v0_37;
    u8 *temp_v0_38;
    u8 *temp_v0_39;
    u8 *temp_v0_3;
    u8 *temp_v0_40;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    _cur1 = D_8024E710;
    temp_s0 = *(s32 *)(M2C_FIELD(_cur1, s32 *, 0x14) + (arg1 * 4));
    gDPPipeSync(D_80273B90++);
    gRawWords(D_80273B90++, 0xBB000101, -1);
    gRawWords(D_80273B90++, 0xBA001001, 0);
    gRawWords(D_80273B90++, 0xBA000C02, 0);
    gRawWords(D_80273B90++, 0xBA001102, 0);
    gRawWords(D_80273B90++, 0xBA001301, 0);
    gDPSetTileSize(D_80273B90++, 1, 0, 0, 0x4fc, 8);
    gDPSetTile(D_80273B90++, 3, 2, 0x50, 0, 1, 0, 2, 2, 0, 2, 9, 0);
    gRawWords(D_80273B90++, 0xBA001402, 0x100000);
    gDPSetTextureImage(D_80273B90++, 0, 2, 1, M2C_FIELD(temp_s0, s32 *, 0x40) + 0x80000000);
    gDPTileSync(D_80273B90++);
    gDPSetTile(D_80273B90++, 0, 0, 0, 0x100, 7, 0, 0, 0, 0, 0, 0, 0);
    gDPLoadSync(D_80273B90++);
    gDPLoadTLUTCmd(D_80273B90++, 7, 0xff);
    gDPPipeSync(D_80273B90++);
    gRawWords(D_80273B90++, 0xBA000E02, 0xC000);
    gDPSetFogColor(D_80273B90++, M2C_FIELD(temp_s0, u8 *, 0), M2C_FIELD(temp_s0, u8 *, 1), M2C_FIELD(temp_s0, u8 *, 2), 0xff);
    gRawWords(D_80273B90++, 0xB900031D, 0x3C1841C8);
    gDPSetCombine(D_80273B90++, 0xffffff, -0xDC8);
    gDPSetTile(D_80273B90++, 2, 2, 0, 0, 7, 0, 2, 2, 0, 2, 9, 0);
    sp34 = 0x3FE200;
    sp38 = 0x3FE980;
    sp3C = 0x3FF100;
    var_ra = 0x3FF880;
    var_s7 = 0;
    do {
        temp_v0_21 = D_80273B90;
        temp_t1 = 0xF0 - var_s7;
        D_80273B90 = temp_v0_21 + 8;
        M2C_FIELD(temp_v0_21, s32 *, 4) = var_ra;
        M2C_FIELD(temp_v0_21, s32 *, 0) = 0xFD500000;
        temp_v0_22 = D_80273B90;
        D_80273B90 = temp_v0_22 + 8;
        M2C_FIELD(temp_v0_22, s32 *, 4) = 0x073BF01A;
        M2C_FIELD(temp_v0_22, s32 *, 0) = 0xF3000000;
        temp_v0_23 = D_80273B90;
        D_80273B90 = temp_v0_23 + 8;
        temp_t7 = (temp_t1 - 3) * 4;
        M2C_FIELD(temp_v0_23, s32 *, 4) = (s32) ((temp_t7 & 0xFFF) | 0x01000000);
        M2C_FIELD(temp_v0_23, s32 *, 0) = (s32) (((temp_t1 * 4) & 0xFFF) | 0xE44FC000);
        temp_v0_24 = D_80273B90;
        D_80273B90 = temp_v0_24 + 8;
        M2C_FIELD(temp_v0_24, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_24, s32 *, 0) = 0xB4000000;
        temp_v0_25 = D_80273B90;
        var_s7 += 0xC;
        var_ra -= 0x1E00;
        D_80273B90 = temp_v0_25 + 8;
        M2C_FIELD(temp_v0_25, s32 *, 4) = 0x04000400;
        M2C_FIELD(temp_v0_25, s32 *, 0) = 0xB3000000;
        temp_v0_26 = D_80273B90;
        D_80273B90 = temp_v0_26 + 8;
        M2C_FIELD(temp_v0_26, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v0_26, s32 *, 4) = sp3C;
        temp_v0_27 = D_80273B90;
        D_80273B90 = temp_v0_27 + 8;
        M2C_FIELD(temp_v0_27, s32 *, 4) = 0x073BF01A;
        M2C_FIELD(temp_v0_27, s32 *, 0) = 0xF3000000;
        temp_v0_28 = D_80273B90;
        temp_t8 = (temp_t1 - 6) * 4;
        D_80273B90 = temp_v0_28 + 8;
        M2C_FIELD(temp_v0_28, s32 *, 4) = (s32) ((temp_t8 & 0xFFF) | 0x01000000);
        M2C_FIELD(temp_v0_28, s32 *, 0) = (s32) ((temp_t7 & 0xFFF) | 0xE44FC000);
        temp_v0_29 = D_80273B90;
        D_80273B90 = temp_v0_29 + 8;
        M2C_FIELD(temp_v0_29, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_29, s32 *, 0) = 0xB4000000;
        temp_v0_30 = D_80273B90;
        D_80273B90 = temp_v0_30 + 8;
        M2C_FIELD(temp_v0_30, s32 *, 4) = 0x04000400;
        M2C_FIELD(temp_v0_30, s32 *, 0) = 0xB3000000;
        temp_v0_31 = D_80273B90;
        D_80273B90 = temp_v0_31 + 8;
        M2C_FIELD(temp_v0_31, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v0_31, s32 *, 4) = sp38;
        temp_v0_32 = D_80273B90;
        D_80273B90 = temp_v0_32 + 8;
        M2C_FIELD(temp_v0_32, s32 *, 4) = 0x073BF01A;
        M2C_FIELD(temp_v0_32, s32 *, 0) = 0xF3000000;
        temp_v0_33 = D_80273B90;
        temp_t6 = (temp_t1 - 9) * 4;
        D_80273B90 = temp_v0_33 + 8;
        M2C_FIELD(temp_v0_33, s32 *, 4) = (s32) ((temp_t6 & 0xFFF) | 0x01000000);
        M2C_FIELD(temp_v0_33, s32 *, 0) = (s32) ((temp_t8 & 0xFFF) | 0xE44FC000);
        temp_v0_34 = D_80273B90;
        D_80273B90 = temp_v0_34 + 8;
        M2C_FIELD(temp_v0_34, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_34, s32 *, 0) = 0xB4000000;
        temp_v0_35 = D_80273B90;
        D_80273B90 = temp_v0_35 + 8;
        M2C_FIELD(temp_v0_35, s32 *, 4) = 0x04000400;
        M2C_FIELD(temp_v0_35, s32 *, 0) = 0xB3000000;
        temp_v0_36 = D_80273B90;
        D_80273B90 = temp_v0_36 + 8;
        M2C_FIELD(temp_v0_36, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v0_36, s32 *, 4) = sp34;
        temp_v0_37 = D_80273B90;
        D_80273B90 = temp_v0_37 + 8;
        M2C_FIELD(temp_v0_37, s32 *, 4) = 0x073BF01A;
        M2C_FIELD(temp_v0_37, s32 *, 0) = 0xF3000000;
        temp_v0_38 = D_80273B90;
        D_80273B90 = temp_v0_38 + 8;
        M2C_FIELD(temp_v0_38, s32 *, 0) = (s32) ((temp_t6 & 0xFFF) | 0xE44FC000);
        M2C_FIELD(temp_v0_38, s32 *, 4) = (s32) ((((temp_t1 - 0xC) * 4) & 0xFFF) | 0x01000000);
        temp_v0_39 = D_80273B90;
        D_80273B90 = temp_v0_39 + 8;
        M2C_FIELD(temp_v0_39, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_39, s32 *, 0) = 0xB4000000;
        temp_v0_40 = D_80273B90;
        D_80273B90 = temp_v0_40 + 8;
        M2C_FIELD(temp_v0_40, s32 *, 4) = 0x04000400;
        M2C_FIELD(temp_v0_40, s32 *, 0) = 0xB3000000;
        sp3C -= 0x1E00;
        sp34 -= 0x1E00;
        sp38 -= 0x1E00;
    } while (var_s7 != 0xF0);
}
