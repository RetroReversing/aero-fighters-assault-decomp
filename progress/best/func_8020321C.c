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

s16 alSndpAllocate(void *, s32);                    /* extern */
M2C_UNK alSndpDeallocate(void *, s16);              /* extern */
s32 alSndpGetState(void *);                         /* extern */
M2C_UNK alSndpPlay(void *);                         /* extern */
M2C_UNK alSndpStop(void *);                         /* extern */
M2C_UNK func_802011D0(M2C_UNK *, u8, u8);           /* extern */
M2C_UNK func_80203464(u8);                          /* extern */
M2C_UNK func_80231C9C(); /* extern */
M2C_UNK func_80234E90(void *, s16);                 /* extern */
extern void *D_8024E5B4;
extern M2C_UNK D_80252400;
extern s32 D_80256DE4;
extern s32 D_8025B97C;
extern s32 D_8025B988;

void func_8020321C(u8 arg0) {
    s32 temp_a3;
    s32 temp_s0;
    u8 temp_a1;
    void *temp_a0;

    do { temp_a1 = arg0 & 0xFF; } while (0);
    do { arg0 = temp_a1; } while (0);
    temp_s0 = temp_a1 * 0xB4;
    func_802011D0(&D_80252400, temp_a1, M2C_FIELD((D_80256DE4 + temp_s0), u8 *, 0xAD));
    M2C_FIELD((D_80256DE4 + temp_s0), s32 *, 0xA0) = 1;
    func_80234E90(D_8024E5B4, *(s32 *)(D_8025B988 + (M2C_FIELD((D_80256DE4 + temp_s0), u8 *, 0xAD) * 2)));
    temp_a0 = D_8024E5B4;
    if (M2C_FIELD(temp_a0, s32 *, 0x3C) == -1) {
        func_80231C9C("sndp -> target != -1", "_aobj.c", 0x42C);
    }
    if (alSndpGetState(temp_a0) != 0) {
        alSndpStop(D_8024E5B4);
        return;
    }
    alSndpDeallocate(D_8024E5B4, *(s32 *)(D_8025B988 + (M2C_FIELD((D_80256DE4 + temp_s0), u8 *, 0xAD) * 2)));
    temp_a3 = M2C_FIELD(M2C_FIELD((D_8025B97C + (M2C_FIELD((D_80256DE4 + temp_s0), u8 *, 0x8C) * 4)), M2C_UNK **, 0xC), s32 *, 0x10);
    if (temp_a3 == 0) {
      s32 sp28;
        sp28 = temp_a3;
        func_80231C9C("snd", "_aobj.c", 0x43A, temp_a3);
    }
    *(s16 *)(D_8025B988 + (M2C_FIELD((D_80256DE4 + temp_s0), u8 *, 0xAD) * 2)) = alSndpAllocate(D_8024E5B4, temp_a3);
    func_80234E90(D_8024E5B4, *(s32 *)(D_8025B988 + (M2C_FIELD((D_80256DE4 + temp_s0), u8 *, 0xAD) * 2)));
    if (M2C_FIELD(D_8024E5B4, s32 *, 0x3C) == -1) {
        func_80231C9C("sndp -> target != -1", "_aobj.c", 0x43E);
    }
    if (*(s32 *)(D_8025B988 + (M2C_FIELD((D_80256DE4 + temp_s0), u8 *, 0xAD) * 2)) >= 0) {
        func_80203464(arg0);
        alSndpPlay(D_8024E5B4);
        M2C_FIELD((D_80256DE4 + temp_s0), s32 *, 0xA0) = 2;
        M2C_FIELD((D_80256DE4 + temp_s0), s32 *, 0xA8) = 0;
    }
}
