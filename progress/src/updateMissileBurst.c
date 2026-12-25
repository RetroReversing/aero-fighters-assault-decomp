s32 fireMissileBurstShot(void *, f32, f32);
s32 acquireMissileTarget();

/* Fires the next missile burst when its interval has elapsed. A state of 5 first re-acquires a target; each shot consumes one of the remaining bursts. */ void updateMissileBurst(u8 *actor, f32 now) {
    s32 burstsLeft;

    burstsLeft = *(s32 *)(actor + 0xEC);
    if (burstsLeft == 5) {
        acquireMissileTarget();
        burstsLeft = *(s32 *)(actor + 0xEC);
    }
    if ((burstsLeft > 0) && ((*(f32 *)(actor + 0x168) + *(f32 *)(actor + 0xF0)) <= now)) {
        fireMissileBurstShot(actor, now, 0.0f);
        *(s32 *)(actor + 0xEC) = *(s32 *)(actor + 0xEC) - 1;
        *(f32 *)(actor + 0xF0) = now;
    }
}
