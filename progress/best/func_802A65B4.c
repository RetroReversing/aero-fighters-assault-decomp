/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

s32 func_80223FC4(M2C_UNK, M2C_UNK);                /* extern */
s32 func_802AECE0(void *, void *);                  /* extern */
M2C_UNK func_802AFEC8(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_803087A4(s32, f32);                    /* extern */
extern u8 D_8032AA80;

void func_802A65B4(u8 *arg0) {
    u8 *p;
    u8 *__base_D_8032AA80;
    s32 sp2C;
    
    void *temp_a1;

    temp_a1 = arg0 + 0x365C;
    if (M2C_FIELD(arg0, f32 *, 0x32A8) < M2C_FIELD(arg0, f32 *, 0x32B4)) {
        u8 temp;
        p = arg0;
        __base_D_8032AA80 = &D_8032AA80;
        temp = *__base_D_8032AA80;
        if (temp == 0xC) {
            M2C_FIELD(p, f32 *, 0x32B4) = 1.0f;
        }
        sp2C = (s32) (*__base_D_8032AA80);
        if (((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0) || (func_80223FC4(0, 0x800) != 0) || (func_80223FC4(0, 0x400) != 0) || (func_80223FC4(0, 0x100) != 0) || (func_80223FC4(0, 0x200) != 0)) && (sp2C != 7) && (sp2C != 0xC)) {
            M2C_FIELD(p, f32 *, 0x32B4) = 0.0f;
            func_802AFEC8(p, p + 0x365C, 5);
        }
        func_802AFEC8(p, p + 0x365C, 0);
        sp2C = M2C_FIELD(p, s32 *, 0x65FC);
        if (sp2C != 0) {
            func_803087A4(sp2C, M2C_FIELD(p, f32 *, 0x32B4) - M2C_FIELD(p, f32 *, 0x32A8));
        }
    } else {
        p = arg0;
        if (func_802AECE0(p, temp_a1) == 0) {
            func_802AFEC8(p, temp_a1, 5);
        }
    }
}
