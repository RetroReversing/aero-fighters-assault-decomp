void *SystemHeap_Malloc(s32);
extern void initHudBar(void *hudBar);
extern void allocSubObjectDefaultsSlow(void *subObj);
extern void initHudGauge(void *hudGauge);

/* Initializes a 0x690-byte HUD object in place, or allocates one if hud is NULL: sets up the gauge at +4, two bars at +0x1E0 and +0x3C0, and a sub-object at +0x5A0. */
void *initHudObj(void *hud)
{
    if (hud != NULL || (hud = SystemHeap_Malloc(0x690)) != NULL) {
        initHudGauge((s8 *)hud + 4);
        initHudBar((s8 *)hud + 0x1E0);
        initHudBar((s8 *)hud + 0x3C0);
        allocSubObjectDefaultsSlow((s8 *)hud + 0x5A0);
    }
    return hud;
}
