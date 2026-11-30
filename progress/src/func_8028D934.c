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

M2C_UNK func_80228DE0(s32, void *);
M2C_UNK math_mtx4Identity(void *);
extern f32 D_8033EE00;

void func_8028D934(void *arg0, void *arg1, s32 arg2) {
    switch (M2C_FIELD(arg0, s16 *, 8)) {
    case 2:
        math_mtx4Identity(arg1);
        M2C_FIELD(arg1, f32 *, 0x30) = 100.0f;
        M2C_FIELD(arg1, f32 *, 0x34) = D_8033EE00;
        M2C_FIELD(arg1, f32 *, 0x38) = 100.0f;
        return;
    case 3:
    case 4:
        math_mtx4Identity(arg1);
        func_80228DE0(arg2, (s8 *)arg0 + 0x18);
        return;
    }
}
