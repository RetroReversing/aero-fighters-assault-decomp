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

M2C_UNK func_80231A24(M2C_UNK *, s32, void *);      /* extern */
extern void *gChanState;
extern M2C_UNK sUvTxtDrawBadTextureIdMsg;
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
extern Gfx *gDisplayListPtr;
extern s32 gPoolRecordArray;
extern u16 *gChannelRecordIndexTable;

typedef struct {
    char pad0[0x2C];
    s32 m2C;
} Rec_func_80233748_D_8024E710;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80233748_temp_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x2];
    u16 mA;
    u16 mC;
    char padE[0x6];
    u16 m14;
    char pad16[0x2];
    void *m18;
    void *m1C;
} Rec_func_80233748_temp_a2;
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    char pad18[0x2];
    u8 m1A;
} Rec_func_80233748_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80233748_temp_v0_2;
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    char pad18[0x2];
    u8 m1A;
} Rec_func_80233748_temp_v0_3;
typedef struct {
    char pad0[0xA];
    u16 mA;
    u16 mC;
} Rec_func_80233748_temp_t0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80233748_temp_v0_4;
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    char pad18[0x2];
    u8 m1A;
} Rec_func_80233748_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80233748_temp_v0_6;

void func_80233748(s32 arg0) {

    void *_cur1;
    void *_cur2;
    f32 var_ft2;
    f32 var_ft2_2;
    f32 var_ft2_3;
    u16 temp_ft0;
    
    s32 temp_ft0_3;
    s32 temp_ft1;
    
    s32 temp_ft4;
    s32 temp_a3 ;
    s32 temp_t1 ;
    s32 temp_t7 ;
    s32 temp_t8 ;
    s32 temp_t9 ;
    s32 temp_v0_5 ;
    void *temp_a0;
    void *temp_a1;
    void *temp_a2;
    void *temp_t0;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_4;
    u8 *temp_v0_6;

    _cur1 = gChanState;
    temp_a2 = *(s32 *)((M2C_FIELD(_cur1, s32 *, 0x2C)) + (arg0 * 4));
    if (temp_a2 == NULL) {
        func_80231A24(&sUvTxtDrawBadTextureIdMsg, arg0, temp_a2);
        return;
    }
    gRawWords(gDisplayListPtr++, 0x06000000, (((Rec_func_80233748_temp_a2 *) temp_a2)->m4) + 0x80000000);
    temp_a0 = (((Rec_func_80233748_temp_a2 *) temp_a2)->m18);
    if ((temp_a0 != NULL) && ((((Rec_func_80233748_temp_a0 *) temp_a0)->m1A) != 0)) {
        temp_ft1 = (s32) ((((Rec_func_80233748_temp_a0 *) temp_a0)->m10) * (f32) (((Rec_func_80233748_temp_a2 *) temp_a2)->mA) * 4.0f);
        temp_t8 = (((Rec_func_80233748_temp_a2 *) temp_a2)->mC);
        var_ft2 = (f32) temp_t8;
        if ((s32) temp_t8 < 0) {
            var_ft2 += 4294967296.0f;
        }
        temp_ft0 = (s32) ((((Rec_func_80233748_temp_a0 *) temp_a0)->m14) * var_ft2 * 4.0f);
        gDPSetTileSize(gDisplayListPtr++, 1, temp_ft1, ((s32) ((((Rec_func_80233748_temp_a0 *) temp_a0)->m14) * var_ft2 * 4.0f)), (((((Rec_func_80233748_temp_a2 *) temp_a2)->mA) * 4) + temp_ft1) - 1, (((((Rec_func_80233748_temp_a2 *) temp_a2)->mC) * 4) + temp_ft0) - 1);
    }
    temp_a0 = (((Rec_func_80233748_temp_a2 *) temp_a2)->m1C);
    if ((temp_a0 != NULL) && ((((Rec_func_80233748_temp_v0_3 *) temp_a0)->m1A) != 0)) {
        temp_t0 = *(s32 *)((M2C_FIELD((gChanState), s32 *, 0x2C)) + ((((Rec_func_80233748_temp_a2 *) temp_a2)->m14) * 4));
        temp_a3 = (((Rec_func_80233748_temp_t0 *) temp_t0)->mA);
        temp_t1 = (((Rec_func_80233748_temp_t0 *) temp_t0)->mC);
        temp_ft0_3 = (s32) ((((Rec_func_80233748_temp_v0_3 *) temp_a0)->m14) * (f32) temp_t1 * 4.0f);
        temp_ft0 = (s32) ((((Rec_func_80233748_temp_v0_3 *) temp_a0)->m10) * (f32) temp_a3 * 4.0f);
        gDPSetTileSize(gDisplayListPtr++, 2, temp_ft0, temp_ft0_3, ((temp_a3 * 4) + temp_ft0) - 1, ((temp_t1 * 4) + temp_ft0_3) - 1);
    }

    temp_v0_5 = gChannelRecordIndexTable[arg0];
    if (temp_v0_5 != 0xFF) {
        temp_a1 = (((temp_v0_5 << 3) - temp_v0_5) << 2) + gPoolRecordArray;
        if ((((Rec_func_80233748_temp_a1 *) temp_a1)->m1A) != 0) {
            temp_t9 = (((Rec_func_80233748_temp_a2 *) temp_a2)->mA);
            var_ft2_2 = (f32) temp_t9;
            if ((s32) temp_t9 < 0) {
                var_ft2_2 += 4294967296.0f;
            }
            temp_t7 = (((Rec_func_80233748_temp_a2 *) temp_a2)->mC);
            var_ft2_3 = (f32) temp_t7;
            temp_ft0 = (s32) ((((Rec_func_80233748_temp_a1 *) temp_a1)->m10) * var_ft2_2 * 4.0f);
            if ((s32) temp_t7 < 0) {
                var_ft2_3 += 4294967296.0f;
            }
            temp_ft4 = (s32) ((((Rec_func_80233748_temp_a1 *) temp_a1)->m14) * var_ft2_3 * 4.0f);
            gDPSetTileSize(gDisplayListPtr++, 1, temp_ft0, temp_ft4, (((((Rec_func_80233748_temp_a2 *) temp_a2)->mA) * 4) + temp_ft0) - 1, (((((Rec_func_80233748_temp_a2 *) temp_a2)->mC) * 4) + temp_ft4) - 1);
        }
    }
}
