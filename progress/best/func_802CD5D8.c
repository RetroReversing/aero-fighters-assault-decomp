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

s32 func_8021EC9C();                            /* extern */
s32 func_8022149C(s32 *);                   /* extern */
s32 func_80221B2C(s32 *);                   /* extern */
s32 func_8022331C();                            /* extern */
s32 func_8022337C();                            /* extern */
s32 func_802233EC(s32);                     /* extern */
s32 func_8022A848(s32 *, s32, s32, s32, f32); /* extern */
s32 func_802CA400(void *);                      /* extern */
s32 func_802CA4E8(void *);                      /* extern */
s32 func_802CA7AC(void *);                      /* extern */
s32 func_802CA8E4(void *);                      /* extern */
s32 func_802CAA44(void *);                      /* extern */
s32 func_802CAC54(void *);                      /* extern */
s32 func_802CADF8(void *);                      /* extern */
s32 func_802CB4E4(void *);                      /* extern */
s32 func_802CB5A8(void *);                      /* extern */
s32 func_802CB66C(void *);                      /* extern */
s32 func_802FABA4(s32);                         /* extern */
s32 func_802FC35C(s32);                         /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */

void func_802CD5D8(void *arg0) {
    s32 sp68;
    s32 sp28;

    func_8022331C();
    func_8022A848(&sp68, 0x41800000, 0x43980000, 0x41800000, 224.0f);
    func_80221B2C(&sp68);
    math_mtx4Identity(&sp28);
    func_8022149C(&sp28);
    func_802233EC(0xC20000);
    switch (((*(u8 *)((s8 *)arg0 + 0x18)))) {
    case 1:
        func_802CAC54(arg0);
        break;
    case 2:
        func_802CADF8(arg0);
        break;
    case 3:
        func_802CA4E8(arg0);
        break;
    case 11:
        func_802CA7AC(arg0);
        break;
    case 12:
        func_802CA8E4(arg0);
        break;
    case 4:
        func_802CAA44(arg0);
        break;
    case 5:
        func_802CA400(arg0);
        break;
    case 6:
        func_802CB5A8(arg0);
        break;
    case 7:
        func_802CB66C(arg0);
        break;
    case 10:
        func_802CB4E4(arg0);
        break;
    case 8:
        func_802FABA4((*(s32 *)((s8 *)arg0 + 0xC)));
        break;
    case 9:
        func_802FC35C((*(s32 *)((s8 *)arg0 + 0x10)));
        break;
    }
    func_8022337C();
    func_8021EC9C();
}
