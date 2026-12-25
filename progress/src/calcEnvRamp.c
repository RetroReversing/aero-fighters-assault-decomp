/* identical to func_80081C84 in MULTI RACING (matched), with its names changed by decompdecomp */
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	flags:8;
	unsigned int	gain:16;
	unsigned int	addr;
} Aadpcm;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	flags:8;
	unsigned int	gain:16;
	unsigned int	addr;
} Apolef;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	flags:8;
	unsigned int	pad1:16;
	unsigned int	addr;
} Aenvelope;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	pad1:8;
	unsigned int	dmem:16;
	unsigned int	pad2:16;
	unsigned int	count:16;
} Aclearbuff;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	pad1:8;
	unsigned int	pad2:16;
	unsigned int	inL:16;
        unsigned int    inR:16;
} Ainterleave;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	pad1:24;
	unsigned int	addr;
} Aloadbuff;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	flags:8;
	unsigned int	pad1:16;
	unsigned int	addr;
} Aenvmixer;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	flags:8;
	unsigned int	gain:16;
	unsigned int	dmemi:16;
	unsigned int	dmemo:16;
} Amixer;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	flags:8;
	unsigned int	pitch:16;
	unsigned int	addr;
} Aresample;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	flags:8;
	unsigned int	pad1:16;
	unsigned int	addr;
} Areverb;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	pad1:24;
	unsigned int	addr;
} Asavebuff;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	pad1:24;
	unsigned int    pad2:2;
	unsigned int    number:4;
	unsigned int	base:24;
} Asegment;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	flags:8;
	unsigned int	dmemin:16;
	unsigned int	dmemout:16;
	unsigned int	count:16;
} Asetbuff;
typedef struct {
  	unsigned int	cmd:8;
	unsigned int	flags:8;
	unsigned int	vol:16;
	unsigned int	voltgt:16;
	unsigned int	volrate:16;
} Asetvol;
typedef struct {
    unsigned int        cmd:8;
    unsigned int        pad1:8;
    unsigned int        dmemin:16;
    unsigned int        dmemout:16;
    unsigned int        count:16;
} Admemmove;
typedef struct {
    unsigned int        cmd:8;
    unsigned int        pad1:8;
    unsigned int        count:16;
    unsigned int        addr;
} Aloadadpcm;
typedef struct {
    unsigned int        cmd:8;
    unsigned int        pad1:8;
    unsigned int        pad2:16;
    unsigned int        addr;
} Asetloop;
typedef struct {
	unsigned int w0;
	unsigned int w1;
} Awords;
typedef union {
	Awords		words;
	Aadpcm		adpcm;
        Apolef          polef;
	Aclearbuff	clearbuff;
	Aenvelope	envelope;
        Ainterleave     interleave;
	Aloadbuff	loadbuff;
        Aenvmixer       envmixer;
	Aresample	resample;
	Areverb		reverb;
	Asavebuff	savebuff;
	Asegment	segment;
	Asetbuff	setbuff;
	Asetvol		setvol;
        Admemmove       dmemmove;
        Aloadadpcm	loadadpcm;
        Amixer		mixer;
        Asetloop        setloop;
        long long int	force_union_align;	 
} Acmd;
typedef short ADPCM_STATE[16 ];
typedef short POLEF_STATE[4];
typedef short RESAMPLE_STATE[16];
typedef short ENVMIX_STATE[40];
typedef s32     ALMicroTime;
typedef u8      ALPan;
typedef struct ALLink_s {
    struct ALLink_s      *next;
    struct ALLink_s      *prev;
} ALLink;
typedef s32 (*ALDMAproc)(s32 addr, s32 len, void *state);
typedef ALDMAproc (*ALDMANew)(void *state);
typedef struct {
    u8          *base;
    u8          *cur;
    s32         len;
    s32         count;
} ALHeap;
typedef struct {
    s32 order;
    s32 npredictors;
    s16 book[1];         
} ALADPCMBook;
typedef struct {
    u32         start;
    u32         end;
    u32         count;
    ADPCM_STATE state;
} ALADPCMloop;
typedef struct {
    u32         start;
    u32         end;
    u32         count;
} ALRawLoop;
typedef struct {
    ALADPCMloop *loop;
    ALADPCMBook *book;
} ALADPCMWaveInfo;
typedef struct {
    ALRawLoop *loop;
} ALRAWWaveInfo;
typedef struct ALWaveTable_s {
    u8          *base;           
    s32         len;             
    u8          type;            
    u8          flags;           
    union {
        ALADPCMWaveInfo adpcmWave;
        ALRAWWaveInfo   rawWave;
    } waveInfo;
} ALWaveTable;
typedef ALMicroTime (*ALVoiceHandler)(void *);
typedef struct ALPlayer_s {
    struct ALPlayer_s   *next;
    void                *clientData;     
    ALVoiceHandler      handler;         
    ALMicroTime         callTime;        
    s32                 samplesLeft;     
} ALPlayer;
typedef struct ALVoice_s {
    ALLink              node;
    struct PVoice_s     *pvoice;
    ALWaveTable         *table;
    void                *clientPrivate;
    s16                 state;
    s16                 priority;
    s16                 fxBus;
    s16                 unityPitch;
} ALVoice;
typedef struct {
    ALPlayer    *head;           
    ALLink      pFreeList;       
    ALLink      pAllocList;      
    ALLink      pLameList;       
    s32         paramSamples;
    s32         curSamples;      
    ALDMANew    dma;
    ALHeap      *heap;
    struct ALParam_s    *paramList;
    struct ALMainBus_s  *mainBus;
    struct ALAuxBus_s   *auxBus;         
    struct ALFilter_s   *outputFilter;   
    s32                 numPVoices;
    s32                 maxAuxBusses;
    s32                 outputRate;      
    s32                 maxOutSamples;   
} ALSynth;
typedef struct {
    ALSynth     drvr;
} ALGlobals;
extern ALGlobals *alGlobals;
enum {
    AL_FILTER_FREE_VOICE,
    AL_FILTER_SET_SOURCE,
    AL_FILTER_ADD_SOURCE,
    AL_FILTER_ADD_UPDATE,
    AL_FILTER_RESET,
    AL_FILTER_SET_WAVETABLE,
    AL_FILTER_SET_DRAM,
    AL_FILTER_SET_PITCH,
    AL_FILTER_SET_UNITY_PITCH,
    AL_FILTER_START,
    AL_FILTER_SET_STATE,
    AL_FILTER_SET_VOLUME,
    AL_FILTER_SET_PAN,
    AL_FILTER_START_VOICE_ALT,
    AL_FILTER_START_VOICE,
    AL_FILTER_STOP_VOICE,
    AL_FILTER_SET_FXAMT
};
typedef struct ALParam_s {
    struct ALParam_s    *next;
    s32                 delta;
    s16                 type;
    union {
        f32             f;
        s32             i;
    } data;
    union {
        f32             f;
        s32             i;
    } moredata;
    union {
        f32             f;
        s32             i;
    } stillmoredata;
    union {
        f32             f;
        s32             i;
    } yetstillmoredata;
} ALParam;
typedef struct {
    struct ALParam_s            *next;
    s32 delta;
    s16 type;
    s16 unity;   
    f32 pitch;
    s16 volume;
    ALPan                       pan;
    u8 fxMix;
    s32 samples;
    struct ALWaveTable_s        *wave;
} ALStartParamAlt;
typedef struct {
    struct ALParam_s            *next;
    s32 delta;
    s16 type;
    s16 unity;   
    struct ALWaveTable_s        *wave;
} ALStartParam;
typedef struct {
    struct ALParam_s    *next;
    s32                 delta;
    s16                 type;
    struct PVoice_s     *pvoice;
} ALFreeParam;
typedef Acmd *(*ALCmdHandler)(void *, s16 *, s32, s32, Acmd *);
typedef s32   (*ALSetParam)(void *, s32, void *);
typedef struct ALFilter_s {
    struct ALFilter_s   *source;
    ALCmdHandler        handler;
    ALSetParam          setParam;
    s16                 inp;
    s16                 outp;
    s32                 type;
} ALFilter;
typedef struct {
    ALFilter                    filter;
    ADPCM_STATE                 *state;
    ADPCM_STATE                 *lstate;
    ALRawLoop                   loop;
    struct ALWaveTable_s        *table;
    s32 bookSize;
    ALDMAproc                   dma;
    void                        *dmaState;
    s32 sample;
    s32 lastsam;
    s32 first;
    s32 memin; 
} ALLoadFilter;
typedef struct ALResampler_s {
    ALFilter            filter;
    RESAMPLE_STATE      *state;
    f32                 ratio;
    s32			upitch;
    f32		        delta;
    s32			first;
    ALParam		*ctrlList;
    ALParam		*ctrlTail;
    s32                 motion;
} ALResampler;
typedef struct {
    s16		        fc;
    s16		        fgain;
    union {
        s16		fccoef[16];
        s64             force_aligned;
    } fcvec;
    POLEF_STATE		*fstate;
    s32			first;
} ALLowPass;
typedef struct {
    u32		input;
    u32		output;
    s16		ffcoef;
    s16		fbcoef;
    s16		gain;
    f32		rsinc;
    f32		rsval;
    s32		rsdelta;
    f32		rsgain;
    ALLowPass	*lp;
    ALResampler	*rs;
} ALDelay;
typedef s32   (*ALSetFXParam)(void *, s32, void *);
typedef struct {
    struct ALFilter_s   filter;
    s16			*base;
    s16			*input;
    u32			length;
    ALDelay		*delay;
    u8			section_count;
    ALSetFXParam        paramHdl;
} ALFx;
typedef struct ALMainBus_s {
    ALFilter            filter;
    s32                 sourceCount;
    s32                 maxSources;
    ALFilter            **sources;
} ALMainBus;
typedef struct ALAuxBus_s {
    ALFilter            filter;
    s32                 sourceCount;
    s32                 maxSources;
    ALFilter            **sources;
    ALFx		fx[1 ];
} ALAuxBus;
typedef struct ALEnvMixer_s {
    ALFilter            filter;
    ENVMIX_STATE	*state;
    s16		        pan;
    s16		        volume;
    s16		        cvolL;
    s16		        cvolR;
    s16		        dryamt;
    s16		        wetamt;
    u16                 lratl;
    s16                 lratm;
    s16                 ltgt;
    u16                 rratl;
    s16                 rratm;
    s16                 rtgt;
    s32                 delta;
    s32                 segEnd;
    s32			first;
    ALParam		*ctrlList;
    ALParam		*ctrlTail;
    ALFilter            **sources;
    s32                 motion;
} ALEnvMixer;
Acmd    *alEnvmixerPull(void *f, s16 *outp, s32 out, s32 sampleOffset, Acmd *p);
typedef struct PVoice_s {
    ALLink               node;
    struct ALVoice_s    *vvoice;
    ALFilter            *channelKnob;
    ALLoadFilter        decoder;
    ALResampler         resampler;
    ALEnvMixer		envmixer;
    s32                 offset;
} PVoice;
void            pushAudioNode(ALParam *param);
void            _freePVoice(ALSynth *drvr, PVoice *pvoice);
extern u32		 osVirtualToPhysical(void *);
extern s16 gAlEnvmixerCosineTable[];
extern	f64	__pow(f64, f64);
static  Acmd *envmixerPullFilter(void *filter, s16 *inp, s16 *outp, s32 outCount,
 s32 sampleOffset, Acmd *p) ;
