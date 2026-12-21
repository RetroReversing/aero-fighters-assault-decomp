/* Runs the actor's mode dispatcher on the sub-object at obj+0x1204, passing it the frame's time and speed. */
s32 actorDispatchMode(void *actor, f32 now, f32 speed);

void dispatchObjActorModeAt1204(s32 obj, f32 now, f32 speed) {
    actorDispatchMode((void *)((s32)obj + 4612), now, speed);
}
