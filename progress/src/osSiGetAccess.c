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

M2C_UNK siAccessQueueInit();                            /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern s32 __osSiAccessQueueEnabled;
extern M2C_UNK __osSiAccessQueue;

/* Takes the serial interface for the caller: sets up the access queue on first use, then waits for the grant message. */
void osSiGetAccess(void) {
    M2C_UNK msg;

    if (__osSiAccessQueueEnabled == 0) {
        siAccessQueueInit();
    }
    osRecvMesg(&__osSiAccessQueue, &msg, 1);
}
