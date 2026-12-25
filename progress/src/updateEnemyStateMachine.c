s32 getObjStateS16(void *); /* extern */
void setPartActive(void *, f32, s32); /* extern */
void setEnemyActive(void *, s32); /* extern */
s32 applyEntityProps(s32, s32, s32, s32); /* extern */
void setSubStateEnabled(void *, s32); /* extern */
void smoothEntityPartTilt(void *, f32); /* extern */
void applySpriteProps(s32, s32, s32, s32, s32, s32, s32); /* extern */
void setObjPoseFromRec(void *); /* extern */
void buildEnemyMatrix(void *, f32); /* extern */
extern u8 sGameMode;

typedef struct { s16 adj; s16 idx; void (*fn)(void *, f32, f32); } VEnt;
typedef struct { u8 pad[0x6C]; u8 *vt; } VObj;
#define CALL_VT(o) { u8 *v_ = ((VObj *)enemy->body)->vt; ((VEnt *)(v_ + o))->fn((void *)(((VEnt *)(v_ + o))->adj + (s32)enemy->body), dt, frameDt); }
#define ENEMY_PART(e) ((u8 *)(e)->owner + 0x78)

typedef struct Unk8028CDB4 {
    void *owner;        /* +0x00 object that owns the enemy part at +0x78 */
    void *body;         /* +0x04 VObj with vtable */
    s16 state;          /* +0x08 */
    u8 padA[2];
    f32 stateTimer;     /* +0x0C */
    u8 pad10[4];
    u8 hasAnim;         /* +0x14 */
    u8 pad15[0x117];
    f32 blend;          /* +0x12C, clamped to 0..1 */
    u8 flashOn;         /* +0x130 */
    u8 pad131[3];
    f32 flashTimer;     /* +0x134 */
    u8 pad138[0xEC];
    f32 animTimer;      /* +0x224 */
    u8 animFrame;       /* +0x228 */
    u8 pad229[3];
    s32 entityIdx;      /* +0x22C, 0xFFFF = none */
    u8 useSprite;       /* +0x230 */
    u8 pad231[3];
    s32 spriteHandle;   /* +0x234 */
} Unk8028CDB4;

/* Advances one enemy's state machine: 1 waits for the part, 2 tilts it up, 3/4 blend and animate, 5/6 play the exit sequence. */
void updateEnemyStateMachine(Unk8028CDB4 *enemy, f32 dt, f32 frameDt) {
    switch (enemy->state) {
    case 1:
        if (getObjStateS16(ENEMY_PART(enemy)) == 2) {
            enemy->state = 2;
            if (sGameMode == 0x1A) {
                enemy->stateTimer = 19.0f;
            } else {
                setPartActive(ENEMY_PART(enemy), dt, 1);
                enemy->stateTimer = 0.0f;
            }
        }
        break;
    case 2:
        if (enemy->stateTimer > 18.0f) {
            if (sGameMode != 0x1A) {
                setPartActive(ENEMY_PART(enemy), dt, 0);
            }
            enemy->stateTimer = 0.0f;
            enemy->state = 3;
            setEnemyActive(enemy, 1);
            if (enemy->entityIdx != 0xFFFF) {
                applyEntityProps(enemy->entityIdx, 2, 0, 0);
            }
            CALL_VT(0xB8);
            enemy->flashOn = 1;
            enemy->flashTimer = 0.0f;
        } else {
            smoothEntityPartTilt(ENEMY_PART(enemy), dt);
        }
        break;
    case 3:
    case 4:
        enemy->blend = enemy->blend + frameDt;
        if (enemy->blend < 0.0f) enemy->blend = 0.0f;
        else if (enemy->blend > 1.0f) enemy->blend = 1.0f;
        if (enemy->hasAnim != 0) {
            enemy->animTimer += frameDt;
            if (enemy->animTimer > 5.0f) {
                enemy->animTimer = 0.0f;
                enemy->animFrame++;
                if (enemy->animFrame == 4) enemy->animFrame = 0;
                if (enemy->useSprite != 0) {
                    applySpriteProps(enemy->spriteHandle, 9, enemy->animFrame + 0x22, 2, 0xE5, 0xBB, 0);
                } else {
                    setObjPoseFromRec(enemy);
                }
            }
        } else {
            buildEnemyMatrix(enemy, dt);
        }
        break;
    case 5:
        setEnemyActive(enemy, 1);
        CALL_VT(0xC0);
        enemy->state = 6;
        enemy->stateTimer = 0.0f;
        break;
    case 6:
        if (enemy->stateTimer > 5.0f) {
            enemy->state = 0;
            setSubStateEnabled(ENEMY_PART(enemy), 0);
        }
        break;
    }

    if (enemy->flashOn != 0) {
        enemy->flashTimer += frameDt;
        if (enemy->flashTimer > 2.0f) {
            enemy->flashOn = 0;
        }
    }
}
