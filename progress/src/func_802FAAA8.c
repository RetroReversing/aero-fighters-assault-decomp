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

M2C_UNK uvDobjFreeId(s32);                         /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_8022BD80();                            /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK clearSpriteSlot(s32);                         /* extern */
M2C_UNK func_802CFEC0(M2C_UNK);                     /* extern */
M2C_UNK func_802FA1D4(s32);                         /* extern */
extern M2C_UNK D_80328F70;
extern M2C_UNK D_80328FB0;
extern M2C_UNK D_80328FD0;
extern M2C_UNK D_80328FE8;
extern void *gSlotBase;

void func_802FAAA8(void *arg0) {
char *__repair_addr;

    s32 var_s0;
    u8 *var_s1;

    uvDobjFreeId(M2C_FIELD(arg0, s32 *, 0x10));
    var_s0 = 0;
    var_s1 = arg0;
    do {
        uvDobjFreeId(M2C_FIELD(var_s1, s32 *, 0x14));
        var_s0 += 4;
        var_s1 += 4;
    } while (var_s0 != 0x18);
    clearSpriteSlot(M2C_FIELD(arg0, s32 *, 0x48));
    clearSpriteSlot(M2C_FIELD(arg0, s32 *, 0xA0));
    clearSpriteSlot(M2C_FIELD(arg0, s32 *, 0xA4));
    clearSpriteSlot(M2C_FIELD(arg0, s32 *, 0xA8));
    clearSpriteSlot(M2C_FIELD(arg0, s32 *, 0xAC));
    clearSpriteSlot(M2C_FIELD(arg0, s32 *, 0xB0));
    func_802CFEC0(0);
    func_802FA1D4((s32)M2C_FIELD(arg0, s32 *, 0) + 0x10);
    if (M2C_FIELD(gSlotBase, u8 *, 0x8F0) != 0) {
        debugPrintf(&D_80328F70, &D_80328FB0);
    }
    debugPrintf(&D_80328FD0, &D_80328FE8);
    func_8022BD80();
    func_80224CA8(0x14);
__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 0));

    M2C_FIELD(__repair_addr, s32 *, 0x7168) = -1;
}
