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

void animQueueBegin(s32); /* matched callee */
void animQueueEnd(s32); /* matched callee */
int checkSlotHitAndChain(u8 *, s32, u8); /* matched callee */
void updateObjSlotStats(u8 *, u8); /* matched callee */
u8 getObjByte19B(void *); /* matched callee */
s32 getObjectSlot(s32, s32); /* matched callee */
s32 getRecordValue(s32); /* matched callee */
f32 getSlotBaseFloat(void *); /* matched callee */
f32 getStatCurrent(void *); /* matched callee */
void mtxSetFromPosAngles(f32, f32, f32, f32, f32, f32, void *);
void queueAnimClip(void *, s32, f32, f32); /* matched callee */
void setupDefaultStageSlot(s32, s32); /* matched callee */
M2C_UNK checkStageTriggers(s32, s32);                    /* extern */
M2C_UNK spawnStagePlane(u8 *);                        /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, M2C_UNK *); /* extern */
extern f32 D_80347198;
extern f32 D_8034719C[];
extern s32 gSlotBase;

typedef struct { f32 x, y, z, a, b; } Pos;
typedef struct { char pad0[0x550]; Pos *m550; } Holder;
typedef struct {
    char pad0[0x89C];
    s32 m89C;
    s32 m8A0;
    s32 m8A4;
    char pad8A8[0x2A04];
    f32 m32AC;
} Ctx;
typedef struct {
    char pad0[0x14];
    Ctx *m14;
    char pad18[0x4];
    f32 m1C;
    char pad20[0x3CB];
    u8 m3EB;
    char pad3EC[0x4];
    void *m3F0;
    s16 m3F4;
    char pad3F6[0x2];
    s32 m3F8;
    char pad3FC[0x4];
    s16 m400;
    char pad402[0x146];
    u8 m548;
    u8 m549;
    char pad54A[0xCE];
    u16 m618;
} Obj;

#define KILL(o) \
    updateObjSlotStats((u8 *)(o)->m14 + 0x6D0, 1); \
    c = (o)->m14; \
    checkStageTriggers((s32)c + 0x6D0, c->m8A4 + c->m8A0 + c->m89C); \
    setupDefaultStageSlot((s32)(o)->m14, 1);

/* Runs one frame of a stage object's state machine: animations, timed state changes, and kill/respawn checks against the scroll position. */ s32 updateStageObjectState(Obj *obj, f32 scrollPos, f32 dt) {
    Holder *posHolder;
    Ctx *c;
    f32 sp40[20];

    obj->m1C = obj->m1C + dt;
    switch (obj->m618) {
    case 1:
    case 2:
    case 4:
        break;
    case 0:
        if (obj->m548 == 0) {
            animQueueBegin((s32)obj->m14 + 0x8F4);
            queueAnimClip((void *)((s32)obj->m14 + 0x8F4), 0x3B, 0.05f, 1.0f);
            queueAnimClip((void *)((s32)obj->m14 + 0x8F4), 0xCB, 0.05f, 1.0f);
            queueAnimClip((void *)((s32)obj->m14 + 0x8F4), 0xC8, 0.05f, 1.0f);
            animQueueEnd((s32)obj->m14 + 0x8F4);
            obj->m548 = 1;
        }
        if (obj->m1C > 2.0f) {
            obj->m618 = 6;
            obj->m1C = 0.0f;
        }
        break;
    case 6:
        if (obj->m549 == 0) {
            obj->m549 = 1;
        }
        if (D_80347198 < obj->m1C) {
            obj->m618 = 5;
            obj->m1C = 0.0f;
        }
        break;
    case 3:
        if (obj->m1C > 4.0f) {
            setupDefaultStageSlot((s32)obj->m14, 2);
        }
        if ((obj->m1C > 2.0f) && (getRecordValue(0) != 0)) {
            setupDefaultStageSlot((s32)obj->m14, 2);
        }
        break;
    case 5:
        if (obj->m3F8 == 7) {
            if ((getObjByte19B(obj->m3F0) != 0) && (getStatCurrent(obj->m3F0) <= 0.0f)) {
                obj->m3F4 = obj->m3F4 + 1;
                if (obj->m3F4 == 6) {
                    KILL(obj)
                } else {
                    getObjectSlot(gSlotBase, 1);
                    spawnStagePlane((u8 *)obj);
                }
            }
        } else if ((obj->m3F8 == 3) || (obj->m3F8 == 1) || (obj->m3F8 == 4) || (obj->m3F8 == 2)) {
            if (obj->m3EB == 0) {
                KILL(obj)
            }
            c = obj->m14;
            if (((c->m32AC - scrollPos) < 1.0f) && (getStatCurrent((u8 *)obj + 0x70) < 2.0f)) {
                KILL(obj)
            }
        } else {
            posHolder = (Holder *)((u8 *)obj + 0xC4);
            do { mtxSetFromPosAngles(posHolder->m550->x, posHolder->m550->y, posHolder->m550->z, D_8034719C[0] * posHolder->m550->a, D_8034719C[0] * posHolder->m550->b, getSlotBaseFloat(obj->m14), sp40); } while (0);
            getEntityPartMatrix(M2C_FIELD(posHolder->m550, s32 *, 0x1C), 0, sp40);
            if ((checkSlotHitAndChain((u8 *)obj, obj->m400, 1) + 1) == obj->m400) {
                KILL(obj)
            }
        }
        break;
    }
    return 1;
}
