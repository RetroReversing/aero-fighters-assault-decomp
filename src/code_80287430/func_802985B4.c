#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

s32 func_80200B20(s32, s32, s32);       /* extern */
s32 uvDobjSetModel(s32, s16);                    /* extern */
s32 getEntityPartMatrix(s32, s32, void *);        /* extern */
s32 uvDobjSetFlags(s32, s32);                /* extern */
s32 uvDobjAllocId();                                /* extern */
s32 loadLevelDs(s32);                     /* extern */
s16 func_802AED98(void *);                          /* extern */
s32 mtxRotateAxis(void *, s32, s32);    /* extern */
s32 math_mtx4Identity(void *);                  /* extern */
extern void *gSlotBase;
extern f32 D_8033FEB8;

/* Sets up an item pickup object: allocates its dobjs, sets their models and matrices, and picks the item model from its code. */ void func_802985B4(u8 *item) {
    void *state;

    state = gSlotBase;
    loadLevelDs(0x3F);
    loadLevelDs(0x4E);
    loadLevelDs(0xA);
    loadLevelDs(0x26);
    (*(f32 *)((s8 *)item + 0xBCC)) = 0.0f;
    math_mtx4Identity(item + 0xCB0);
    (*(s8 *)((s8 *)state + 0x716D)) = 0x64;
    (*(s16 *)((s8 *)item + 0xC22)) = 0;
    (*(s32 *)((s8 *)item + 0xB7C)) = uvDobjAllocId();
    uvDobjSetModel((*(s32 *)((s8 *)item + 0xB7C)), 0x51);
    uvDobjSetFlags((*(s32 *)((s8 *)item + 0xB7C)), 0);
    math_mtx4Identity((item + 0xC70));
    getEntityPartMatrix((*(s32 *)((s8 *)item + 0xB7C)), 0, (item + 0xC70));
    uvDobjSetFlags((*(s32 *)((s8 *)item + 0xB7C)), 2);
    (*(s32 *)((s8 *)item + 0xBD0)) = uvDobjAllocId();
    uvDobjSetFlags((*(s32 *)((s8 *)item + 0xBD0)), 2);
    (*(s32 *)((s8 *)item + 0xB88)) = uvDobjAllocId();
    (*(s16 *)((s8 *)item + 0xC14)) = func_802AED98(state);
    uvDobjSetModel((*(s32 *)((s8 *)item + 0xB88)), (*(s16 *)((s8 *)item + 0xC14)));
    uvDobjSetFlags((*(s32 *)((s8 *)item + 0xB88)), 2);
    math_mtx4Identity((item + 0xB8C));
    mtxRotateAxis((item + 0xB8C), 0x40490FE0, 0x7A);
    mtxRotateAxis((item + 0xB8C), 0x3EB2B8C7, 0x78);
    (*(f32 *)((s8 *)item + 0xBBC)) = (f32) D_8033FEB8;
    (*(f32 *)((s8 *)item + 0xBC0)) = 260.0f;
    (*(f32 *)((s8 *)item + 0xBC4)) = 3.0f;
    getEntityPartMatrix((*(s32 *)((s8 *)item + 0xB88)), 0, (item + 0xB8C));
    (*(s8 *)((s8 *)item + 0xC6C)) = 0;
    (*(s16 *)((s8 *)item + 0xC20)) = 4;
    (*(s16 *)((s8 *)item + 0xB82)) = 7;
    func_80200B20((*(s32 *)((s8 *)item + 0xB7C)), 0x10, 0x3F800000);
    func_80200B20((*(s32 *)((s8 *)item + 0xB7C)), 0xF, 0x3F800000);
    switch (((*(s16 *)((s8 *)item + 0xC14)))) {
    case 0x72:
        uvDobjSetModel((*(s32 *)((s8 *)item + 0xBD0)), 0x93);
        return;
    case 0x6D:
        uvDobjSetModel((*(s32 *)((s8 *)item + 0xBD0)), 0x93);
        return;
    case 0x6F:
        uvDobjSetModel((*(s32 *)((s8 *)item + 0xBD0)), 0x8E);
        return;
    case 0x71:
        uvDobjSetModel((*(s32 *)((s8 *)item + 0xBD0)), 0x90);
        return;
    case 0x7C:
        uvDobjSetModel((*(s32 *)((s8 *)item + 0xBD0)), 0x91);
        return;
    case 0x75:
        uvDobjSetModel((*(s32 *)((s8 *)item + 0xBD0)), 0x8D);
        return;
    case 0x6E:
        uvDobjSetModel((*(s32 *)((s8 *)item + 0xBD0)), 0x8F);
        return;
    case 0x74:
        uvDobjSetModel((*(s32 *)((s8 *)item + 0xBD0)), 0x92);
        return;
    case 0x70:
    case 0x73:
        uvDobjSetModel((*(s32 *)((s8 *)item + 0xBD0)), 0x94);
        /* fallthrough */
    default:
        return;
    }
}

