s32 removeObjFxRecord(void *obj, f32 unused);
s32 setObjSoundState();

/* Stops an object's sound (state 0), then removes its fx record, stored at obj+0x80. */
void stopObjSoundAndFx(u8 *obj)
{
    setObjSoundState(obj, 0);
    removeObjFxRecord((void *)(obj + 0x80), 0.0f);
}
