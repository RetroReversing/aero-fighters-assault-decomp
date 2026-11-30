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

f64 func_80207130(f32, f32, s32, s8);           /* extern */
s32 func_8021B4B0(s32, s32, void *);        /* extern */
s32 func_80231A24(f32, f32, s32 *, s8);     /* extern */
s32 func_80234990(u32);                         /* extern */
f32 func_8023499C();                                /* extern */
s32 func_802DA0DC(void *);                      /* extern */
s32 func_802DA378(void *);                      /* extern */
f32 func_802DA3D0(void *, s32, s32);    /* extern */
s32 func_802DA46C(void *, s32, s32);    /* extern */
s32 func_802DA584(void *, s32 *, s32 *); /* extern */
extern s32 D_80327B4C;
extern s32 D_80327B78;
extern f32 D_80343A38;

void func_802DA744(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
  s32 temp_t1_b1;
    s32 sp88;
    s32 sp84;
    s32 sp64;
    f32 temp_fs2;
    s32 temp_t1;
    
    s32 var_s0;
    s32 var_s7;
    u8 temp_t6;
    u8 *temp_s1;
    u8 *temp_s2;

    temp_t6 = arg1 & 0xFF;
    if (temp_t6 == 0) {
        func_80231A24(arg2, arg3, &D_80327B4C, temp_t6);
        return;
    }
    if (temp_t6 >= 0xF) {
        func_80231A24(arg2, arg3, &D_80327B78, 0xF);
        return;
    }
    (*(s8 *)((s8 *)arg0 + 0)) = temp_t6;
    (*(f32 *)((s8 *)arg0 + 4)) = arg4;
    (*(f32 *)((s8 *)arg0 + 8)) = arg2;
    (*(f32 *)((s8 *)arg0 + 0xC)) = arg3;
    sp64 = (s32) temp_t6;
    func_80234990((u32) func_80207130(arg2, arg3, 0, temp_t6));
    var_s7 = 0;
    if (sp64 > 0) {
        temp_fs2 = D_80343A38;
        do {
            var_s0 = 0;
            do { temp_s2 = arg0 + (var_s7 * 0x90); } while (0);
            temp_s1 = temp_s2 + 0x14;
            (*(f32 *)((s8 *)temp_s2 + 0x14)) = (f32) ((func_8023499C() * 4.0f) + 2.0f);
            func_802DA378(temp_s1);
            (*(s8 *)((s8 *)temp_s1 + 0x24)) = 2;
            (*(s32 **)((s8 *)temp_s2 + 0x84)) = arg0;
            func_802DA0DC(temp_s1);
            (*(s8 *)((s8 *)temp_s2 + 0x80)) = 0;
            (*(f32 *)((s8 *)temp_s2 + 0x1C)) = (f32) ((temp_fs2 / (*(f32 *)((s8 *)temp_s2 + 0x14))) + (*(f32 *)((s8 *)temp_s2 + 0x88)));
do {
            func_802DA584(arg0, &sp88, &sp84);
            if (!(func_802DA46C(temp_s1, sp88, sp84) != 0))
      break;

                temp_t1 = (var_s0 + 1) & 0xFF;
                var_s0 = temp_t1;
                } while (temp_t1 < 0xFF);
            (*(s32 *)((s8 *)temp_s2 + 0x70)) = sp88;
            (*(s32 *)((s8 *)temp_s2 + 0x74)) = sp84;
            (*(f32 *)((s8 *)temp_s1 + 0x64)) = func_802DA3D0(temp_s1, sp88, sp84);
            func_8021B4B0((*(s32 *)((s8 *)temp_s1 + 0x28)), 0, temp_s1 + 0x2C);
            temp_t1_b1 = (var_s7 + 1) & 0xFF;
            var_s7 = temp_t1_b1;
        } while (temp_t1 < sp64);
    }
}
