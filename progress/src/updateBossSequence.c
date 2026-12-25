struct View { char pad0[0x170]; f32 f170; void set(f32 v) { f170 = v; } };
struct Target { char pad0[0x6D0]; View view; char pad844[0x32AC - 0x844]; f32 f32AC; f32 get() { return f32AC; } View *getView() { return &view; } };
typedef struct { char pad0[0x5C5]; u8 m5C5; char pad5C6[0x6A0 - 0x5C6]; } Pod;
typedef struct {
    char pad0[0x14];
    Target *target;
    char pad18[0x5C5 - 0x18];
    u8 hit;
    char pad5C6[2];
    Pod pods[35];
    char padEDA8[4];
    u8 count;
    char padEDAD[3];
    f32 timer;
    u8 started;
    u8 state;
    u8 slide;
    char padEDB7[1];
    f32 clock;
} Boss;

extern "C" void setObjFloat32AC(void *, f32);
extern "C" void accumulateFadeTimer(f32);
extern "C" u8 getVehicleActive(void *);
extern "C" void initBossPodGroup(Boss *);
extern "C" void updateSlideEndState(Boss *, f32);
extern "C" void advanceSlideTimer(Boss *, f32);
extern "C" f32 D_80341220;

/* Runs the boss fight script: spawns a wave every 30 units of time until six have come in, then waits for every pod to be down before it slides the boss away, and advances the slide and end states each frame. */
extern "C" s32 updateBossSequence(Boss *self, f32 arg1, f32 dt) {
    if (self->started == 0) {
        if (self->timer >= 30.0f) {
            self->count++;
            self->timer = 0.0f;
            initBossPodGroup(self);
            if (self->count == 6) {
                self->started = 1;
            }
        } else {
            self->timer += dt;
        }
    } else if (self->state == 0) {
        if (self->clock > 5.0f) {
            u8 done = 1;
            s32 i;
            for (i = 0; i < 35; i++) {
                if (!getVehicleActive(&self->pods[i])) {
                    continue;
                }
                done = 0;
            }
            if (done) {
accumulateFadeTimer(arg1);
self->target->view.set(self->target->get() - arg1);
setObjFloat32AC(self->target, self->target->get() + 60.0f);
                self->state = 2;
                self->slide = 10;
            } else {
                self->clock = 0.0f;
            }
        } else {
            self->clock += dt;
        }
    }
    if (self->state == 0) {
        if (self->hit) {
            self->state = 1;
            self->slide = 1;
        } else if (arg1 > D_80341220) {
accumulateFadeTimer(arg1);
self->target->view.set(self->target->get() - arg1);
setObjFloat32AC(self->target, self->target->get() + 60.0f);
            self->state = 2;
            self->slide = 10;
        }
    } else if (self->state == 1) {
        advanceSlideTimer(self, dt);
    } else if (self->state == 2) {
        updateSlideEndState(self, dt);
    }
    return 1;
}
