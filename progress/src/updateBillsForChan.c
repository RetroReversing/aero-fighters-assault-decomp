typedef struct Bill {
    u8 type;
    u8 allocated;
    u8 unk2;
    u8 visible;
    u8 pad4[8];
    f32 radius;
    u8 pad10[0x10];
    f32 range;
    u8 pad24[0xC];
    f32 mtx[4][4];
    u8 pad70[8];
} Bill;

typedef struct Chan {
    u8 pad0[0x88];
    f32 view[4][4];
    u8 padC8[0x40];
    f32 pos[3];
    u8 pad114[0x104];
    f32 frustum[5][3];
    u8 pad254[0x84];
} Chan;

void func_8020672C(s32 kind, f32 dist, Bill *bill, s32 chan, f32 x, f32 y);
s32 allPointsAbovePlane(f32 (*points)[3], f32 x, f32 y, f32 z, f32 offset);
void copyRotation3x3(f32 (*dst)[4], f32 (*src)[4]);
f32 f32Sqrt(f32 x);
extern Bill *gEntryPool;
extern Chan *chanRecords;
extern u16 gEntryPoolCount;

/* For each visible bill within range of the channel and inside its frustum, orient the billboard (type 3 copies the view rotation, type 2 faces the camera around Z) and hand it to func_8020672C. */ void updateBillsForChan(Chan *chan) {
    s32 i;
    s32 chanIndex;
    Bill *bill;
    f32 toBillX;
    f32 toBillY;
    f32 toBillZ;
    f32 dist;
    f32 planarLen;
    f32 invLen;
    f32 dirX;
    f32 dirY;

    chanIndex = chan - chanRecords;
    for (i = 0; i < gEntryPoolCount; i++) {
        bill = &gEntryPool[i];
        if (bill->visible == 0) {
            continue;
        }
        toBillX = bill->mtx[3][0] - chan->pos[0];
        toBillY = bill->mtx[3][1] - chan->pos[1];
        toBillZ = bill->mtx[3][2] - chan->pos[2];
        dist = f32Sqrt(toBillX * toBillX + toBillY * toBillY + toBillZ * toBillZ);
        if (bill->range < dist) {
            continue;
        }
        if (allPointsAbovePlane(chan->frustum, toBillX, toBillY, toBillZ, bill->radius) == 0) {
            continue;
        }
        if (bill->type == 3) {
            copyRotation3x3(bill->mtx, chan->view);
        } else if (bill->type == 2) {
            planarLen = f32Sqrt(toBillX * toBillX + toBillY * toBillY);
            if (planarLen != 0.0f) {
                invLen = 1.0f / planarLen;
            } else {
                invLen = 1.0f;
            }
            dirX = toBillX * invLen;
            dirY = toBillY * invLen;
            bill->mtx[0][0] = -dirY;
            bill->mtx[0][1] = dirX;
            bill->mtx[0][2] = 0.0f;
            bill->mtx[1][0] = dirX;
            bill->mtx[1][1] = dirY;
            bill->mtx[1][2] = 0.0f;
            bill->mtx[2][0] = 0.0f;
            bill->mtx[2][1] = 0.0f;
            bill->mtx[2][2] = 1.0f;
        }
        func_8020672C(5, dist, bill, chanIndex, bill->mtx[3][0], bill->mtx[3][1]);
    }
}
