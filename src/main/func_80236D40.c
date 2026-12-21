#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 *base;
    s32 len;
    u8 type;
    u8 flags;
    union {
        struct {
            void *loop;
            void *book;
        } adpcmWave;
        struct {
            void *loop;
        } rawWave;
    } waveInfo;
} ALWaveTable;

typedef struct {
    void *envelope;
    void *keyMap;
    ALWaveTable *wavetable;
    u8 samplePan;
    u8 sampleVolume;
    u8 flags;
} ALSound;

typedef struct {
    u8 volume;
    u8 pan;
    u8 priority;
    u8 flags;
    u8 tremType;
    u8 tremRate;
    u8 tremDepth;
    u8 tremDelay;
    u8 vibType;
    u8 vibRate;
    u8 vibDepth;
    u8 vibDelay;
    s16 bendRange;
    s16 soundCount;
    ALSound *soundArray[1];
} ALInstrument;

typedef struct {
    s16 instCount;
    u8 flags;
    u8 pad;
    s32 sampleRate;
    ALInstrument *percussion;
    ALInstrument *instArray[1];
} ALBank;

typedef struct {
    s16 revision;
    s16 bankCount;
    ALBank *bankArray[1];
} ALBankFile;

#define AL_BANK_VERSION 0x4231
#define AL_ADPCM_WAVE 0
#define AL_RAW16_WAVE 1

#define PATCH(SRC, BASE, TYPE) \
    SRC = (TYPE)((u32)SRC + (u32)BASE)

static void _bnkfPatchWaveTable(ALWaveTable *w, s32 offset, s32 table) {
    if (w->flags) {
        return;
    }

    w->flags = 1;

    w->base += table;

    if (w->type == AL_ADPCM_WAVE) {
        PATCH(w->waveInfo.adpcmWave.book, offset, void *);
        if (w->waveInfo.adpcmWave.loop) {
            PATCH(w->waveInfo.adpcmWave.loop, offset, void *);
        }
    } else if (w->type == AL_RAW16_WAVE) {
        if (w->waveInfo.rawWave.loop) {
            PATCH(w->waveInfo.rawWave.loop, offset, void *);
        }
    }
}

static void _bnkfPatchSound(ALSound *s, s32 offset, s32 table) {
    if (s->flags) {
        return;
    }

    s->flags = 1;

    PATCH(s->envelope, offset, void *);
    PATCH(s->keyMap, offset, void *);
    PATCH(s->wavetable, offset, ALWaveTable *);
    _bnkfPatchWaveTable(s->wavetable, offset, table);
}

/* Converts an instrument's sound pointers from file offsets to real addresses, once, then patches each sound. */ static void func_80236D40(ALInstrument *inst, s32 offset, s32 table) {
    s32 i;

    if (inst->flags) {
        return;
    }

    inst->flags = 1;

    for (i = 0; i < inst->soundCount; i++) {
        PATCH(inst->soundArray[i], offset, ALSound *);
        _bnkfPatchSound(inst->soundArray[i], offset, table);
    }
}

static void _bnkfPatchBank(ALBank *bank, s32 offset, s32 table) {
    s32 i;

    if (bank->flags) {
        return;
    }

    bank->flags = 1;

    if (bank->percussion) {
        PATCH(bank->percussion, offset, ALInstrument *);
        func_80236D40(bank->percussion, offset, table);
    }

    for (i = 0; i < bank->instCount; i++) {
        PATCH(bank->instArray[i], offset, ALInstrument *);
        if (bank->instArray[i]) {
            func_80236D40(bank->instArray[i], offset, table);
        }
    }
}

void alBnkfNew(ALBankFile *f, u8 *table) {
    s32 offset = (s32)f;
    s32 woffset = (s32)table;
    s32 i;

    if (f->revision != AL_BANK_VERSION) {
        return;
    }

    for (i = 0; i < f->bankCount; i++) {
        PATCH(f->bankArray[i], offset, ALBank *);
        if (f->bankArray[i]) {
            _bnkfPatchBank(f->bankArray[i], offset, woffset);
        }
    }
}

