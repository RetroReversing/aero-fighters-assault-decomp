/* Returns the priority of thread, or of the running thread when thread is NULL. */ s32 osGetThreadPri(Thread* thread) {
    if (thread == 0) {
        thread = (Thread*)__osRunningThread;
    }
    return thread->pri;
}
