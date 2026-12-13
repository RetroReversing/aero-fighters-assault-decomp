s16 alSndpAllocate(void *, s32);
s32 alSndpDeallocate(void *, s16);
s32 alSndpGetState(void *);
s32 alSndpPlay(void *);
s32 alSndpStop(void *);
void func_802011D0(void *, u8, u8);
void func_80203464(u8);
void fault_assert();
void func_80234E90(void *, s16);
extern s8 *gSfxPlayer;
extern s32 sFmtUvStartVoiceObjectVoice;
extern s8 *gEmitterPool;
extern s8 *gSfxAlBank;
extern s16 *gSfxSndHandles;

void func_8020321C(u8 arg0) {
    s32 temp_v;
    s32 temp_a3;
    s32 temp_s0;

    temp_s0 = arg0 * 0xB4;
    func_802011D0(&sFmtUvStartVoiceObjectVoice, arg0, *(u8 *)(gEmitterPool + temp_s0 + 0xAD));
    *(s32 *)(gEmitterPool + temp_s0 + 0xA0) = 1;
    func_80234E90(gSfxPlayer, gSfxSndHandles[*(u8 *)(gEmitterPool + temp_s0 + 0xAD)]);
    if (*(s32 *)(gSfxPlayer + 0x3C) == -1) {
        fault_assert("sndp -> target != -1", "_aobj.c", 0x42C);
    }
    if (alSndpGetState(gSfxPlayer) != 0) {
        alSndpStop(gSfxPlayer);
        return;
    }
    alSndpDeallocate(gSfxPlayer, gSfxSndHandles[*(u8 *)(gEmitterPool + temp_s0 + 0xAD)]);
    temp_v = *(u8 *)(gEmitterPool + temp_s0 + 0x8C);
    temp_a3 = *(s32 *)(*(s8 **)(gSfxAlBank + temp_v * 4 + 0xC) + 0x10);
    if (temp_a3 == 0) {
        fault_assert("snd", "_aobj.c", 0x43A, temp_a3);
    }
    gSfxSndHandles[*(u8 *)(gEmitterPool + temp_s0 + 0xAD)] = alSndpAllocate(gSfxPlayer, temp_a3);
    func_80234E90(gSfxPlayer, gSfxSndHandles[*(u8 *)(gEmitterPool + temp_s0 + 0xAD)]);
    if (*(s32 *)(gSfxPlayer + 0x3C) == -1) {
        fault_assert("sndp -> target != -1", "_aobj.c", 0x43E);
    }
    if (gSfxSndHandles[*(u8 *)(gEmitterPool + temp_s0 + 0xAD)] >= 0) {
        func_80203464(arg0);
        alSndpPlay(gSfxPlayer);
        *(s32 *)(gEmitterPool + temp_s0 + 0xA0) = 2;
        *(s32 *)(gEmitterPool + temp_s0 + 0xA8) = 0;
    }
}
