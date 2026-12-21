void setSlotPoolEntry(void *, s32, s32);
void storeSubPathPoint(void *, s32, f32, f32, f32);
void initGoliathObject(void *);
void setObjectAngle(void *, f32);

/* Initializes the Goliath sub-object at base+0x70, sets its angle and three fixed positions, and attaches it to the base's parent at +0x14. */ void initFireBaseGoliath(u8 *base) {
    void *goliath;

    goliath = base + 0x70;
    initGoliathObject(goliath);
    setObjectAngle(goliath, 0);
    storeSubPathPoint(goliath, 0, 0.0f, 0.0f, 125.0f);
    storeSubPathPoint(goliath, 1, 0.0f, 2000.0f, -350.0f);
    storeSubPathPoint(goliath, 2, 0.0f, 3500.0f, -2000.0f);
    setSlotPoolEntry(*(void **)(base + 0x14), goliath, 0);
}
