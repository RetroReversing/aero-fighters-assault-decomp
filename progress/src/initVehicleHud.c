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

void setObjFlags(void *, s32); /* matched callee */
f32 getObjFloat154(void *); /* matched callee */
f32 getObjFloat158(void *); /* matched callee */
s32 getTargetMode(void *); /* matched callee */
s32 getVehicleState(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 uvSprtGetId();                                /* extern */
void applySpriteProps(); /* extern */
extern s32 gSlotBase;
extern u8 sGameMode;

typedef struct Node802BBE70 {
    f32 x;
    f32 y;
    f32 m[16];
    struct Node802BBE70 *next;
    struct Node802BBE70 *prev;
} Node802BBE70;
typedef struct {
    u8 pad0[0x7C];
    Node802BBE70 e[5];
    Node802BBE70 *p[5];
} Obj802BBE70;

/* Sets up a vehicle HUD object: allocates its sprite ids and props (the layout
   depends on sGameMode), links its five ring-list nodes, and copies the owner's
   target mode and two tuning floats. */
void initVehicleHud(u8 *obj, s32 unused, void *owner, s32 slotId) {
    s32 i;
    s32 useAltSprites;

    (*(s32 *)((s8 *)obj + 0)) = (s32) gSlotBase; (*(s8 *)((s8 *)obj + 8)) = 0; (*(s32 **)((s8 *)obj + 4)) = owner;
    (*(s32 *)((s8 *)obj + 0xC)) = slotId;
    (*(s8 *)((s8 *)obj + 0x234)) = 0;
    setObjFlags(obj, -1);
    switch (sGameMode){case 0xC:{
        useAltSprites = 1;
    }break;default:{
        useAltSprites = 0;
    }break;}
    if (useAltSprites != 0) {
        (*(s32 *)((s8 *)obj + 0x48)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x48)), 9, 0x39, 2, 0x90, 0x34, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)obj + 0x38)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x38)), 9, 0x3A, 2, 0, 0, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    } else {
        (*(s32 *)((s8 *)obj + 0x4C)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x4C)), 9, 0x2D, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)obj + 0x50)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x50)), 9, 0x2E, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)obj + 0x54)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x54)), 9, 0x2F, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)obj + 0x58)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x58)), 9, 0x30, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)obj + 0x5C)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x5C)), 9, 0x31, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)obj + 0x60)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x60)), 9, 0x32, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)obj + 0x64)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x64)), 9, 0x33, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)obj + 0x68)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)obj + 0x68)), 9, 0x34, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    }
    (*(s32 *)((s8 *)obj + 0x70)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x70)), 9, 0x3B, 2, 0x29, 0xAB, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x6C)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x6C)), 9, 0x37, 2, 0x29, 0xAB, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x44)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x44)), 9, 0x39, 2, 0x8C, 0x6C, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x34)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x34)), 9, 0x3A, 2, 0, 0, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x18)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x18)), 9, 0x3D, 2, 0x4C, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x1C)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x1C)), 9, 0x3E, 2, 0xE0, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x10)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x10)), 9, 0x26, 2, 0x2D, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x20)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x20)), 9, 0x28, 2, 0x29, 0x7E, 7, 0xFF, 0xFF, 0xFF, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x14)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x14)), 9, 0x27, 2, 0x100, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x24)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x24)), 9, 0x29, 2, 0x115, 0x7E, 7, 0xFF, 0xFF, 0xFF, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x28)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x28)), 9, 0x2A, 2, 0x9B, 0xC2, 7, 0xFF, 0xFF, 0xFF, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x2C)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x2C)), 9, 0x2B, 7, 0, 0x28, 0x9B, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x30)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x30)), 9, 0x35, 7, 0, 0x28, 0x9B, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x3C)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x3C)), 9, 0x2C, 7, 0x9B, 0x28, 0, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)obj + 0x40)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)obj + 0x40)), 9, 0x36, 7, 0x9B, 0x28, 0, 0x96, 0xA, 0, 0xB, 1, 0);
    for (i = 0; i < 5; i++) {
        ((Obj802BBE70 *) obj)->p[i] = &((Obj802BBE70 *) obj)->e[i];
        ((Obj802BBE70 *) obj)->p[i]->x = 0.0f;
        ((Obj802BBE70 *) obj)->p[i]->y = 0.0f;
        math_mtx4Identity(((Obj802BBE70 *) obj)->p[i]->m);
    }
    for (i = 0; i < 4; i++) {
        ((Obj802BBE70 *) obj)->p[i]->next = ((Obj802BBE70 *) obj)->p[i + 1];
    }
    ((Obj802BBE70 *) obj)->p[i]->next = ((Obj802BBE70 *) obj)->p[0];
    for (i = 1; i < 5; i++) {
        ((Obj802BBE70 *) obj)->p[i]->prev = ((Obj802BBE70 *) obj)->p[i - 1];
    }
    ((Obj802BBE70 *) obj)->p[0]->prev = ((Obj802BBE70 *) obj)->p[i - 1];
    (*(s8 *)((s8 *)obj + 0x235)) = 0;
    (*(s32 **)((s8 *)obj + 0x220)) = (void *) (*(s32 **)((s8 *)obj + 0x20C));
    (*(s32 *)((s8 *)obj + 0x238)) = 0x11DF;
    (*(s8 *)((s8 *)obj + 0x74)) = 0;
    (*(s32 *)((s8 *)obj + 0x244)) = getTargetMode((*(s8 **)((s8 *)obj + 4)) + 0x1204);
    (*(f32 *)((s8 *)obj + 0x23C)) = getObjFloat154((*(s8 **)((s8 *)obj + 4)) + 0x1204);
    (*(f32 *)((s8 *)obj + 0x240)) = getObjFloat158((*(s8 **)((s8 *)obj + 4)) + 0x1204);
    if ((getVehicleState((*(s32 **)((s8 *)obj + 4))) == 4) || (getVehicleState((*(s32 **)((s8 *)obj + 4))) == 9) || (getVehicleState((*(s32 **)((s8 *)obj + 4))) == 0xC)) {
        (*(u32 *)((s8 *)obj + 0x244)) = 4;
        (*(f32 *)((s8 *)obj + 0x23C)) = 1000.0f;
        (*(f32 *)((s8 *)obj + 0x240)) = 20.0f;
    }
}
