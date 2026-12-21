typedef struct {
    u8 flag;
    u8 pad[3];
    s32 a;
    s32 b;
} Blk80205204;

extern Blk80205204 gAudioListHead;
extern s32 gAudioPoolBase;
extern s32 audioDmaRequest;

/* Lazily sets up the audio DMA list head (gAudioListHead) on first use, writes it to *listOut, and returns the audioDmaRequest callback. */ s32 *initAudioDmaList(s32 **listOut)
{
    if (gAudioListHead.flag == 0) {
        gAudioListHead.a = 0;
        gAudioListHead.b = gAudioPoolBase;
        gAudioListHead.flag = 1;
    }
    *listOut = (s32 *)&gAudioListHead;
    return &audioDmaRequest;
}
