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

M2C_UNK readStreamBytes(void *, s32 *, M2C_UNK);      /* extern */
M2C_UNK copyStreamData(u32, s32, s32);               /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK sDebugBumpUpNlvEMsg;
extern M2C_UNK sDebugBumpUpNlvEMsgCopy;
extern M2C_UNK sDebugBumpUpNlvEMsgChunk3;
extern M2C_UNK sDebugBumpUpNlvEMsgChunk4;
extern M2C_UNK sDebugBumpUpNlvEMsgChunk5;
extern M2C_UNK sDebugBumpUpNlvEMsgChunk6;
extern M2C_UNK sDebugBumpUpNlvEMsgChunk7;
extern M2C_UNK sDebugBumpUpNlvEMsgChunk8;
extern M2C_UNK sDebugBumpUpNlvEMsgChunk9;
extern M2C_UNK sDebugBumpUpNlvEMsgChunk10;
extern u32 gResLoadBufCursor;
extern void *gResLoadChunkRecPtr;

typedef struct {
    u32 m0;
    u16 m4;
    char pad6[0x2];
    u32 m8;
    u16 mC;
    char padE[0x2];
    u32 m10;
    u16 m14;
    char pad16[0x2];
    u32 m18;
    u16 m1C;
    char pad1E[0x2];
    u32 m20;
    u16 m24;
    char pad26[0x2];
    u32 m28;
    u16 m2C;
    char pad2E[0x2];
    u32 m30;
    u16 m34;
    char pad36[0x2];
    u32 m38;
    u16 m3C;
    char pad3E[0x2];
    u32 m40;
    u16 m44;
    char pad46[0x2];
    u32 m48;
    u16 m4C;
} Rec_func_80226D14_temp_s0;

void *func_80226D14(s32 arg0, f32 unused_parameter) {
    s32 *__g_D_80275A20 = &gResLoadBufCursor;
    u32 temp_t2;
    u32 temp_t8;
    u32 temp_t8_2;
    u8 *temp_s0;

    temp_s0 = gResLoadChunkRecPtr;
    readStreamBytes(temp_s0 + 4, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m0) = (u32) (*__g_D_80275A20);
    (*__g_D_80275A20) = (*__g_D_80275A20) + ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m4) * 2);
    if ((*__g_D_80275A20) >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsg);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m0), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->m4) * 2);
    arg0 += (((Rec_func_80226D14_temp_s0 *) temp_s0)->m4) * 2;
    readStreamBytes(temp_s0 + 0xC, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m8) = (u32) (*__g_D_80275A20);
    temp_t2 = (*__g_D_80275A20); temp_t2 += ((((Rec_func_80226D14_temp_s0 *) temp_s0)->mC) * 2);
    (*__g_D_80275A20) = temp_t2;
    if (temp_t2 >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsgCopy);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m8), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->mC) * 2);
    arg0 = arg0 + ((((Rec_func_80226D14_temp_s0 *) temp_s0)->mC) * 2);
    readStreamBytes(temp_s0 + 0x14, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m10) = (u32) (*__g_D_80275A20);
    (*__g_D_80275A20) = (*__g_D_80275A20) + ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m14) * 2);
    if ((*__g_D_80275A20) >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsgChunk3);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m10), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->m14) * 2);
    arg0 += (((Rec_func_80226D14_temp_s0 *) temp_s0)->m14) * 2;
    readStreamBytes(temp_s0 + 0x1C, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m18) = (u32) (*__g_D_80275A20);
    temp_t8 = (*__g_D_80275A20); temp_t8 += ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m1C) * 2);
    (*__g_D_80275A20) = temp_t8;
    if (temp_t8 >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsgChunk4);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m18), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->m1C) * 2);
    arg0 = arg0 + ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m1C) * 2);
    readStreamBytes(temp_s0 + 0x24, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m20) = (u32) (*__g_D_80275A20);
    (*__g_D_80275A20) = (*__g_D_80275A20) + ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m24) * 2);
    if ((*__g_D_80275A20) >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsgChunk5);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m20), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->m24) * 2);
    arg0 += (((Rec_func_80226D14_temp_s0 *) temp_s0)->m24) * 2;
    readStreamBytes(temp_s0 + 0x2C, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m28) = (u32) (*__g_D_80275A20);
    (*__g_D_80275A20) = (*__g_D_80275A20) + ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m2C) * 2);
    if ((*__g_D_80275A20) >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsgChunk6);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m28), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->m2C) * 2);
    arg0 += (((Rec_func_80226D14_temp_s0 *) temp_s0)->m2C) * 2;
    readStreamBytes(temp_s0 + 0x34, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m30) = (u32) (*__g_D_80275A20);
    (*__g_D_80275A20) = (*__g_D_80275A20) + ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m34) * 2);
    if ((*__g_D_80275A20) >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsgChunk7);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m30), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->m34) * 2);
    arg0 += (((Rec_func_80226D14_temp_s0 *) temp_s0)->m34) * 2;
    readStreamBytes(temp_s0 + 0x3C, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m38) = (u32) (*__g_D_80275A20);
    temp_t8_2 = (*__g_D_80275A20); temp_t8_2 += ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m3C) * 2);
    (*__g_D_80275A20) = temp_t8_2;
    if (temp_t8_2 >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsgChunk8);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m38), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->m3C) * 2);
    arg0 += (((Rec_func_80226D14_temp_s0 *) temp_s0)->m3C) * 2;
    readStreamBytes(temp_s0 + 0x44, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m40) = (u32) (*__g_D_80275A20);
    (*__g_D_80275A20) = (*__g_D_80275A20) + ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m44) * 2);
    if ((*__g_D_80275A20) >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsgChunk9);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m40), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->m44) * 2);
    arg0 += (((Rec_func_80226D14_temp_s0 *) temp_s0)->m44) * 2;
    readStreamBytes(temp_s0 + 0x4C, &arg0, 2);
    (((Rec_func_80226D14_temp_s0 *) temp_s0)->m48) = (u32) (*__g_D_80275A20);
    (*__g_D_80275A20) = (*__g_D_80275A20) + ((((Rec_func_80226D14_temp_s0 *) temp_s0)->m4C) * 2);
    if ((*__g_D_80275A20) >= (u32) __g_D_80275A20) {
        debugPrintf(&sDebugBumpUpNlvEMsgChunk10);
    }
    copyStreamData((((Rec_func_80226D14_temp_s0 *) temp_s0)->m48), arg0, (((Rec_func_80226D14_temp_s0 *) temp_s0)->m4C) * 2);
    return temp_s0;
}
