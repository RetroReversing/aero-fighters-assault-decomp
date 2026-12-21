/* Returns the framebuffer pointer of the current VI context, with interrupts disabled around the read. */ void* osViGetCurrentFramebuffer(void) {
    register u32 savedInterruptMask = osDisableInt();
    void* framebuffer = __osViCurr->framep;

    osRestoreInt(savedInterruptMask);
    return framebuffer;
}
