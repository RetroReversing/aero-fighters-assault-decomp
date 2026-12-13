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

M2C_UNK func_80245AD0();                            /* extern */
M2C_UNK func_80245B14();                            /* extern */
s32 __osSiRawStartDma(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK __osPackEepWriteData(u8, s32);                     /* extern */
s32 __osEepStatus(s32, u16 *);                      /* extern */
M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);          /* extern */
extern s8 __osContLastCmd;
extern M2C_UNK gEepPifCmdBuffer;
extern s32 gEepromStatusProbeFlag;

s32 osEepromWrite(s32 arg0, u8 arg1, s32 arg2) {
int *__repair_home0 = &arg0;

    s32 sp1E;
    s32 sp21;
    s32 sp34;
    s32 sp30;
    M2C_UNK *sp2C;
    M2C_UNK sp20;
    u16 sp1C;
    s32 temp_t3;
    s32 temp_t8;

    sp34 = 0;
    sp2C = &gEepPifCmdBuffer;
    if ((s32) arg1 >= 0x41) {
        return -1;
    }
    func_80245AD0();
    sp34 = __osEepStatus((*__repair_home0), &sp1C);
    if ((sp34 != 0) || (sp1C != 0x8000)) {
        return 8;
    }
    if (sp1E & 0x80) {
        do {
            __osEepStatus((*__repair_home0), &sp1C);
        } while (sp1E & 0x80);
    }
    __osPackEepWriteData(arg1, arg2);
    sp34 = __osSiRawStartDma(1, &gEepPifCmdBuffer);
    osRecvMesg((*__repair_home0), 0, 1);
    sp30 = 0;
    do {
        *(&gEepPifCmdBuffer + (sp30 * 4)) = 0xFF;
        temp_t8 = sp30 + 1;
        sp30 = temp_t8;
    } while (temp_t8 < 0x10);
    gEepromStatusProbeFlag = 0;
    sp34 = __osSiRawStartDma(0, &gEepPifCmdBuffer);
    __osContLastCmd = 5;
    osRecvMesg((*__repair_home0), 0, 1);
    sp30 = 0;
    do {
        temp_t3 = sp30 + 1;
        sp30 = temp_t3;
        sp2C += 1;
    } while (temp_t3 < 4);
    M2C_FIELD(&sp20, s32 *, 0) = (s32) M2C_UNALIGNED32(M2C_FIELD(sp2C, M2C_UNK *, 0));
    M2C_FIELD(&sp20, s32 *, 4) = (s32) M2C_UNALIGNED32(M2C_FIELD(sp2C, M2C_UNK *, 4));
    M2C_FIELD(&sp20, s32 *, 8) = (s32) M2C_UNALIGNED32(M2C_FIELD(sp2C, M2C_UNK *, 8));
    sp34 = (s32) (sp21 & 0xC0) >> 4;
    func_80245B14();
    return sp34;
}
