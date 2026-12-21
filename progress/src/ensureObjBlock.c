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

void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
extern M2C_UNK D_803447FC;

/* Returns the object block, allocating a 0xBC-byte one if block is null, and links its table at +0xB8. */ void *ensureObjBlock(void *block) {
    void *newBlock;
    
    if ((block != NULL) || (newBlock = SystemHeap_Malloc(0xBC), block = newBlock, (newBlock != NULL))) {
        M2C_FIELD(block, M2C_UNK **, 0xB8) = &D_803447FC;
    }
    return block;
}
