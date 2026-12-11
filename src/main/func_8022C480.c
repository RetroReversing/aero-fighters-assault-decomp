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

void func_8022D560(u8, s32); /* matched callee */
M2C_UNK func_8022D3F0();                            /* extern */
M2C_UNK func_80231A24();           /* extern */
M2C_UNK osSendMesg(s32, s32, M2C_UNK);              /* extern */
M2C_UNK osViSwapBuffer(s32);                        /* extern */
extern s32 gViSwapHold;
extern M2C_UNK sDbgMsgNoGfxTask;
extern M2C_UNK sDbgMsgRspRdpStatus;
extern M2C_UNK gRspTaskPtrs;
extern s8 gRspTaskSentFlag;
extern u8 gRspTaskStateChar;
extern u8 gRspTaskPendingFlag;
extern u8 gRspTaskYieldFlag;
extern u8 gRspTaskSlotOffset;
extern s32 gRspTaskBusy;

void func_8022C480(void) {
    void *temp_v0;

    temp_v0 = *(&gRspTaskPtrs + gRspTaskSlotOffset);
    if (gRspTaskBusy == 0) {
        if (temp_v0 == NULL) {
            func_80231A24(&sDbgMsgNoGfxTask);
            func_8022D3F0();
            return;
        }
        if (gRspTaskYieldFlag == 0) {
      void *sp1C;
            if ((gRspTaskStateChar == 0x67) || (gRspTaskPendingFlag != 0)) {
                func_80231A24(&sDbgMsgRspRdpStatus, gRspTaskStateChar, gRspTaskPendingFlag);
                return;
            }
            sp1C = temp_v0;
            func_8022D560(0U, 0x32);
            osSendMesg(M2C_FIELD(temp_v0, s32 *, 0x50), M2C_FIELD(temp_v0, s32 *, 0x54), 1);
            gRspTaskSentFlag = 1;
            if (gViSwapHold == 0) {
                osViSwapBuffer(M2C_FIELD(temp_v0, s32 *, 0xC));
            }
            *(&gRspTaskPtrs + gRspTaskSlotOffset) = 0;
        }
    }
}

