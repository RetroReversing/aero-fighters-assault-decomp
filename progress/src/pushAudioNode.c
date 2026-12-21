/* identical to func_8007A2D8 in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800680E8 in AEROGAUGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E680 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
extern void *alGlobals;

/* Pushes node onto the head of the audio globals' list (stored at +0x2C), linking the old head as node's next. */ void pushAudioNode(s32 *node) {
    s8 *globals = (s8 *)alGlobals;
    *node = *(s32 *)(globals + 0x2C);
    *(s32 **)(globals + 0x2C) = node;
}
