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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);
M2C_UNK func_8021B838(s32, M2C_UNK);
M2C_UNK func_8028DBE8(void *, s32, s32, s32);
M2C_UNK func_802CFE58(u8, M2C_UNK, M2C_UNK, M2C_UNK, s32);

void func_8028DA14(void *arg0, u8 arg1) {
    s32 tmp[3];
    s8 *temp_t2;
    u8 temp;

    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
    temp = arg1 & 0xFF;
    if (temp) {
        if (M2C_FIELD(arg0, u8 *, 0x230) == 0) {
            func_80205AA0(1, 0xB);
        }
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x1B0), 0);
        M2C_FIELD(arg0, f32 *, 0x12C) = 1.0f;
        func_802CFE58(3U, 0, 1, 0, 0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x230) == 0) {
        func_80205AA0(1, 0);
    }
    temp_t2 = (s8 *)arg0 + (M2C_FIELD(arg0, u8 *, 0x1B4) * 0xC);
    tmp[0] = M2C_FIELD(temp_t2, s32 *, 0x138);
    tmp[1] = M2C_FIELD(temp_t2, s32 *, 0x13C);
    tmp[2] = M2C_FIELD(temp_t2, s32 *, 0x140);
    func_8028DBE8(arg0, tmp[0], tmp[1], tmp[2]);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x1B0), 2);
    func_802CFE58(M2C_FIELD(arg0, u8 *, 0x1B5), 0, 1, 0, 0);
}
