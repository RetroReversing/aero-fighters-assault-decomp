#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u16 unk2;
    f32 duration;
} Keyframe;

typedef struct {
    u8 frameCount;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    Keyframe *frames;
    u8 playMode;
    u8 reverse;
    u8 unkA;
    u8 unkB;
    f32 speed;
} KeyframeSeq;

typedef struct {
    u8 active;
    u8 unk1;
    u8 frame;
    u8 unk3;
    f32 timeLeft;
    KeyframeSeq seq;
} KeyframeRec;

extern KeyframeRec *uvTSeqRecords;
f32 getFrameTime(void);

/* Advances a keyframe sequence by the frame time: counts down the current keyframe, then steps to the next one (loop, play-once or ping-pong) until the time left is positive again. */
void func_8021E1BC(s32 index)
{
    KeyframeRec *rec = &uvTSeqRecords[index];
    KeyframeSeq *seq = &rec->seq;
    rec->timeLeft -= seq->speed * getFrameTime();
    if (rec->timeLeft > 0.0f) {
        return;
    }
    while (rec->timeLeft <= 0.0f) {
        switch (seq->playMode) {
        case 0:
            if (seq->reverse == 0) {
                rec->frame = (rec->frame + 1) % seq->frameCount;
            } else {
                rec->frame = (rec->frame + seq->frameCount - 1) % seq->frameCount;
            }
            break;
        case 1:
            if (seq->reverse == 0) {
                rec->frame++;
                if (rec->frame == seq->frameCount) {
                    rec->active = 0;
                    return;
                }
            } else {
                if (rec->frame == 0) {
                    rec->active = 0;
                    return;
                }
                rec->frame--;
            }
            break;
        case 2:
            if (seq->reverse == 0) {
                rec->frame++;
                if (rec->frame + 1 == seq->frameCount) {
                    seq->reverse = 1;
                }
            } else {
                rec->frame--;
                if (rec->frame == 0) {
                    seq->reverse = 0;
                }
            }
            break;
        }
        rec->timeLeft += seq->frames[rec->frame].duration;
    }
}
