#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void *gChanState;
extern u8 *gDisplayListPtr;
extern s32 gDisplayStateFlags;
/* Emits a 2-word texture-scale display command for channel chanId. A nonzero scale is written
   into bits 16-23 of the channel's cached command word; a zero scale copies that word unchanged,
   but only while the toggle bit in gDisplayStateFlags is set. chanId 0xFFF emits a reset command. */
void func_802234A4(unsigned long chanId, s32 scale)
{
    unsigned long chan;
    s32 toggle;
    s32 *dl;
    s32 *srcEntry;

    chan = chanId;
    toggle = gDisplayStateFlags & 0x01000000;
    if (scale != 0)
    {
        toggle ^= 0x01000000;
    }
    if (chan == 0xFFF)
    {
        s32 curChan;
        curChan = gDisplayStateFlags & 0xFFF;
        if (curChan == 0xFFF)
        {
            if (toggle == 0)
            {
                return;
            }
        }
        dl = (s32 *)gDisplayListPtr;
        gDisplayListPtr += 8;
        dl[0] = ((scale & 0xFF) << 16) | 0xBB000000;
        dl[1] = 0;
        return;
    }
    if (scale != 0)
    {
        s32 *cmd;
        cmd = (s32 *)gDisplayListPtr;
        cmd[0] = ((dl = *(s32 **)(*(s32 *)(((char *)(*(s32 *)((s8 *)gChanState + 0x2C) + chan * 4))) + 4))[0] & 0xFF00FFFF) | ((scale & 0xFF) << 16);
        cmd[1] = dl[1];
        gDisplayListPtr += 8;
        return;
    }
    if (toggle != 0)
    {
        s32 *cmd;
        srcEntry = *(s32 **)(*(s32 *)(*(s32 *)((s8 *)gChanState + 0x2C) + chan * 4) + 4);
        dl = srcEntry;
        cmd = (s32 *)gDisplayListPtr;
        cmd[0] = srcEntry[0] & 0xFF00FFFF;
        cmd[1] = dl[1];
        gDisplayListPtr += 8;
    }
}

