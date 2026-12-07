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

void func_80207210(s32); /* matched callee */
M2C_UNK func_8022D4EC();                            /* extern */
M2C_UNK osCreateMesgQueue(void *, void *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(void *, M2C_UNK, M2C_UNK *, void *, s32, s32); /* extern */
M2C_UNK osCreateViManager(M2C_UNK);                 /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, void *, M2C_UNK);   /* extern */
M2C_UNK osStartThread(void *);                      /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osViSetEvent(void *, M2C_UNK, u8);          /* extern */
M2C_UNK osViSetMode(void *);                        /* extern */
M2C_UNK osViSwapBuffer(M2C_UNK);                    /* extern */
extern u8 D_80250960[];
extern s32 D_80278718;
extern M2C_UNK D_80278720;
extern s8 D_80278728;
extern s8 D_80278729;
extern s8 D_8027872A;
extern s8 D_8027872B;
extern s8 D_8027872C;
extern s8 D_8027872D;
extern s8 D_8027872E;
extern s8 D_8027872F;
extern s8 D_80278730;
extern s32 D_80278734;
extern s32 D_80278738;
extern s32 D_8027873C;
extern s32 D_80278740;
extern s32 D_80278744;
extern s32 D_80278748;
extern M2C_UNK func_8022CA30;

void func_8022C838(u8 *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    void *temp_s1;
    void *temp_s1_2;

    M2C_FIELD(&D_80278720, s32 *, 4) = 0;
    M2C_FIELD(&D_80278720, s32 *, 0) = 0;
    D_80278718 = 0;
    D_80278728 = 0;
    D_80278729 = 0;
    D_8027872A = 0;
    D_8027872B = 0;
    D_8027872C = 0;
    D_8027872D = 0;
    D_8027872E = 0;
    D_8027872F = 0;
    D_80278730 = 0;
    D_80278734 = 0;
    D_80278738 = 0;
    D_8027873C = 0;
    D_80278740 = 0;
    D_80278744 = 1;
    D_80278748 = 1;
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    M2C_FIELD(arg0, s32 *, 0x278) = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = 0;
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    M2C_FIELD(arg0, s32 *, 0x26C) = (s32) (arg0 + 0x264);
    M2C_FIELD(arg0, s32 *, 0x270) = (s32) (arg0 + 0x268);
    M2C_FIELD(arg0, s16 *, 0) = 1;
    M2C_FIELD(arg0, s16 *, 0x20) = 4;
    temp_s1 = arg0 + 0x40;
    osCreateMesgQueue(temp_s1, arg0 + 0x58, 8);
    osCreateMesgQueue(arg0 + 0x78, arg0 + 0x90, 8);
    osCreateViManager(0xFE);
    osViSetMode(((arg3 + (arg3 << 2)) << 4) + D_80250960);
    osViSwapBuffer(0x80100000);
    osViBlack(1);
    osSetEventMesg(4, temp_s1, 0x29B);
    osSetEventMesg(9, temp_s1, 0x29C);
    osSetEventMesg(0xE, temp_s1, 0x29D);
    osViSetEvent(temp_s1, 0x29A, arg4);
    temp_s1_2 = arg0 + 0xB0;
    osCreateThread(temp_s1_2, 4, &func_8022CA30, arg0, arg1, arg2);
    osStartThread(temp_s1_2);
    func_80207210(0x69);
    func_8022D4EC();
}
