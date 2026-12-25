typedef struct { u32 inst1, inst2, inst3, inst4; } ExceptionVector;

s32 osPiRawReadIo(u32, u32 *);
s32 osSiRawReadIo(u32, u32 *);
s32 osSiRawWriteIo(u32, u32);
void setCop0Status(u32);
u32 getCop0Status(void);
u32 setFpcCsr(u32);
void invalidateICacheRange(void *, s32);
void setupBootTlb(void);
void zeroMemory(void *, s32);
void setExceptionCallback(s32, void *);
void osWritebackDCache(void *, s32);
s32 func_802482B0(void);
extern ExceptionVector exceptionVectorHandler;
extern s32 D_8000030C;
extern u8 D_8000031C[];
extern s32 gCartBootStarted;
extern s32 gDdDetected;
u64 gTimerScaleFactor;

/* Boots the cart: sets up CPU status and FPU, copies exception vectors, flushes caches, reads the cart clock rate, waits for PI DMA, and detects a 64DD drive. */ void initCartBoot(void) {
    u32 pifStatus;
    u32 cartClockRate = 0;
    u32 ddDriveId;
    u32 piStatusReg;

    gCartBootStarted = 1;
    setCop0Status(getCop0Status() | 0x20000000);
    setFpcCsr(0x01000800);
    while (osSiRawReadIo(0x1FC007FC, &pifStatus)) {
    }
    while (osSiRawWriteIo(0x1FC007FC, pifStatus | 8)) {
    }
    *(ExceptionVector *) 0x80000000 = exceptionVectorHandler;
    *(ExceptionVector *) 0x80000080 = exceptionVectorHandler;
    *(ExceptionVector *) 0x80000100 = exceptionVectorHandler;
    *(ExceptionVector *) 0x80000180 = exceptionVectorHandler;
    osWritebackDCache((void *) 0x80000000, 0x190);
    invalidateICacheRange((void *) 0x80000000, 0x190);
    setupBootTlb();
    osPiRawReadIo(4, &cartClockRate);
    cartClockRate &= ~0xF;
    if (cartClockRate) {
        gTimerScaleFactor = cartClockRate;
    }
    gTimerScaleFactor = gTimerScaleFactor * 3 / 4;
    if (D_8000030C == 0) {
        zeroMemory(D_8000031C, 0x40);
    }
    piStatusReg = *(volatile u32 *) 0xA4600010;
    while (piStatusReg & 3) {
        piStatusReg = *(volatile u32 *) 0xA4600010;
    }
    ddDriveId = *(volatile u32 *) 0xA5000508;
    if ((ddDriveId & 0xFFFF) == 0) {
        gDdDetected = 1;
        setExceptionCallback(1, func_802482B0);
    } else {
        gDdDetected = 0;
    }
}
