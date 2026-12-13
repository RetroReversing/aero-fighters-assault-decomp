extern f32 gFadeBlendAmount;
extern f32 D_80253938;
extern void *gDisplayListPtr;
void func_80220534(f32 arg0)
{
    void *pgDisplayListPtr;
    void * pgDisplayListPtr_own;
    s32 *p_1;
    s32 *p_2;
    s32 *p_3;
    s32 a1;
    s32 a1_2;
    s32 a2;

    { long long phantom_wide = a1; }
    if (arg0 < 0.0f) {
        arg0 = 0.0f;
    } else if (0.996f < arg0) {
        arg0 = 0.996f;
    }
    gFadeBlendAmount = arg0;
    if (0.0f < arg0) {
        {
            pgDisplayListPtr_own = gDisplayListPtr;
            p_1 = pgDisplayListPtr_own;
        }
        gDisplayListPtr = p_1 + 2;
        p_1[0] = 0xB7000000;
        p_1[1] = 0x10000;
        pgDisplayListPtr = gDisplayListPtr;
        p_2 = pgDisplayListPtr;
pgDisplayListPtr = 0;
        gDisplayListPtr = p_2 + 2;
        p_2[0] = 0xBC000008;
        a1_2 = (s32)(gFadeBlendAmount * 1000.0f);
        a2 = 0x3E8 - a1_2;
        p_2[1] = (((0x1F400 / a2) & 0xFFFF) << 16) | (((-a1_2 << 8) + 0x1F400) / a2 & 0xFFFF);
        return;
    }
    pgDisplayListPtr = gDisplayListPtr;
    p_3 = pgDisplayListPtr;
    gDisplayListPtr = p_3 + 2;
    p_3[1] = 0x10000;
    p_3[0] = 0xB6000000;
}
