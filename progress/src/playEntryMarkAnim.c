s32 animQueueBegin(s32);
s32 queueAnimClip(s32, s32, s32, s32);
s32 animQueueEnd(s32);

/* When state is 1, queues the entry-mark animation clip (0x87) on the object's animation queue; state 2 does nothing. */ void playEntryMarkAnim(void *obj, u8 state){
 if (state == 1) { animQueueBegin(*(s32 *)((s8 *)obj + 0x14) + 0x8F4);
 queueAnimClip(*(s32 *)((s8 *)obj + 0x14) + 0x8F4, 0x87, 0x3D4CCCCD, 0x3F800000);
 animQueueEnd(*(s32 *)((s8 *)obj + 0x14) + 0x8F4); } if (state == 2) { }
}
