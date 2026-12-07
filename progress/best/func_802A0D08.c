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

s32 func_802921A4(u8 *arg0, s32 arg1, void *, void *);              /* extern */
s32 func_802A0460(void *);                      /* extern */
s32 func_802A05EC(void *);                      /* extern */
s32 func_802A089C(void *);                      /* extern */
s32 func_802AA418(s32, s32, void *);        /* extern */
void *func_802AED6C(s32, s32);                  /* extern */
s32 func_802BCEA0(void *);                      /* extern */
s32 func_80309964();                            /* extern */
s32 func_80309A98();                            /* extern */
s32 func_80318C1C(void *, s32);             /* extern */
s32 func_80318D84(void *, s32, s32, s32); /* extern */

s32 func_802A0D08(u8 *arg0_in, s32 arg1, s32 arg2, u8 *arg3) {
  u8 * arg0;
    void *temp_v0;
    

    (*(s32 *)((s8 *)arg0_in + 0x14)) = arg1;
    (*(s32 *)((s8 *)arg0_in + 0x24)) = 0xF;
  arg0 = arg0_in;
  arg0_in = 0;
    do {  } while (0);
    func_802921A4(arg0, arg1, (arg0 + 0x70), (arg0 + 0x70));
    do { func_802AA418((*(s32 *)((s8 *)arg0 + 0x14)), 0, (arg0 + 0x70)); } while (0);
    func_802A0460(arg0);
    func_802A089C(arg0);
    func_802A05EC(arg0);
    temp_v0 = (*(s32 **)((s8 *)arg3 + 0x1A0));
    (*(s32 (**)(void *, s32, void *))((s8 *)temp_v0 + 0xB4))((*(s16 *)((s8 *)temp_v0 + 0xB0)) + arg3, 4, arg3);
    func_80318D84(arg3, 0x457A0000, 0x451C4000, 0x443B8000);
    do { do { func_80318C1C(arg3, 0x42FA0000); } while (0); } while (0);
    temp_v0 = func_802AED6C((*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(s32 *)((s8 *)temp_v0 + 0x78)) = (s32) ((*(s32 *)((s8 *)temp_v0 + 0x78)) & ~0x2000);
    func_802BCEA0(temp_v0);
    func_80309A98();
    func_80309964();
    return 1;
}
