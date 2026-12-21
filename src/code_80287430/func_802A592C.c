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

M2C_UNK debugPrintf(); /* extern */
M2C_UNK printMemoryUsageLine(M2C_UNK *, u8, M2C_UNK, u8);  /* extern */
extern M2C_UNK D_80325520;
extern M2C_UNK D_80325564;
extern M2C_UNK D_803255A8;
extern M2C_UNK D_803255EC;
extern M2C_UNK D_803255F0;
extern M2C_UNK D_80325614;
extern M2C_UNK D_80325618;
extern M2C_UNK D_80325620;
extern M2C_UNK D_80325634;
extern M2C_UNK D_8032563C;
extern M2C_UNK D_80325650;
extern M2C_UNK D_80325658;
extern M2C_UNK D_8032566C;
extern M2C_UNK D_80325674;
extern M2C_UNK D_80325688;
extern M2C_UNK D_8032568C;
extern M2C_UNK D_803256A0;
extern M2C_UNK D_803256AC;
extern M2C_UNK D_803256C0;
extern M2C_UNK D_803256C8;
extern M2C_UNK D_803256DC;
extern M2C_UNK D_803256E8;
extern M2C_UNK D_803256FC;
extern M2C_UNK D_80325708;
extern M2C_UNK D_8032571C;
extern M2C_UNK D_8032572C;
extern M2C_UNK D_80325740;
extern M2C_UNK D_80325754;
extern M2C_UNK D_80325768;
extern M2C_UNK D_80325778;
extern M2C_UNK D_8032578C;
extern M2C_UNK D_80325798;
extern M2C_UNK D_803257AC;
extern M2C_UNK D_803257B8;
extern M2C_UNK D_803257CC;
extern M2C_UNK D_803257D8;
extern M2C_UNK D_803257EC;
extern M2C_UNK D_803257F8;
extern M2C_UNK D_8032580C;
extern M2C_UNK D_80325814;
extern M2C_UNK D_80325828;
extern M2C_UNK D_8032583C;
extern M2C_UNK D_80325840;
extern M2C_UNK D_80325854;
extern M2C_UNK D_80325868;
extern M2C_UNK D_8032587C;
extern M2C_UNK D_80325890;
extern M2C_UNK D_803258A4;
extern M2C_UNK D_803258B8;
extern M2C_UNK D_803258CC;
extern M2C_UNK D_803258E0;
extern M2C_UNK D_803258F4;
extern M2C_UNK D_80325908;
extern M2C_UNK D_8032591C;
extern M2C_UNK D_80325930;
extern M2C_UNK D_80325944;
extern M2C_UNK D_80325958;
extern M2C_UNK D_8032596C;
extern M2C_UNK D_80325980;
extern M2C_UNK D_8032598C;
extern M2C_UNK D_803259A0;
extern M2C_UNK D_803259B4;
extern M2C_UNK D_803259C8;
extern M2C_UNK D_803259DC;
extern M2C_UNK D_803259F0;
extern M2C_UNK D_80325A04;
extern M2C_UNK D_80325A18;
extern M2C_UNK D_80325A2C;
extern M2C_UNK D_80325A38;
extern M2C_UNK D_80325A4C;
extern M2C_UNK D_80325A60;
extern M2C_UNK D_80325A74;
extern M2C_UNK D_80325A88;
extern M2C_UNK D_80325A9C;
extern u8 sGameMode;
extern M2C_UNK *gPoolBytesUsed;

