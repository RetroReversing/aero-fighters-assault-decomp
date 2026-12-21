#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

void initItemSubPart(u8 *, void *, s32, f32); /* matched callee */
extern s32 gSlotBase;

/* Sets up the twelve 0x74-byte sub-parts of an item with their per-part values and clears the item's 0x948..0x968 state words to the idle values. */ void func_802DCD74(u8 *item) {
    s32 mixer;
    void *partTable;

    mixer = gSlotBase + 0x8F4;
    partTable = gSlotBase + 0x3228;
    initItemSubPart(item + 0x96C, partTable, mixer, 15.0f);
    initItemSubPart(item + 0x9E0, partTable, mixer, 10.0f);
    initItemSubPart(item + 0xA54, partTable, mixer, 10.0f);
    initItemSubPart(item + 0xAC8, partTable, mixer, 4.0f);
    initItemSubPart(item + 0xB3C, partTable, mixer, 90.0f);
    initItemSubPart(item + 0xBB0, partTable, mixer, 15.0f);
    initItemSubPart(item + 0xC24, partTable, mixer, 15.0f);
    initItemSubPart(item + 0xC98, partTable, mixer, 15.0f);
    initItemSubPart(item + 0xD0C, partTable, mixer, 15.0f);
    initItemSubPart(item + 0xD80, partTable, mixer, 30.0f);
    initItemSubPart(item + 0xDF4, partTable, mixer, 15.0f);
    initItemSubPart(item + 0xE68, partTable, mixer, 20.0f);
    M2C_FIELD(item, s32 *, 0x948) = 0xFF;
    M2C_FIELD(item, s32 *, 0x944) = 0xFF;
    M2C_FIELD(item, s32 *, 0x94C) = 0xFF;
    M2C_FIELD(item, s32 *, 0x950) = 0xFF;
    M2C_FIELD(item, s32 *, 0x954) = 0xFF;
    M2C_FIELD(item, s8 *, 0x958) = 0;
    M2C_FIELD(item, s8 *, 0x959) = 0;
    M2C_FIELD(item, s8 *, 0x95A) = 0;
    M2C_FIELD(item, s32 *, 0x95C) = -1;
    M2C_FIELD(item, s32 *, 0x960) = -1;
    M2C_FIELD(item, s32 *, 0x964) = -1;
    M2C_FIELD(item, s8 *, 0x968) = 0;
}

