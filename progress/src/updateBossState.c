void updateBossPatternStep(void);
void func_80314FC4(void);
void advanceBossPhase(void);
void func_80315224(void);

/* Adds the frame time to the boss's state timer, then runs the update for the boss's current state. */ void updateBossState(u8 *boss, s32 arg1, f32 dt) {
    *(f32 *)(boss + 0xDBC) = *(f32 *)(boss + 0xDBC) + dt;
    switch (boss[0xDB8]) {
    case 1:
        updateBossPatternStep();
        return;
    case 2:
        func_80314FC4();
        return;
    case 3:
        advanceBossPhase();
        return;
    case 4:
        func_80315224();
        return;
    
        break;
    }
}
