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

s32 func_802215C8(void *, s32, s32, s32, f32, f32, f32, f32, f32, f32); /* extern */
s32 func_8022A2F0();
s32 func_80231A24();
extern u16 D_8024E874;
extern char D_80253854[];
extern void *D_80273B90;
extern s32 D_80273BC0;
extern char D_80273BC8[];
extern char D_802743B0[];

void func_802219B8(void *arg0) {
    s32 sp68;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    s32 sp6C;
    s32 sp70;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp38;
    u8 *temp_v0;
    u8 *temp_v0_2;
    char *temp;
    char *temp2;

    if (D_80273BC0 >= 0x1E) {
        func_80231A24(D_80253854);
        return;
    }
    func_8022A2F0(&sp38, D_802743B0);
    func_802215C8((D_8024E874 * 0x3C0) + (D_80273BC0 << 5) + D_80273BC8, sp68, sp6C, sp70, M2C_FIELD(arg0, f32 *, 0x30), M2C_FIELD(arg0, f32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x38), sp48, sp4C, sp50);
    temp_v0 = D_80273B90;
    D_80273B90 = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x03840010;
    temp = D_80273BC8 + (D_80273BC0 << 5);
    M2C_FIELD(temp_v0, s32 **, 4) = (void *) (temp + (((D_8024E874 << 4) - D_8024E874) << 6));
    temp_v0_2 = D_80273B90;
    D_80273B90 = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0x03820010;
    temp2 = D_80273BC8 + (D_8024E874 * 0x3C0);
    M2C_FIELD(temp_v0_2, s32 **, 4) = (void *) ((temp2 + (D_80273BC0 << 5)) + 0x10);
    D_80273BC0 += 1;
}
