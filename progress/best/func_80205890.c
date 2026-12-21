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

s32 func_80205D70(void *);     /* extern */
s32 func_8022B780(s32, s32, s32);           /* extern */
s32 allocPoolBlock(s32);                             /* extern */
s32 math_mtx4Identity(void *);                  /* extern */
extern s32 gChanRecords;
extern s32 gPendingSortOrder;
extern s32 gPendingEntryListA;
extern s32 gPendingEntryListB;
extern s32 gPoolConfig;

void func_80205890(void) {
    u16 var_s1;
    s32 var_s2;
    u8 *temp_s0;

    gChanRecords = allocPoolBlock((*(u16 *)((s8 *)&gPoolConfig + 0x2E)) * 0x2D8);
    gPendingSortOrder = allocPoolBlock((*(u16 *)((s8 *)&gPoolConfig + 0x30)));
    gPendingEntryListA = allocPoolBlock((*(u16 *)((s8 *)&gPoolConfig + 0x30)) * 0x24);
    gPendingEntryListB = allocPoolBlock((*(u16 *)((s8 *)&gPoolConfig + 0x32)) * 0x24);
    func_8022B780(gChanRecords, 0, (*(u16 *)((s8 *)&gPoolConfig + 0x2E)) * 0x2D8);
    func_8022B780(gPendingSortOrder, 0, (*(u16 *)((s8 *)&gPoolConfig + 0x30)));
    func_8022B780(gPendingEntryListA, 0, (*(u16 *)((s8 *)&gPoolConfig + 0x30)) * 0x24);
    func_8022B780(gPendingEntryListB, 0, (*(u16 *)((s8 *)&gPoolConfig + 0x32)) * 0x24);
    var_s1 = 0;
    var_s2 = 0;
    if ((s32) (*(u16 *)((s8 *)&gPoolConfig + 0x2E)) > 0) {
        do {
            temp_s0 = var_s2 + gChanRecords;
            (*(s8 *)((s8 *)temp_s0 + 0)) = 0;
            (*(s16 *)((s8 *)temp_s0 + 2)) = 0;
            (*(s16 *)((s8 *)temp_s0 + 4)) = 0;
            (*(s16 *)((s8 *)temp_s0 + 6)) = var_s1;
            math_mtx4Identity(temp_s0 + 8);
            math_mtx4Identity(temp_s0 + 0x48);
            math_mtx4Identity(temp_s0 + 0x88);
            math_mtx4Identity(temp_s0 + 0xC8);
            (*(f32 *)((s8 *)temp_s0 + 0x108)) = 0.0f;
            (*(f32 *)((s8 *)temp_s0 + 0x10C)) = 0.0f;
            (*(f32 *)((s8 *)temp_s0 + 0x110)) = 0.0f;
            (*(f32 *)((s8 *)temp_s0 + 0x114)) = 0.0f;
            (*(f32 *)((s8 *)temp_s0 + 0x118)) = 1.0f;
            (*(f32 *)((s8 *)temp_s0 + 0x11C)) = 0.0f;
            (*(s32 *)((s8 *)temp_s0 + 0x2D0)) = 0;
            (*(s32 *)((s8 *)temp_s0 + 0x2D4)) = 0;
            (*(f32 *)((s8 *)temp_s0 + 0x138)) = 1.0f;
            (*(f32 *)((s8 *)temp_s0 + 0x13C)) = 1.0f;
            (*(s16 *)((s8 *)temp_s0 + 0x2C4)) = 0;
            (*(s16 *)((s8 *)temp_s0 + 0x2C6)) = 0x140;
            (*(s16 *)((s8 *)temp_s0 + 0x2C8)) = 0;
            (*(s16 *)((s8 *)temp_s0 + 0x2CA)) = 0xF0;
            (*(s32 *)((s8 *)temp_s0 + 0x2CC)) = 0;
            var_s2 += 0x2D8;
            func_80205D70(0 & 0xFFFF);
            var_s1 += 1;
        } while (var_s1 < (s32) (*(u16 *)((s8 *)&gPoolConfig + 0x2E)));
    }
}
