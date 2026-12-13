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

void fault_assert(s32, s32, s32); /* matched callee */
s32 func_8022CA28(s32); /* matched callee */
s32 func_80237720(void); /* matched callee */
s32 alAudioFrame(s32, s32 *, s32, s16);             /* extern */
M2C_UNK func_8020523C();                            /* extern */
M2C_UNK func_8022D560(M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_80237670(s32, s32);                    /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern M2C_UNK gAudioRspUcodeText;
extern s32 gAudioBufferIndex;
extern M2C_UNK gAudioRspUcodeData;
extern M2C_UNK gAudioPoolBufs;
extern M2C_UNK gAudioMesgQueue;
extern s32 gAudioMinSamplesPerFrame;
extern s32 gAudioSamplesPerFrame;
extern u16 gAudioDlSize;
extern M2C_UNK gSysCtx;
extern M2C_UNK func_8024AE70;
extern M2C_UNK func_8024AF40;

s32 func_80204E0C(u8 *arg0, void *arg1) {
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 temp_v0;
    s32 var_a3;

    func_8020523C();
    sp3C = osVirtualToPhysical(M2C_FIELD(arg0, s32 *, 0));
    if (arg1 != NULL) {
        func_80237670(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s16 *, 4) * 4);
    }
    M2C_FIELD(arg0, s16 *, 4) = (s16) (((gAudioSamplesPerFrame - (func_80237720() >> 2)) + 0x74) & 0xFFF0);
    if (M2C_FIELD(arg0, s16 *, 4) < gAudioMinSamplesPerFrame) {
        M2C_FIELD(arg0, s16 *, 4) = (s16) gAudioMinSamplesPerFrame;
    }
    temp_v0 = alAudioFrame(*(&gAudioPoolBufs + gAudioBufferIndex), &sp34, sp3C, M2C_FIELD(arg0, s16 *, 4));
    var_a3 = temp_v0;
    sp38 = temp_v0; if ((s32) gAudioDlSize < sp34) {
        fault_assert((s32) "cmdLen <= AUD_DL_SIZE", (s32) "_audiomgr.c", 0x1AE);
        var_a3 = sp38;
    }
    if (sp34 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &gAudioMesgQueue;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (void *) (arg0 + 0x60);
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) *(&gAudioPoolBufs + gAudioBufferIndex);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (((s32) (var_a3 - *(&gAudioPoolBufs + gAudioBufferIndex)) >> 3) * 8);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (&func_8024AF40 - (s32) &func_8024AE70); M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_8024AE70; M2C_FIELD(arg0, s32 *, 0x18) = 2;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &gAudioRspUcodeText;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &gAudioRspUcodeData;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x800;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_8022D560(0, 0x2C, &gAudioPoolBufs, var_a3);
    osSendMesg(func_8022CA28((s32) &gSysCtx), arg0 + 8, 1);
    gAudioBufferIndex ^= 1;
    return 1;
}
