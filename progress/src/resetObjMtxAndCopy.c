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

M2C_UNK mtxCopy(s32, s32);                    /* extern */
M2C_UNK math_mtx4Identity(s32);                         /* extern */

/* Resets the object's 4x4 matrix at +0x10 to identity, then copies it to dstMtx. */ void resetObjMtxAndCopy(s32 obj, s32 dstMtx) {
    s32 objMtx;
    s32 objMtxAddr;


    objMtx = obj + 0x10;
    objMtxAddr = objMtx;
    math_mtx4Identity(objMtx);
    mtxCopy(objMtx, dstMtx);
}
