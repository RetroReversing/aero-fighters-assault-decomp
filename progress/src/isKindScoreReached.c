extern "C" {
u8 sumMaskedTableBits(u8 count, u8 mask);
extern u8 D_80348BAD;
extern u8 D_80348BAF;
extern u8 D_80348BB0;
extern u8 D_80348BB1;
extern u8 D_80348BB3;
extern u8 D_80348BB4;
}
/* Scores the given kind (1, 3 or 4) from count and masked table sums; returns 1 if the score reaches 3.0. */
extern "C" u8 isKindScoreReached(u8 kind, u8 count) {
    f32 lostSum;
    f32 score = 0.0f;

    if (kind == 1) {
        lostSum = sumMaskedTableBits(count, D_80348BAF);
        f32 doneSum = sumMaskedTableBits(count, D_80348BB3);
        score = count * (1.0f - lostSum) * (1.5 + doneSum) * 2.0;
    } else if (kind == 4) {
        lostSum = sumMaskedTableBits(count, D_80348BB0);
        f32 doneSum = sumMaskedTableBits(count, D_80348BB4);
        f32 bonus = (D_80348BB4 & 2) * 1.2;
        score = count * (1.0f - lostSum) * (2.0f + doneSum) * 2.0f + bonus;
    } else if (kind == 3) {
        lostSum = sumMaskedTableBits(count, D_80348BAD);
        f32 doneSum = sumMaskedTableBits(count, D_80348BB1);
        score = count * (1.0f - lostSum) * (3.0f + doneSum) * 2.0f;
    }
    u8 reached = (score >= 3.0f) ? 1 : 0;
    return reached;
}
