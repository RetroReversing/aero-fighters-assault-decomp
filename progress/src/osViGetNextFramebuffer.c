/* Returns the framebuffer pointer of the pending VI context, read with interrupts disabled. */ void* osViGetNextFramebuffer(void) {
    register u32 savedInt = osDisableInt();
    void* frameBuf = gOsViNextContext->framep;

    osRestoreInt(savedInt);
    return frameBuf;
}
