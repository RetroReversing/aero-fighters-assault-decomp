typedef struct SwarmList SwarmList;
typedef struct {
    f32 scale; f32 unk4; f32 unk8; u8 padC[0x18]; s8 unk24; u8 pad25[3]; s32 dobjId; f32 mtx[4][4]; 
    u8 pad6C; u8 pad6D[3]; SwarmList *list; f32 unk74; u8 pad78[0x18];
} SwarmItem;
struct SwarmList { u8 count; f32 radius; f32 x; f32 y; u8 pad10[4]; SwarmItem items[1]; };
f64 getTimerSeconds(s32);
void getEntityPartMatrix(s32, s32, void *);
void debugPrintf(void *, ...);
void setRandSeed(u32);
f32 randomUnitFloat(void);
void initSwarmMemberDobj(void *);
void setSpinningPartRestPose(void *);
f32 probeGroundHeight(void *, f32, f32);
s32 checkItemCollision(void *, f32, f32);
void randomCirclePoint(void *, f32 *, f32 *);
extern char D_80327B4C[];
extern char D_80327B78[];

/* Sets up a herd of penguins in a list: stores the herd's centre and radius, then gives each member a random scale, a spawn point clear of the other members, and a ground height. */ void penguinHerdInit(SwarmList *list, u8 count, f32 x, f32 y, f32 radius) {
    SwarmItem *item;
    f32 candX;
    f32 candY;
    u8 i;
    u8 tryIdx;
    f32 spawnX;
    f32 spawnY;
    f32 s;

    if (!count) {
        debugPrintf(D_80327B4C);
        return;
    }
    if (count >= 0xF) {
        debugPrintf(D_80327B78, 0xF);
        return;
    }
    list->count = count;
    list->radius = radius;
    list->x = x;
    list->y = y;
    setRandSeed((u32) getTimerSeconds(0));
    for (i = 0; i < count; i++) {
        list->items[i].scale = randomUnitFloat() * 4.0f + 2.0f;
        item = &list->items[i];
        setSpinningPartRestPose(item);
        item->unk24 = 2;
        list->items[i].list = list;
        initSwarmMemberDobj(item);
        list->items[i].pad6C = i * 0;
        spawnX = list->items[i].scale;
        list->items[i].unk8 = 0.1f / spawnX;
        list->items[i].unk8 += list->items[i].unk74;
        for (tryIdx = 0; tryIdx < 0xFF; tryIdx++) {
            randomCirclePoint(list, &candX, &candY);
            if (!checkItemCollision(item, candX, candY)) break;
        }
        spawnX = candX;
        spawnY = candY;
        list->items[i].mtx[3][0] = spawnX;
        list->items[i].mtx[3][1] = spawnY;
        item->mtx[3][2] = probeGroundHeight(item, spawnX, spawnY);
        getEntityPartMatrix(item->dobjId, 0, item->mtx);
    }
}
