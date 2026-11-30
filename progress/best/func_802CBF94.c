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

s32 func_8021ACB0(s32, s32);                    /* extern */
s32 func_8021B4B0(s32, s32, s32 *);     /* extern */
s32 func_8021B6D4(s32, s32, s32 *);     /* extern */
s32 func_8021BAE0(s32);                         /* extern */
s32 func_80223FC4(s32, s32);                /* extern */
s32 func_8022A0D0(s32 *, s32, s32, f32); /* extern */
s32 func_802B183C(s32);                         /* extern */
s32 func_802CA0CC(void *);                      /* extern */
s32 func_802CB998(void *, s32);             /* extern */
s32 func_802CBF18(void *);                      /* extern */
u8 func_802CD1F4(void *, s32);                  /* extern */
s32 func_802D0154(s32 *, f32, s32);     /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */
extern s32 D_80327680;
extern s32 D_80327690;
extern s8 D_8032AA80;
extern u8 D_8032AA84;

u8 func_802CBF94(void *arg0) {
    u8 spAF;
    u8 spAE;
    s32 sp6C;
    s32 sp68;
    s32 sp28;
    s32 temp_v0;
    u8 temp_t7;

    spAF = 1;
    if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0)) {
        temp_t7 = (*(u8 *)((s8 *)arg0 + 0x1B));
        switch (temp_t7) {
        case 2:
            (*(u8 *)((s8 *)arg0 + 0x84)) = 1U;
            break;
        case 3:
            (*(u8 *)((s8 *)arg0 + 0x84)) = 2U;
            break;
        case 1:
            (*(u8 *)((s8 *)arg0 + 0x84)) = 3U;
            break;
        case 0:
            (*(u8 *)((s8 *)arg0 + 0x84)) = 4U;
            break;
        }
        D_8032AA80 = 0xD;
        D_8032AA84 = (*(u8 *)((s8 *)arg0 + 0x84));
        spAF = 0;
    } else if (func_80223FC4(0, 0x4000) != 0) {
        func_8021BAE0((*(s32 *)((s8 *)arg0 + 0x78)));
        func_802B183C((*(s32 *)((s8 *)arg0 + 8)));
        func_802CA0CC(arg0);
    } else {
        spAE = (*(u8 *)((s8 *)arg0 + 0x1B));
        func_802CB998(arg0, 1);
        temp_v0 = ((*(u8 *)((s8 *)arg0 + 0x1B))) * 4;
        if (spAE != ((*(u8 *)((s8 *)arg0 + 0x1B)))) {
            sp68 = *(&D_80327680 + temp_v0);
            (*(f32 *)((s8 *)arg0 + 0x80)) = *(f32 *)(&D_80327690 + temp_v0);
            func_8021B6D4((*(s32 *)((s8 *)arg0 + 0x78)), 0, &sp28);
            func_8021ACB0((*(s32 *)((s8 *)arg0 + 0x78)), 0xFFFF);
            func_8021ACB0((*(s32 *)((s8 *)arg0 + 0x78)), sp68);
            func_8021B4B0((*(s32 *)((s8 *)arg0 + 0x78)), 0, &sp28);
            func_802CBF18(arg0);
        }
        math_mtx4Identity(&sp6C);
        func_8022A0D0(&sp6C, 0, 0x43C80000, (*(f32 *)((s8 *)arg0 + 0x80)));
        func_802D0154(&sp6C, (*(f32 *)((s8 *)arg0 + 0)) / 2.0f, 0x7A);
        func_8021B4B0((*(s32 *)((s8 *)arg0 + 0x78)), 0, &sp6C);
    }
    if (spAF == 0) {
        func_8021BAE0((*(s32 *)((s8 *)arg0 + 0x78)));
        (*(s32 *)((s8 *)arg0 + 0x78)) = 0xFFFF;
        func_802B183C((*(s32 *)((s8 *)arg0 + 8)));
        spAF = func_802CD1F4(arg0, 8);
    }
    return spAF;
}
