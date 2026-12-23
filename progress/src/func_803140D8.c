s32 animQueueBegin(s32);
s32 queueAnimClip(s32, s32, s32, s32);
s32 animQueueEnd(s32);

void func_803140D8(void *arg0, u8 arg1){
 if (arg1 == 1) { animQueueBegin(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4);
 queueAnimClip(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4, 0x87, 0x3D4CCCCD, 0x3F800000);
 animQueueEnd(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4); } if (arg1 == 2) { }
}