/* Prints the memory-allocation report: totals, the current stage's allocation (chosen by sGameMode), and per-object-type counts read from the game state. */
void func_802A592C(void *state) {
    debugPrintf(&D_80325520);
    debugPrintf(&D_80325564);
    debugPrintf(&D_803255A8);
    debugPrintf(&D_803255EC);
    debugPrintf(&D_803255F0, gPoolBytesUsed);
    debugPrintf(&D_80325614);
    debugPrintf(&D_80325618);
    switch (sGameMode) {
    case 0:
        debugPrintf(&D_80325620, &D_80325634, 4);
        break;
    case 1:
        debugPrintf(&D_8032563C, &D_80325650, 0x4A38);
        break;
    case 2:
        debugPrintf(&D_80325658, &D_8032566C, 0x7FD0);
        break;
    case 3:
        debugPrintf(&D_80325674, &D_80325688, 0x4174);
        break;
    case 4:
        debugPrintf(&D_8032568C, &D_803256A0, 0x545C);
        break;
    case 5:
        debugPrintf(&D_803256AC, &D_803256C0, 0x5AE0);
        break;
    case 6:
        debugPrintf(&D_803256C8, &D_803256DC, 0x488C);
        break;
    case 7:
        debugPrintf(&D_803256E8, &D_803256FC, 0x95B8);
        break;
    case 8:
        debugPrintf(&D_80325708, &D_8032571C, 0x9B34);
        break;
    case 9:
        debugPrintf(&D_8032572C, &D_80325740, 0xD00);
        break;
    case 10:
        debugPrintf(&D_80325754, &D_80325768, 0xEDBC);
        break;
    case 11:
        debugPrintf(&D_80325778, &D_8032578C, 0x1500);
        break;
    case 12:
        debugPrintf(&D_80325798, &D_803257AC, 0x7C);
        break;
    case 13:
        debugPrintf(&D_803257B8, &D_803257CC, 4);
        break;
    case 14:
        debugPrintf(&D_803257D8, &D_803257EC, 0x61C);
        break;
    case 15:
        debugPrintf(&D_803257F8, &D_8032580C, 4);
        break;
    default:
        debugPrintf(&D_80325814, &D_80325828, 4);
        break;
    }
    debugPrintf(&D_8032583C);
    debugPrintf(&D_80325840);
    printMemoryUsageLine(&D_80325854, M2C_FIELD(state, u8 *, 0x6648), 0x12, M2C_FIELD(state, u8 *, 0x6649));
    printMemoryUsageLine(&D_80325868, M2C_FIELD(state, u8 *, 0x6674), 0xA, M2C_FIELD(state, u8 *, 0x6675));
    printMemoryUsageLine(&D_8032587C, M2C_FIELD(state, u8 *, 0x6768), 0x3C, M2C_FIELD(state, u8 *, 0x6769));
    printMemoryUsageLine(&D_80325890, M2C_FIELD(state, u8 *, 0x6790), 9, M2C_FIELD(state, u8 *, 0x6791));
    printMemoryUsageLine(&D_803258A4, M2C_FIELD(state, u8 *, 0x67A8), 5, M2C_FIELD(state, u8 *, 0x67A9));
    printMemoryUsageLine(&D_803258B8, M2C_FIELD(state, u8 *, 0x67BC), 4, M2C_FIELD(state, u8 *, 0x67BD));
    printMemoryUsageLine(&D_803258CC, M2C_FIELD(state, u8 *, 0x67FC), 0xF, M2C_FIELD(state, u8 *, 0x67FD));
    printMemoryUsageLine(&D_803258E0, M2C_FIELD(state, u8 *, 0x680C), 3, M2C_FIELD(state, u8 *, 0x680D));
    printMemoryUsageLine(&D_803258F4, M2C_FIELD(state, u8 *, 0x6824), 5, M2C_FIELD(state, u8 *, 0x6825));
    printMemoryUsageLine(&D_80325908, M2C_FIELD(state, u8 *, 0x6830), 2, M2C_FIELD(state, u8 *, 0x6831));
    printMemoryUsageLine(&D_8032591C, M2C_FIELD(state, u8 *, 0x6850), 7, M2C_FIELD(state, u8 *, 0x6851));
    printMemoryUsageLine(&D_80325930, M2C_FIELD(state, u8 *, 0x6898), 4, M2C_FIELD(state, u8 *, 0x6899));
    printMemoryUsageLine(&D_80325944, M2C_FIELD(state, u8 *, 0x68A8), 1, M2C_FIELD(state, u8 *, 0x68A9));
    printMemoryUsageLine(&D_80325958, M2C_FIELD(state, u8 *, 0x68A0), 1, M2C_FIELD(state, u8 *, 0x68A1));
    printMemoryUsageLine(&D_8032596C, M2C_FIELD(state, u8 *, 0x68B0), 1, M2C_FIELD(state, u8 *, 0x68B1));
    debugPrintf(&D_80325980);
    printMemoryUsageLine(&D_8032598C, M2C_FIELD(state, u8 *, 0x6CDC), 0x28, M2C_FIELD(state, u8 *, 0x6CDD));
    printMemoryUsageLine(&D_803259A0, M2C_FIELD(state, u8 *, 0x6D44), 0x19, M2C_FIELD(state, u8 *, 0x6D45));
    printMemoryUsageLine(&D_803259B4, M2C_FIELD(state, u8 *, 0x6DA8), 0x18, M2C_FIELD(state, u8 *, 0x6DA9));
    printMemoryUsageLine(&D_803259C8, M2C_FIELD(state, u8 *, 0x6E24), 0x1E, M2C_FIELD(state, u8 *, 0x6E25));
    printMemoryUsageLine(&D_803259DC, M2C_FIELD(state, u8 *, 0x6E3C), 5, M2C_FIELD(state, u8 *, 0x6E3D));
    printMemoryUsageLine(&D_803259F0, M2C_FIELD(state, u8 *, 0x6E60), 2, M2C_FIELD(state, u8 *, 0x6E61));
    printMemoryUsageLine(&D_80325A04, M2C_FIELD(state, u8 *, 0x6EDC), 0x1E, M2C_FIELD(state, u8 *, 0x6EDD));
    printMemoryUsageLine(&D_80325A18, M2C_FIELD(state, u8 *, 0x6EE8), 2, M2C_FIELD(state, u8 *, 0x6EE9));
    debugPrintf(&D_80325A2C);
    printMemoryUsageLine(&D_80325A38, M2C_FIELD(state, u8 *, 0x6EFC), 4, M2C_FIELD(state, u8 *, 0x6EFD));
    printMemoryUsageLine(&D_80325A4C, M2C_FIELD(state, u8 *, 0x6FB8), 9, M2C_FIELD(state, u8 *, 0x6F91));
    printMemoryUsageLine(&D_80325A60, M2C_FIELD(state, u8 *, 0x704C), 0x23, M2C_FIELD(state, u8 *, 0x6FB9));
    printMemoryUsageLine(&D_80325A74, M2C_FIELD(state, u8 *, 0x6F90), 0x23, M2C_FIELD(state, u8 *, 0x704D));
    printMemoryUsageLine(&D_80325A88, M2C_FIELD(state, u8 *, 0x70F0), 0x28, M2C_FIELD(state, u8 *, 0x70F1));
    debugPrintf(&D_80325A9C);
}