static  s16 calcEnvRamp(f64 vol, f64 tgt, s32 count, u16* ratel);
static  f32 func_8024416C(f32 ivol, s32 samples, s16 ratem, u16 ratel);
Acmd *alEnvmixerPull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset,
                     Acmd *p) 
{
    Acmd        *ptr = p;
    ALEnvMixer	*e = (ALEnvMixer *)filter;
    s16         inp;
    s32         lastOffset;
    s32         thisOffset = sampleOffset;
    s32         samples;
    s16         loutp = 0;
    s32         fVol;
    ALParam     *thisParam;
    inp = 0 ;
    while (e->ctrlList != 0) { 
        lastOffset = thisOffset;
        thisOffset = e->ctrlList->delta;
        samples    = thisOffset - lastOffset;
        if (samples > outCount)
            break;
        ((void)0) ;
        ((void)0) ;
        switch (e->ctrlList->type) {
          case (AL_FILTER_START_VOICE_ALT):
              {                  
                  ALStartParamAlt *param = (ALStartParamAlt *)e->ctrlList;
                  ALFilter     *f = (ALFilter *) e;
                  s32 tmp;
                  if (param->unity) {
                      (*e->filter.setParam)(&e->filter,
 AL_FILTER_SET_UNITY_PITCH, 0);
                  }
                  (*e->filter.setParam)(&e->filter, AL_FILTER_SET_WAVETABLE,
 param->wave);
                  (*e->filter.setParam)(&e->filter, AL_FILTER_START, 0);
                  e->first  = 1;
                  e->delta  = 0;
                  e->segEnd = param->samples;
                  tmp = ((s32)param->volume * (s32)param->volume) >> 15;
                  e->volume = (s16) tmp;
                  e->pan    = param->pan;
                  e->dryamt = gAlEnvmixerCosineTable[param->fxMix];
                  e->wetamt = gAlEnvmixerCosineTable[128  - param->fxMix - 1];
                  if (param->samples) {
                      e->cvolL  = 1;
                      e->cvolR  = 1;
                  } else {
                      e->cvolL = (e->volume * gAlEnvmixerCosineTable[e->pan]) >> 15;
                      e->cvolR = (e->volume *
 gAlEnvmixerCosineTable[128  - e->pan - 1]) >> 15;
                  }
                  if (f->source) {
                      union {
 f32 f;
 s32 i;
                      } data;                    
                      data.f = param->pitch;
                      (*f->source->setParam)(f->source, AL_FILTER_SET_PITCH,
 (void *)data.i);
                  }
              }
              break;
          case (AL_FILTER_SET_FXAMT):
          case (AL_FILTER_SET_PAN):
          case (AL_FILTER_SET_VOLUME):
	      ptr = envmixerPullFilter(e, &inp, &loutp, samples, sampleOffset, ptr);
              if (e->delta >= e->segEnd){
                  e->ltgt = (e->volume * gAlEnvmixerCosineTable[e->pan]) >> 15;
                  e->rtgt = (e->volume *
 gAlEnvmixerCosineTable[128  - e->pan - 1]) >> 15;
                  e->delta = e->segEnd;    
                  e->cvolL = e->ltgt;
                  e->cvolR = e->rtgt;
              } else {
                  e->cvolL = func_8024416C(e->cvolL, e->delta, e->lratm, e->lratl);
                  e->cvolR = func_8024416C(e->cvolR, e->delta, e->rratm, e->rratl);
              }
              if( e->cvolL == 0 ) e->cvolL = 1;
              if( e->cvolR == 0 ) e->cvolR = 1;
              if (e->ctrlList->type == AL_FILTER_SET_PAN)
                  e->pan = (s16) e->ctrlList->data.i;
              if (e->ctrlList->type == AL_FILTER_SET_VOLUME){
                  e->delta = 0;
                  fVol = (e->ctrlList->data.i);
                  fVol = (fVol*fVol)>>15;
                  e->volume = (s16) fVol;
                  e->segEnd = e->ctrlList->moredata.i;
              }
              if (e->ctrlList->type == AL_FILTER_SET_FXAMT){
                  e->dryamt = gAlEnvmixerCosineTable[e->ctrlList->data.i];
                  e->wetamt = gAlEnvmixerCosineTable[128  - e->ctrlList->data.i - 1];
              }
              e->first = 1;
              break;
          case (AL_FILTER_START_VOICE):
              {
                  ALStartParam *p = (ALStartParam *)e->ctrlList;
                  if (p->unity) {
                      (*e->filter.setParam)(&e->filter,
 AL_FILTER_SET_UNITY_PITCH, 0);
                  }
                  (*e->filter.setParam)(&e->filter, AL_FILTER_SET_WAVETABLE,
 p->wave);
                  (*e->filter.setParam)(&e->filter, AL_FILTER_START, 0);
              }
              break;
          case (AL_FILTER_STOP_VOICE):
              {
		  ptr = envmixerPullFilter(e, &inp, &loutp, samples, sampleOffset, ptr);
		  (*e->filter.setParam)(&e->filter, AL_FILTER_RESET, 0);
              }
              break;
          case (AL_FILTER_FREE_VOICE):
              {                  
                  ALSynth *drvr = &alGlobals->drvr;
                  ALFreeParam *param = (ALFreeParam *)e->ctrlList;
                  param->pvoice->offset = 0;
                  _freePVoice(drvr, (PVoice *)param->pvoice);
              }
              break;
          default:
	      ptr = envmixerPullFilter(e, &inp, &loutp, samples, sampleOffset, ptr);
              (*e->filter.setParam)(&e->filter, e->ctrlList->type,
 (void *) e->ctrlList->data.i);
              break;
        }
        loutp  += (samples<<1);
        outCount -= samples;
        thisParam = e->ctrlList;
        e->ctrlList = e->ctrlList->next;
        if (e->ctrlList == 0)
            e->ctrlTail = 0;
        pushAudioNode(thisParam);
    }
    ptr = envmixerPullFilter(e, &inp, &loutp, outCount, sampleOffset, ptr);
    if (e->delta > e->segEnd)
        e->delta = e->segEnd;
    return ptr;
}
/* Pulls the envmixer's source, then emits RSP commands that ramp left/right volume and set dry/wet mix for this block. */ static Acmd* envmixerPullFilter(void *filter, s16 *inp, s16 *outp, s32 outCount,
                    s32 sampleOffset, Acmd *p) 
{
    Acmd        *ptr = p;
    ALEnvMixer	*e = (ALEnvMixer *)filter;
    ALFilter      *source= e->filter.source;
    if (e->motion != 1  || !outCount)
        return ptr;
    ((void)0) ;
    ptr = (*source->handler)(source, inp, outCount, sampleOffset, p);
    {										Acmd *_a = (Acmd *)ptr++;																_a->words.w0 = (((unsigned int) (((unsigned int)(8) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int) (((unsigned int)( 0x00) & ((0x01 << ( 8)) - 1)) << ( 16)))  |				((unsigned int) (((unsigned int)( *inp) & ((0x01 << ( 16)) - 1)) << ( 0))) ); 					_a->words.w1 = ((unsigned int) (((unsigned int)( 1088 + *outp) & ((0x01 << ( 16)) - 1)) << ( 16)))  | ((unsigned int) (((unsigned int)( outCount<<1) & ((0x01 << ( 16)) - 1)) << ( 0))) ;		} ;
    {										Acmd *_a = (Acmd *)ptr++;																_a->words.w0 = (((unsigned int) (((unsigned int)(8) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int) (((unsigned int)( 0x08) & ((0x01 << ( 8)) - 1)) << ( 16)))  |				((unsigned int) (((unsigned int)( 1408 + *outp) & ((0x01 << ( 16)) - 1)) << ( 0))) ); 					_a->words.w1 = ((unsigned int) (((unsigned int)( 1728 + *outp) & ((0x01 << ( 16)) - 1)) << ( 16)))  | ((unsigned int) (((unsigned int)( 	       2048 + *outp) & ((0x01 << ( 16)) - 1)) << ( 0))) ;		} ;
    if (e->first){
	e->first = 0;
        e->ltgt = (e->volume * gAlEnvmixerCosineTable[e->pan]) >> 15;
        e->lratm = calcEnvRamp((f64)e->cvolL, (f64)e->ltgt,
 e->segEnd, &(e->lratl));
        e->rtgt = (e->volume *
                   gAlEnvmixerCosineTable[128  - e->pan - 1]) >> 15;
        e->rratm = calcEnvRamp((f64)e->cvolR, (f64)e->rtgt, e->segEnd,
 &(e->rratl));
        {										Acmd *_a = (Acmd *)ptr++;																_a->words.w0 = (((unsigned int) (((unsigned int)(9) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int) (((unsigned int)( 0x02 | 0x04) & ((0x01 << ( 16)) - 1)) << ( 16)))  |				((unsigned int) (((unsigned int)( e->cvolL) & ((0x01 << ( 16)) - 1)) << ( 0))) ); 					_a->words.w1 = ((unsigned int) (((unsigned int)( 0) & ((0x01 << ( 16)) - 1)) << ( 16)))  | ((unsigned int) (((unsigned int)( 0) & ((0x01 << ( 16)) - 1)) << ( 0))) ;		} ;
        {										Acmd *_a = (Acmd *)ptr++;																_a->words.w0 = (((unsigned int) (((unsigned int)(9) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int) (((unsigned int)( 0x00 | 0x04) & ((0x01 << ( 16)) - 1)) << ( 16)))  |				((unsigned int) (((unsigned int)( e->cvolR) & ((0x01 << ( 16)) - 1)) << ( 0))) ); 					_a->words.w1 = ((unsigned int) (((unsigned int)( 0) & ((0x01 << ( 16)) - 1)) << ( 16)))  | ((unsigned int) (((unsigned int)( 0) & ((0x01 << ( 16)) - 1)) << ( 0))) ;		} ;
	{										Acmd *_a = (Acmd *)ptr++;																_a->words.w0 = (((unsigned int) (((unsigned int)(9) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int) (((unsigned int)( 0x02  | 0x00) & ((0x01 << ( 16)) - 1)) << ( 16)))  |				((unsigned int) (((unsigned int)( e->ltgt) & ((0x01 << ( 16)) - 1)) << ( 0))) ); 					_a->words.w1 = ((unsigned int) (((unsigned int)( e->lratm) & ((0x01 << ( 16)) - 1)) << ( 16)))  | ((unsigned int) (((unsigned int)( e->lratl) & ((0x01 << ( 16)) - 1)) << ( 0))) ;		} ;
	{										Acmd *_a = (Acmd *)ptr++;																_a->words.w0 = (((unsigned int) (((unsigned int)(9) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int) (((unsigned int)( 0x00 | 0x00) & ((0x01 << ( 16)) - 1)) << ( 16)))  |				((unsigned int) (((unsigned int)( e->rtgt) & ((0x01 << ( 16)) - 1)) << ( 0))) ); 					_a->words.w1 = ((unsigned int) (((unsigned int)( e->rratm) & ((0x01 << ( 16)) - 1)) << ( 16)))  | ((unsigned int) (((unsigned int)( e->rratl) & ((0x01 << ( 16)) - 1)) << ( 0))) ;		} ;
	{										Acmd *_a = (Acmd *)ptr++;																_a->words.w0 = (((unsigned int) (((unsigned int)(9) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int) (((unsigned int)( 0x08) & ((0x01 << ( 16)) - 1)) << ( 16)))  |				((unsigned int) (((unsigned int)( e->dryamt) & ((0x01 << ( 16)) - 1)) << ( 0))) ); 					_a->words.w1 = ((unsigned int) (((unsigned int)( 0) & ((0x01 << ( 16)) - 1)) << ( 16)))  | ((unsigned int) (((unsigned int)( e->wetamt) & ((0x01 << ( 16)) - 1)) << ( 0))) ;		} ;
	{										Acmd *_a = (Acmd *)ptr++;																_a->words.w0 = ((unsigned int) (((unsigned int)(3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int) (((unsigned int)( 0x01 | 0x08) & ((0x01 << ( 8)) - 1)) << ( 16))) ;		_a->words.w1 = (unsigned int)( osVirtualToPhysical(e->state));				} ;
    }
    else
	{										Acmd *_a = (Acmd *)ptr++;																_a->words.w0 = ((unsigned int) (((unsigned int)(3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int) (((unsigned int)( 0x00 | 0x08) & ((0x01 << ( 8)) - 1)) << ( 16))) ;		_a->words.w1 = (unsigned int)( osVirtualToPhysical(e->state));				} ;
    *inp += (outCount<<1);
    e->delta += outCount;
    return ptr;
}
extern f64 _frexpf(f64 value, s32 *eptr);
static f64
_ldexpf(f64 in, s32 ex)
{
    s32 exp;
    if ( ex ) {
	exp = 1 << ex;
	in *= (f64)exp;
    }
    return ( in );
}
/* Fixed-point per-sample gain for ramping volume to targetVol over count samples; returns the integer part and stores the 16-bit fraction in rateLow. */ /* Fixed-point per-sample gain for ramping volume to targetVol over count samples. */ static
s16 calcEnvRamp(f64 vol, f64 tgt, s32 count, u16* ratel)
{
    s16         ampInt;
    f64         invn = 1.0/count, eps, a, fs, mant;
    s32         i_invn, ex, indx;
    if (count == 0){
        if (tgt >= vol){
            *ratel = 0xffff;
            return 0x7fff;
        }
        else{
            *ratel = 0;
            return 0;
        }
    }
    if (tgt < 1.0)
        tgt = 1.0;
    if (vol <= 0) vol = 1;	 
    {
	f64 logtab[] = { -0.912537, -0.752072, -0.607683, -0.476438,
 -0.356144, -0.245112, -0.142019, -0.045804  };
	i_invn = (s32) _ldexpf( invn, (30)  );
	mant = _frexpf( tgt/vol, &ex );
	indx = (s32) (_ldexpf( mant, (3) +1 ) );  
	eps = (logtab[indx - (1<<(3) ) ] + ex) * 0.69314718055994530942 ;
	eps /= _ldexpf( 1, (30)  );  
	fs = (1.0 + eps);
	a = 1.0;
	while( i_invn ) {
	    if( i_invn & 1 )
		a = a * fs;
	    fs *= fs;
	    i_invn >>= 1;
	}
    }
    a *= (a *= (a *= a));
    ampInt = (s16) a;
    *ratel = (s16)(0xffff * (a - (f32) ampInt));
    return (s16)a;
}
static
f32 func_8024416C(f32 ivol, s32 samples, s16 ratem, u16 ratel)
{
    f32	        r, a;
    s32	      	i;
    samples >>=3;
    if (samples == 0){
        return ivol;
    }
    r = ((f32) (ratem<<16) + (f32) ratel)/65536;
    a = 1.0;
    for (i=0; i<32; i++){
	if( samples & 1 )
	    a *= r;
        samples >>= 1;
        if (samples == 0)
            break;
	r *= r;
    }
    ivol *= a;
    return ivol;
}
