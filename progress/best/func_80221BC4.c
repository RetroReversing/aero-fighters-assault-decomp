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

M2C_UNK dispatchAudioEvent(M2C_UNK, M2C_UNK);            /* extern */
f64 func_80207130(M2C_UNK);                         /* extern */
M2C_UNK func_80207210(M2C_UNK);                     /* extern */
s32 func_8022CA28(M2C_UNK *);                       /* extern */
M2C_UNK func_8022D560(); /* extern */
M2C_UNK func_80230F68(M2C_UNK);                     /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
s32 uvSysPropsCheckCapacity(s32, M2C_UNK *, M2C_UNK *);       /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osWritebackDCache(s32, M2C_UNK);            /* extern */
extern M2C_UNK gFrameStaticDisplayData;
extern f32 gFrameTimeByBuf[];
extern s32 gCurFrameBufferAddr;
extern s32 gFrameSubmittedFlag;
extern s32 gGfxBeginFlag;
extern u16 gActiveBufferIdx;
extern s32 gFrameDlCmdCount[2];
extern s16 gDrawSlotIndex;
extern M2C_UNK (*gFrameEndCallback)(s32, s32);
extern M2C_UNK D_802508F0;
extern M2C_UNK sUvGfxEndNotBegunMsg;
extern M2C_UNK gRspUcodeDataSection;
extern s32 gDrawWorkBufBase;
extern s32 gDrawWorkBufEnd;
extern u8 *gDisplayListPtr;
extern M2C_UNK gPerBufferWorkPtrs;
extern s32 gAuxFrameBufferAddr;
extern M2C_UNK gDisplayListBufs;
extern void *gCurFrameTask;
extern M2C_UNK gFrameTaskDescs;
extern M2C_UNK gFrameTaskDataBuf;
extern M2C_UNK gFrameTaskScratch;
extern M2C_UNK gDlQueryValues;
extern M2C_UNK gSysCtx;
extern M2C_UNK gFrameDoneMesgQueue;
extern M2C_UNK func_8024AE70;
extern M2C_UNK func_8024AF40;

void func_80221BC4(void) {
    s32 temp_a0 ;
    s32 sp20 ; s32 temp_v1 ;
    s32 temp_a0_2 ; u8 *temp_v0;
    u8 *__repair_phase_temp_v0;
void *temp_v0_3;
    
    u8 *p80273B90;
    int temp2;

    if (gGfxBeginFlag == 0) {
        debugPrintf(&sUvGfxEndNotBegunMsg);
        return;
    }
    do {
        p80273B90 = gDisplayListPtr;
        temp_v0 = p80273B90;
    } while (0);
    gGfxBeginFlag = 0;
    gDisplayListPtr = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE9000000;
    p80273B90 = gDisplayListPtr;
    __repair_phase_temp_v0 = p80273B90;
    gDisplayListPtr = __repair_phase_temp_v0 + 8;
    M2C_FIELD(__repair_phase_temp_v0, s32 *, 4) = 0;
    M2C_FIELD(__repair_phase_temp_v0, s32 *, 0) = 0xB8000000;
    p80273B90 = gDisplayListPtr;
    gFrameDlCmdCount[0] = (s32) (p80273B90 - *((M2C_UNK *)((s8 *)&gDisplayListBufs + (gActiveBufferIdx * 4)))) >> 3;
    if (uvSysPropsCheckCapacity(gFrameDlCmdCount[0], "DL_NELEMENTS", &gDlQueryValues) != 0) {
        *(s32 *)0 = (s32)(0);
    }
    temp2 = gActiveBufferIdx * 4;
    M2C_FIELD(gCurFrameTask, s32 *, 0xC) = (s32) *((M2C_UNK *)((s8 *)&gPerBufferWorkPtrs + temp2));
    M2C_FIELD(gCurFrameTask, s32 *, 0) = 0;
    M2C_FIELD(gCurFrameTask, M2C_UNK **, 0x50) = &gFrameDoneMesgQueue;
    M2C_FIELD(gCurFrameTask, M2C_UNK **, 0x54) = &D_802508F0;
    M2C_FIELD(gCurFrameTask, s32 *, 8) = 0x53;
    temp_v0_3 = (((gActiveBufferIdx * 11) << 3)) + 0x10 + (u8 *)&gFrameTaskDescs;
    M2C_FIELD(temp_v0_3, s32 *, 0) = 1;
    M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 8) = &func_8024AE70;
    M2C_FIELD(temp_v0_3, s32 *, 0xC) = (s32) (&func_8024AF40 - (s32) &func_8024AE70);
    M2C_FIELD(temp_v0_3, s32 *, 0x14) = 0x1000;
    M2C_FIELD(temp_v0_3, s32 *, 0x1C) = 0x800;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0x20) = &gFrameTaskScratch;
    M2C_FIELD(temp_v0_3, s32 *, 0x24) = 0x400;
    M2C_FIELD(temp_v0_3, s32 *, 0x30) = (s32) *((M2C_UNK *)((s8 *)&gDisplayListBufs + (gActiveBufferIdx * 4)));
    M2C_FIELD(temp_v0_3, s32 *, 0x34) = (s32) (gFrameDlCmdCount[0] * 8);
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0x38) = &gFrameTaskDataBuf;
    M2C_FIELD(temp_v0_3, s32 *, 0x3C) = 0xBA0;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0x10) = &gFrameStaticDisplayData;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0x18) = &gRspUcodeDataSection;
    M2C_FIELD(temp_v0_3, s32 *, 0x28) = (s32) gDrawWorkBufBase;
    M2C_FIELD(temp_v0_3, s32 *, 0x2C) = (s32) gDrawWorkBufEnd;
    func_8022D560(0, 0x2B, &func_8024AE70);
    osSendMesg(func_8022CA28(&gSysCtx), gCurFrameTask, 1);
    dispatchAudioEvent(1, 0);
    if (gFrameDlCmdCount[1] == 0) {
        osViBlack(0);
    } else if (gFrameSubmittedFlag != 0) {
        func_80230F68(4);
    }
    gFrameSubmittedFlag = 1;
    temp_a0_2 = *((M2C_UNK *)((s8 *)&gPerBufferWorkPtrs + ((gActiveBufferIdx ^ 1) * 4)));
    if (gFrameEndCallback != NULL) {
        sp20 = temp_a0_2;
        gFrameEndCallback(temp_a0_2, gAuxFrameBufferAddr);
        osWritebackDCache(temp_a0_2, 0x25800);
    }
    gFrameTimeByBuf[gActiveBufferIdx] = (f32) func_80207130(0x67);
    func_80207210(0x67);
    func_8022D560(0, 0x2A);
    do { gActiveBufferIdx ^= 1; } while (0);
    gDrawSlotIndex = -1;
    temp_v1 = gActiveBufferIdx * 4;
    gCurFrameTask = (((gActiveBufferIdx * 11) << 3)) + (u8 *)&gFrameTaskDescs;
    gCurFrameBufferAddr = *((M2C_UNK *)((s8 *)&gPerBufferWorkPtrs + (gActiveBufferIdx * 4)));
    gDisplayListPtr = *((M2C_UNK *)((s8 *)&gDisplayListBufs + temp_v1));
    gFrameDlCmdCount[1] += 1;
}
