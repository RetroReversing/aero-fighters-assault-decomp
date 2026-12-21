extern s32 gVehicleManager;
extern f32 D_8033F27C;
extern f32 D_8033F280;
f32 scaleByLevelGap(void *a, s32 b, f32 c, f32 d);
s32 setDobjProps(s32, s32, s32, s32);
s32 uvDobjGetPosm(s32, s32, void *);
s32 clearEntityFlags(s32, s32);
s32 scaleMatrix(void *, f32, f32, f32);
s32 seedSlotVelocities(s32, f32);
s32 setSlotColors(s32, f32, f32, f32, f32, f32, f32);
s32 spawnBlastIfClear(s32, void *);
s32 initNamedSlotPool(s32, void *);
s32 releaseObjectSlots(s32, s32, s32);

s32 func_802927D8(u8 *arg0, f32 arg1, f32 arg2, s32 arg3)
{
    s32 ret;
    s32 found;
    s32 i;
    u8 *p;
    s32 id;
    char spC8[0x34];
    s32 v0;
    f32 fv;
    char sp80[0x40];
    f32 t;
    f32 fs2;

    found = 0;
    fs2 = 0.0f;
    do { id = *(s32 *)(arg0 + 0xAC4) & 0xFFFFFF; } while (0);
    for (i = 0, p = arg0; i < 0x14; i += 4, p += 4)
    {
        if (id == *(s32 *)(p + 0x2A4))
        {
            found = 1;
            fv = scaleByLevelGap(arg0, 0x40A00000, arg2, arg1);
            fs2 = fv;
            if (*(f32 *)(p + 0x2B8) > 0.0f)
            {
                *(f32 *)(p + 0x2B8) = *(f32 *)(p + 0x2B8) - fv;
                if (*(f32 *)(p + 0x2B8) <= 0.0f)
                {
                    *(f32 *)(p + 0x2B8) = 0.0f;
                    releaseObjectSlots(gVehicleManager, *(s32 *)(p + 0xAB0), 1);
                    uvDobjGetPosm(*(s32 *)(p + 0x2A4), 0, spC8);
                    v0 = initNamedSlotPool(gVehicleManager, spC8);
                    if (v0 != 0)
                    {
                        seedSlotVelocities(v0, 30.0f);
                        setSlotColors(v0, 1.0f, 1.0f, 0.5f, D_8033F27C, D_8033F280, 0.0f);
                    }
                    setDobjProps(*(s32 *)(p + 0x2A4), 2, 2, 0);
                    setDobjProps(*(s32 *)(p + 0x2A4), 3, 1, 0);
                }
            }
        }
    }
    if (found == 0)
    {
        i = 0, p = arg0;
        while (1) {
            if (i != 0xC) {
                if (id == *(s32 *)(p + 0x28C))
                {
                    found = 1;
                    fv = scaleByLevelGap(arg0, 0x40400000, arg2, arg1);
                    fs2 = fv;
                    if (*(f32 *)(p + 0x298) > 0.0f)
                    {
                        *(f32 *)(p + 0x298) = *(f32 *)(p + 0x298) - fv;
                        if (*(f32 *)(p + 0x298) <= 0.0f)
                        {
                            *(f32 *)(p + 0x298) = 0.0f;
                            uvDobjGetPosm(*(s32 *)(p + 0x28C), 0, sp80);
                            scaleMatrix(sp80, 40.0f, 40.0f, 40.0f);
                            spawnBlastIfClear(gVehicleManager, sp80);
                            setDobjProps(*(s32 *)(p + 0x28C), 2, 2, 0);
                            setDobjProps(*(s32 *)(p + 0x28C), 3, 1, 0);
                        }
                    }
                }
                i += 4, p += 4;
            } else {
                break;
            }
        }
    }
    if (found == 0 && id == *(s32 *)(arg0 + 4))
    {
        fs2 = scaleByLevelGap(arg0, *(s32 *)(arg0 + 0x44), arg2, arg1);
    }
    *(f32 *)(arg0 + 0x4C) = *(f32 *)(arg0 + 0x4C) - fs2;
    if (*(f32 *)(arg0 + 0x4C) < 2.0f)
    {
        *(f32 *)(arg0 + 0x4C) = 2.0f;
        if (*(u8 *)(arg0 + 0xE18) != 2)
        {
            *(u8 *)(arg0 + 0xE18) = 2;
            *(f32 *)(arg0 + 0xACC) = 0.0f;
            clearEntityFlags(*(s32 *)(arg0 + 0x284), 2);
            *(s8 *)(arg0 + 0xE20) = 1;
            ret = *(s32 *)arg0;
            *(s32 *)arg0 = 0;
        }
    }
    return ret;
}
