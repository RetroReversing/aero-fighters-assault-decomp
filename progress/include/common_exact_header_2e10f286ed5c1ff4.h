/* decompdecomp donor translation unit v1 */

 

























	 










	 
	 

	 
	 
	 



	 















extern void __assert(const char*, const char*, int);













 











 



















 











 







 







 





















 





 










 













 











 











 




typedef unsigned char u8;		 
typedef unsigned short u16;		 
typedef unsigned long u32;		 
typedef unsigned long long u64;  

typedef signed char s8;  
typedef short s16;		 
typedef long s32;		 
typedef long long s64;	 

typedef volatile unsigned char vu8;		   
typedef volatile unsigned short vu16;	   
typedef volatile unsigned long vu32;	   
typedef volatile unsigned long long vu64;  

typedef volatile signed char vs8;  
typedef volatile short vs16;	   
typedef volatile long vs32;		   
typedef volatile long long vs64;   

typedef float f32;	 
typedef double f64;  





typedef unsigned int size_t;








 

















 











 





 

















































 











 























 





 




 





























 
















 












 





 















 





 








 







 



 



 







 
 


 
 

 



 
 

  









 






 


















 


























 



































 












 








 









































 


 






















 











 
































 



 



 



 




 





 










 











 







 

















 



 





 



 




 



 




 




 




 



 












 





 




 



 































 

 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 



 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 


 
 
 



 
 
 
	

 
 
	

 
 
	

 
 
	

 
 
	

 
 
	

 
 
 



 
 


 
 


 
 
 


 
 


 
 
 


 
 


 


 
 

 

 
 








































































































 









 






 



 




 
































 


typedef struct {
	short		ob[3];	 
	unsigned short	flag;
	short		tc[2];	 
	unsigned char	cn[4];	 
} Vtx_t;

 


typedef struct {
	short		ob[3];	 
	unsigned short	flag;
	short		tc[2];	 
	signed char	n[3];	 
	unsigned char   a;       
} Vtx_tn;

typedef union {
    Vtx_t		v;   
    Vtx_tn              n;   
    long long int	force_structure_alignment;
} Vtx;

 



typedef struct {
  void *SourceImagePointer;
  void *TlutPointer;
  short Stride;
  short SubImageWidth;
  short SubImageHeight;
  char  SourceImageType;
  char  SourceImageBitSize;
  short SourceImageOffsetS;
  short SourceImageOffsetT;
   

   
  char dummy[4]; 

} uSprite_t;

typedef union {	
  uSprite_t  s;

      
  long long int         force_structure_allignment[3];
} uSprite;

 


typedef struct {
	unsigned char	flag;
	unsigned char	v[3];
} Tri;

 




typedef long	Mtx_t[4][4];

typedef union {
    Mtx_t		m;
    long long int	force_structure_alignment;
} Mtx;

 



 


















 










typedef struct {
	short	vscale[4];   
	short	vtrans[4];   
	 
} Vp_t;

typedef union {
    Vp_t		vp;
    long long int	force_structure_alignment;
} Vp;

 












































 




















 

 












































































 









typedef struct {
  unsigned char	col[3];		 
  char 		pad1;
  unsigned char	colc[3];	 
  char 		pad2;
  signed char	dir[3];		 
  char 		pad3;
} Light_t;

typedef struct {
  unsigned char	col[3];		 
  char 		pad1;
  unsigned char	colc[3];	 
  char 		pad2;
} Ambient_t;

typedef struct {
  int		x1,y1,x2,y2;	 
} Hilite_t;

typedef union {
    Light_t	l;
    long long int	force_structure_alignment[2];
} Light;

typedef union {
    Ambient_t	l;
    long long int	force_structure_alignment[1];
} Ambient;

typedef struct {
    Ambient	a;
    Light	l[7];
} Lightsn;

typedef struct {
    Ambient	a;
    Light	l[1];
} Lights0;

typedef struct {
    Ambient	a;
    Light	l[1];
} Lights1;

typedef struct {
    Ambient	a;
    Light	l[2];
} Lights2;

typedef struct {
    Ambient	a;
    Light	l[3];
} Lights3;

typedef struct {
    Ambient	a;
    Light	l[4];
} Lights4;

typedef struct {
    Ambient	a;
    Light	l[5];
} Lights5;

typedef struct {
    Ambient	a;
    Light	l[6];
} Lights6;

typedef struct {
    Ambient	a;
    Light	l[7];
} Lights7;

typedef struct {
    Light	l[2];
} LookAt;

typedef union {
    Hilite_t	h;
    long int	force_structure_alignment[4];
} Hilite;


 
 

 
 

 
 
 

 
 
 
 

 
 
 
 
 

 
 
 
 
 
 



 
 
 
 
 
 
 



 
 
 
 
 
 
 
 



 
 

 


typedef struct {
	int		cmd:8;
	unsigned int	par:8;
	unsigned int	len:16;
	unsigned int	addr;
} Gdma;

 


typedef struct {
		int		cmd:8;
		int		pad:24;
		Tri		tri;
} Gtri;

typedef struct {
		int		cmd:8;
		int		pad1:24;
		int             pad2:24;
		unsigned char	param:8;
} Gpopmtx;

 








typedef struct {
		int		cmd:8;
		int		pad0:8;
		int		mw_index:8;
		int		number:8;
		int		pad1:8;
		int		base:24;
} Gsegment;

typedef struct {
		int		cmd:8;
		int		pad0:8;
		int		sft:8;
		int		len:8;
		unsigned int	data:32;
} GsetothermodeL;

typedef struct {
		int		cmd:8;
		int		pad0:8;
		int		sft:8;
		int		len:8;
		unsigned int	data:32;
} GsetothermodeH;

typedef struct {
		unsigned char	cmd;
		unsigned char	lodscale;
		unsigned char	tile;
		unsigned char	on;
		unsigned short	s;
		unsigned short	t;
} Gtexture;

typedef struct {
		int		cmd:8;
		int		pad:24;
		Tri		line;
} Gline3D;

typedef struct {
		int		cmd:8;
		int		pad1:24;
		short int	pad2;
		short int       scale;
} Gperspnorm;


 


typedef struct {
                int             cmd:8;
                unsigned int    fmt:3;
                unsigned int    siz:2;
                unsigned int    pad:7;
                unsigned int    wd:12;	 
                unsigned int    dram;	 
} Gsetimg;

typedef struct {
		int		cmd:8;
		unsigned int	muxs0:24;
		unsigned int	muxs1:32;
} Gsetcombine;

typedef struct {
		int		cmd:8;
		unsigned char	pad;
		unsigned char	prim_min_level;
		unsigned char	prim_level;
		unsigned long	color;
} Gsetcolor;

typedef struct {
		int		cmd:8;
		int		x0:10;
		int		x0frac:2;
		int		y0:10;
		int		y0frac:2;
		unsigned int	pad:8;
		int		x1:10;
		int		x1frac:2;
		int		y1:10;
		int		y1frac:2;
} Gfillrect;

typedef struct {
		int		cmd:8;
		unsigned int	fmt:3;
		unsigned int	siz:2;
		unsigned int	pad0:1;
		unsigned int	line:9;
		unsigned int	tmem:9;
		unsigned int	pad1:5;
		unsigned int	tile:3;
		unsigned int	palette:4;
		unsigned int	ct:1;
		unsigned int	mt:1;
		unsigned int	maskt:4;
		unsigned int	shiftt:4;
		unsigned int	cs:1;
		unsigned int	ms:1;
		unsigned int	masks:4;
		unsigned int	shifts:4;
} Gsettile;

typedef struct {
		int		cmd:8;
		unsigned int	sl:12;
		unsigned int	tl:12;
		int		pad:5;
		unsigned int	tile:3;
		unsigned int	sh:12;
		unsigned int	th:12;
} Gloadtile;

typedef Gloadtile Gloadblock;

typedef Gloadtile Gsettilesize;

typedef Gloadtile Gloadtlut;

typedef struct {
		unsigned int	cmd:8;	 
		unsigned int	xl:12;	 
		unsigned int	yl:12;	 
		unsigned int	pad1:5;	 
		unsigned int	tile:3;	 
		unsigned int	xh:12;	 
		unsigned int	yh:12;	 
		unsigned int	s:16;	 
		unsigned int	t:16;	 
		unsigned int	dsdx:16; 
		unsigned int	dtdy:16; 
} Gtexrect;


 

 

	
typedef struct {
    unsigned long w0;
    unsigned long w1;
    unsigned long w2;
    unsigned long w3;
} TexRect;

 


typedef struct {
	unsigned int w0;
	unsigned int w1;
} Gwords;

 



typedef union {
	Gwords		words;
	Gdma		dma;
	Gtri		tri;
	Gline3D		line;
	Gpopmtx		popmtx;
	Gsegment	segment;
	GsetothermodeH	setothermodeH;
	GsetothermodeL	setothermodeL;
	Gtexture	texture;
	Gperspnorm	perspnorm;
	Gsetimg		setimg;
	Gsetcombine	setcombine;
	Gsetcolor	setcolor;
	Gfillrect	fillrect;	 
	Gsettile	settile;
	Gloadtile	loadtile;	 
	Gsettilesize	settilesize;
	Gloadtlut	loadtlut;
        long long int	force_structure_alignment;
} Gfx;

 



 



 
 
 
 
 
 


 
 
 


 
 
 
 
 
 
 


 
 
 
 
 


 
 
 
 
 
 

 
 
 
 
 

















 

 


	







 

 











 



 
 
 
 
 


 
 
 


 
 
 
 
 
 


 
 
 


 
 
 
 
 
 


 
 
 


 
 
 
 
 
 
 


 
 
 
 


 
 
 
 
 
 
 


 
 
 
 








 

 


 


 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 


 
 
 
 
 
 
 


 
 
 
 
 


 



























 
 

 
 





 

	

 
 
 
 
 
 

 
 
 
 

 



 
 
 
 
 
 

 
 
 
 

 


 






 
 
 
 
 
 

 
 
 
 

 



 
 
 
 
 
 
 


 
 
 
 
 










































 
 
 
 
 
 
 


 
 
 
 



 

 

 














 



 
 
 
 
 
 


 
 
 
 

 








 













 

 


 















 
 
 
 
 
 

 
 
 
 


 






















 

 






























 















 





 

 









 














 

 


 





 
 
 
 

 
 

 


 
 
 
 
 

 
 
 


 
 
 
 
 

 
 
 


 
 
 
 
 
 

 
 
 
 


 
 
 
 
 
 
 

 
 
 
 
 


 
 
 
 
 
 
 
 

 
 
 
 
 
 


 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 

 













 

 

 

 



 
 
 
 

 
 


 
 

 
 


 
 

 
 

 













 
 


 
 


 
 
 


 
 
 



 



 
 
 
 
 
 
 
 

 
 
 
 
 
 




 
 
 
 
 
 
 
 

 
 
 
 
 
















 
 
 
 
 
 


 
 
 






























 
 
 
 
 
 


 
 
 


 
 
 
 
 
 


 
 
 


















 
 
 
 
 
 
 


 
 
 
 


 



 

 


 

 


 

 


 

 


 

 


 

 


 

 


 

 


 

 



 

 









 

 


 







 

 


 

 


 
 

 
 


 
 
 
 
 
 
 


 
 
 
 
 





 


 






 




 
 
 
 
 
 


 
 
 
 


 
 


 


 
 


 
 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 
 

 













 
 
 
 
 
 


 
 
 


 
 
 

 
 
 


 

 

 

 

 

 

 

 


 
 

 
 


 
 
 
 
 
 
 
 


 
 
 
 
 
 

 




























 
 
 
 
 
 


 
 
 
 

 



 



















 









 

















 
 



 
 


 
 
 
 
 
 
 
 


 
 
 
 


 

 

 

 


 
 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 

 










 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 




 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 
 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 




 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 









 
 
 
 
 
 
 
 
 
 
 
 
 
 
 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 




 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 

 




 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 




 
 
 
 
 
 
 
 
 
 
 
 
 
 


 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 




 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 




















 




 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 



 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 




 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 




 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 




 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 

 






 
 
 
 
 
 
 
 
 












 






 
 
 
 
 
 
 
 











 






 
 
 
 
 
 
 
 
 
















 
 
 
 
 
 
 
 
 














 
 
 
 
 
 
 
 
 















 
 
 
 
 
 
 
 











 
 
 
 
 
 
 
 
 
 



 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 

 

 
 
 
 
 
 
 


 
 
 
 
 

 

 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 
 


 
 
 
 


 
 
 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 


 
 
 
 
 
 


 
 
 

 





 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 


 
 
 
 
 
 
 
 
 
 
 


 
 
 
 


 
 
 
 
 
 
 
 
 
 

 
 

 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 


 
 
 
 
 


 
 
 
 
 
 
 
 
 
 


 
 


 
 
 
 
 
 




















 








 











 







 








 


















 
















 




 



typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int gain : 16;
	unsigned int addr;
} Aadpcm;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int gain : 16;
	unsigned int addr;
} Apolef;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int pad1 : 16;
	unsigned int addr;
} Aenvelope;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int pad1 : 8;
	unsigned int dmem : 16;
	unsigned int pad2 : 16;
	unsigned int count : 16;
} Aclearbuff;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int pad1 : 8;
	unsigned int pad2 : 16;
	unsigned int inL : 16;
	unsigned int inR : 16;
} Ainterleave;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int pad1 : 24;
	unsigned int addr;
} Aloadbuff;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int pad1 : 16;
	unsigned int addr;
} Aenvmixer;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int gain : 16;
	unsigned int dmemi : 16;
	unsigned int dmemo : 16;
} Amixer;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int dmem2 : 16;
	unsigned int addr;
} Apan;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int pitch : 16;
	unsigned int addr;
} Aresample;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int pad1 : 16;
	unsigned int addr;
} Areverb;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int pad1 : 24;
	unsigned int addr;
} Asavebuff;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int pad1 : 24;
	unsigned int pad2 : 2;
	unsigned int number : 4;
	unsigned int base : 24;
} Asegment;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int dmemin : 16;
	unsigned int dmemout : 16;
	unsigned int count : 16;
} Asetbuff;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int flags : 8;
	unsigned int vol : 16;
	unsigned int voltgt : 16;
	unsigned int volrate : 16;
} Asetvol;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int pad1 : 8;
	unsigned int dmemin : 16;
	unsigned int dmemout : 16;
	unsigned int count : 16;
} Admemmove;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int pad1 : 8;
	unsigned int count : 16;
	unsigned int addr;
} Aloadadpcm;

typedef struct
{
	unsigned int cmd : 8;
	unsigned int pad1 : 8;
	unsigned int pad2 : 16;
	unsigned int addr;
} Asetloop;

 



typedef struct
{
	unsigned int w0;
	unsigned int w1;
} Awords;

typedef union
{
	Awords words;
	Aadpcm adpcm;
	Apolef polef;
	Aclearbuff clearbuff;
	Aenvelope envelope;
	Ainterleave interleave;
	Aloadbuff loadbuff;
	Aenvmixer envmixer;
	Aresample resample;
	Areverb reverb;
	Asavebuff savebuff;
	Asegment segment;
	Asetbuff setbuff;
	Asetvol setvol;
	Admemmove dmemmove;
	Aloadadpcm loadadpcm;
	Amixer mixer;
	Asetloop setloop;
	long long int force_union_align;  
} Acmd;

 




typedef short ADPCM_STATE[16 ];

 


typedef short POLEF_STATE[4];

 


typedef short RESAMPLE_STATE[16];

 





 


typedef short ENVMIX_STATE[40];

 




 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 


 
 
 
 
 
 


 
 
 
 
 
 






 











 


















struct bitmap {
	s16	width;		 
				 

	s16	width_img;	 
				 

	s16	s;		 
				 

	s16	t;		 

	void	*buf;		 
				 
				 
				 

	s16	actualHeight;	 

	s16	LUToffset;	 
};

typedef struct bitmap Bitmap;

struct sprite {
	s16	x,y;		 

	s16	width, height;	 

	f32	scalex, scaley;	 

	s16	expx, expy;	 

	u16 	attr;		 
	s16	zdepth;		 

	u8	red;		 
	u8	green;		 
	u8	blue;		 
	u8	alpha;		 

	s16	startTLUT;	 
	s16	nTLUT;		 

	int	*LUT;		 

	s16	istart;		 
	s16	istep;		 
				 

	s16	nbitmaps;	 
	s16	ndisplist;	 

	s16	bmheight;	 
	s16	bmHreal;	 
	u8	bmfmt;		 
	u8	bmsiz;		 

	Bitmap	*bitmap;	 

	Gfx	*rsp_dl;	 

	Gfx	*rsp_dl_next;	 

	s16	frac_s,		 
		frac_t;		 
};

typedef struct sprite Sprite;

 






















 















 

















 



void spSetAttribute (Sprite *sp, s32 attr);
void spClearAttribute (Sprite *sp, s32 attr);
void spMove (Sprite *sp, s32 x, s32 y);
void spScale (Sprite *sp, f32 sx, f32 sy);
void spSetZ  (Sprite *sp, s32 z );
void spColor (Sprite *sp, u8 red, u8 green, u8 blue, u8 alpha);
Gfx *spDraw (Sprite *sp);
void spInit( Gfx **glistp );
void spScissor( s32 xmin, s32 xmax, s32 ymin, s32 ymax );
void emitSpriteRenderState( Gfx **glistp );







 



















 



















	 





	typedef s32 OSPri;
	typedef s32 OSId;
	typedef union
	{
		struct
		{
			f32 f_odd;
			f32 f_even;
		} f;
		f64 d;
	} __OSfp;

	typedef struct
	{
		u64 at, v0, v1, a0, a1, a2, a3;
		u64 t0, t1, t2, t3, t4, t5, t6, t7;
		u64 s0, s1, s2, s3, s4, s5, s6, s7;
		u64 t8, t9, gp, sp, s8, ra;
		u64 lo, hi;
		u32 sr, pc, cause, badvaddr, rcp;
		u32 fpcsr;
		__OSfp fp0, fp2, fp4, fp6, fp8, fp10, fp12, fp14;
		__OSfp fp16, fp18, fp20, fp22, fp24, fp26, fp28, fp30;
	} __OSThreadContext;

	typedef struct
	{
		u32 flag;
		u32 count;
		u64 time;
	} __OSThreadprofile_s;

	typedef struct OSThread_s
	{
		struct OSThread_s* next;    
		OSPri priority;			    
		struct OSThread_s** queue;  
		struct OSThread_s* tlnext;  
		u16 state;				    
		u16 flags;				    
		OSId id;				    
		int fp;					    
		__OSThreadContext context;  
	} OSThread;

	typedef u32 OSEvent;
	typedef u32 OSIntMask;
	typedef u32 OSPageMask;
	typedef u32 OSHWIntr;

	 


	typedef void* OSMesg;

	 


	typedef struct OSMesgQueue_s
	{
		OSThread* mtqueue;	  

		OSThread* fullqueue;  

		s32 validCount;		  
		s32 first;			  
		s32 msgCount;		  
		OSMesg* msg;		  
	} OSMesgQueue;

	 



	 




	typedef struct
	{
		u32 errStatus;		 
		void* dramAddr;		 
		void* C2Addr;		 
		u32 sectorSize;		 
		u32 C1ErrNum;		 
		u32 C1ErrSector[4];  
	} __OSBlockInfo;

	typedef struct
	{
		u32 cmdType;			 
		u16 transferMode;		 
		u16 blockNum;			 
		s32 sectorNum;			 
		u32 devAddr;			 
		u32 bmCtlShadow;		 
		u32 seqCtlShadow;		 
		__OSBlockInfo block[2];  
	} __OSTranxInfo;

	typedef struct OSPiHandle_s
	{
		struct OSPiHandle_s* next;  
		u8 type;				    
		u8 latency;				    
		u8 pageSize;			    
		u8 relDuration;			    
		u8 pulse;				    
		u8 domain;				    
		u32 baseAddress;		    
		u32 speed;				    
		 
		__OSTranxInfo transferInfo;  
	} OSPiHandle;

	typedef struct
	{
		u8 type;
		u32 address;
	} OSPiInfo;

	 


	typedef struct
	{
		u16 type;			    
		u8 pri;				    
		u8 status;			    
		OSMesgQueue* retQueue;  

	} OSIoMesgHdr;

	typedef struct
	{
		OSIoMesgHdr hdr;	   
		void* dramAddr;		   
		u32 devAddr;		   
		u32 size;			   
		OSPiHandle* piHandle;  
	} OSIoMesg;

	 


	typedef struct
	{
		s32 active;			    
		OSThread* thread;	    
		OSMesgQueue* cmdQueue;  
		OSMesgQueue* evtQueue;  
		OSMesgQueue* acsQueue;  
		 
		s32 (*dma)(s32, u32, void*, u32);
		s32 (*edma)(OSPiHandle*, s32, u32, void*, u32);
	} OSDevMgr;

	 



	typedef struct
	{
		u32 ctrl;
		u32 width;
		u32 burst;
		u32 vSync;
		u32 hSync;
		u32 leap;
		u32 hStart;
		u32 xScale;
		u32 vCurrent;
	} OSViCommonRegs;

	 


	typedef struct
	{
		u32 origin;
		u32 yScale;
		u32 vStart;
		u32 vBurst;
		u32 vIntr;
	} OSViFieldRegs;

	 


	typedef struct
	{
		u8 type;				   
		OSViCommonRegs comRegs;	   
		OSViFieldRegs fldRegs[2];  
	} OSViMode;

	 


	typedef u64 OSTime;

	 


	typedef struct OSTimer_s
	{
		struct OSTimer_s* next;  
		struct OSTimer_s* prev;  
		OSTime interval;		 
		OSTime value;			 
								 
		OSMesgQueue* mq;		 
		OSMesg msg;				 
	} OSTimer;

	 



	typedef struct
	{
		u16 type;   
		u8 status;  
		u8 errno;
	} OSContStatus;

	typedef struct
	{
		u16 button;
		s8 stick_x;  
		s8 stick_y;  
		u8 errno;
	} OSContPad;

	typedef struct
	{
		void* address;	    
		u8 databuffer[32];  
		u8 addressCrc;	    
		u8 dataCrc;		    
		u8 errno;
	} OSContRamIo;

	 



	typedef struct
	{
		int status;
		OSMesgQueue* queue;
		int channel;
		u8 id[32];
		u8 label[32];
		int version;
		int dir_size;
		int inode_table;	   
		int minode_table;	   
		int dir_table;		   
		int inode_start_page;  
		u8 banks;
		u8 activebank;
	} OSPfs;

	typedef struct
	{
		u32 file_size;  
		u32 game_code;
		u16 company_code;
		char ext_name[4];
		char game_name[16];
	} OSPfsState;

	 


	typedef struct
	{
		u16* histo_base;  
		u32 histo_size;	  
		u32* text_start;  
		u32* text_end;	  
	} OSProf;



	 





	 






 
































	 




	 





















	 










 



	 




	 





 











 





 










 










 






 















































 











 















	 



	 





	 









 







	 










	 






	 




	 
















	 
















 











 




 






 















 



















	 





 





 




 







 






 





 





 


 



	 






	extern u64 osClockRate;








	 




	extern OSViMode osViModeTable[];  

	extern OSViMode osViModeNtscLpn1;  
	extern OSViMode osViModeNtscLpf1;
	extern OSViMode osViModeNtscLan1;
	extern OSViMode osViModeNtscLaf1;
	extern OSViMode osViModeNtscLpn2;
	extern OSViMode osViModeNtscLpf2;
	extern OSViMode osViModeNtscLan2;
	extern OSViMode osViModeNtscLaf2;
	extern OSViMode osViModeNtscHpn1;
	extern OSViMode osViModeNtscHpf1;
	extern OSViMode osViModeNtscHan1;
	extern OSViMode osViModeNtscHaf1;
	extern OSViMode osViModeNtscHpn2;
	extern OSViMode osViModeNtscHpf2;

	extern OSViMode osViModePalLpn1;  
	extern OSViMode osViModePalLpf1;
	extern OSViMode osViModePalLan1;
	extern OSViMode osViModePalLaf1;
	extern OSViMode osViModePalLpn2;
	extern OSViMode osViModePalLpf2;
	extern OSViMode osViModePalLan2;
	extern OSViMode osViModePalLaf2;
	extern OSViMode osViModePalHpn1;
	extern OSViMode osViModePalHpf1;
	extern OSViMode osViModePalHan1;
	extern OSViMode osViModePalHaf1;
	extern OSViMode osViModePalHpn2;
	extern OSViMode osViModePalHpf2;

	extern OSViMode osViModeMpalLpn1;  
	extern OSViMode osViModeMpalLpf1;
	extern OSViMode osViModeMpalLan1;
	extern OSViMode osViModeMpalLaf1;
	extern OSViMode osViModeMpalLpn2;
	extern OSViMode osViModeMpalLpf2;
	extern OSViMode osViModeMpalLan2;
	extern OSViMode osViModeMpalLaf2;
	extern OSViMode osViModeMpalHpn1;
	extern OSViMode osViModeMpalHpf1;
	extern OSViMode osViModeMpalHan1;
	extern OSViMode osViModeMpalHaf1;
	extern OSViMode osViModeMpalHpn2;
	extern OSViMode osViModeMpalHpf2;

	extern s32 osRomType;	 
	extern void* osRomBase;  
	extern s32 osTvType;	 
	extern s32 osResetType;  
	extern s32 osCicId;
	extern s32 osVersion;
	extern u32 osMemSize;  
	extern s32 osAppNMIBuffer[];

	extern OSIntMask __OSGlobalIntMask;  
	extern OSPiHandle* __osPiTable;		 
	extern OSPiHandle* __osDiskHandle;	 

	 





	 

	extern void osCreateThread(OSThread*, OSId, void (*)(void*), void*, void*, OSPri);
	extern void osDestroyThread(OSThread*);
	extern void osYieldThread(void);
	extern void osStartThread(OSThread*);
	extern void osStopThread(OSThread*);
	extern OSId osGetThreadId(OSThread*);
	extern void osSetThreadPri(OSThread*, OSPri);
	extern OSPri osGetThreadPri(OSThread*);

	 

	extern void osCreateMesgQueue(OSMesgQueue*, OSMesg*, s32);
	extern s32 osSendMesg(OSMesgQueue*, OSMesg, s32);
	extern s32 osJamMesg(OSMesgQueue*, OSMesg, s32);
	extern s32 osRecvMesg(OSMesgQueue*, OSMesg*, s32);

	 

	extern void osSetEventMesg(OSEvent, OSMesgQueue*, OSMesg);

	 

	extern OSIntMask osGetIntMask(void);
	extern OSIntMask osSetIntMask(OSIntMask);

	 

	extern void osInitRdb(u8* sendBuf, u32 sendSize);

	 

	extern void osInvalDCache(void*, s32);
	extern void osInvalICache(void*, s32);
	extern void osWritebackDCache(void*, s32);
	extern void osWritebackDCacheAll(void);




	 

	extern void osMapTLB(s32, OSPageMask, void*, u32, u32, s32);
	extern void osMapTLBRdb(void);
	extern void osUnmapTLB(s32);
	extern void osUnmapTLBAll(void);
	extern void osSetTLBASID(s32);

	 

	extern u32 osVirtualToPhysical(void*);
	extern void* osPhysicalToVirtual(u32);







	 

	 
	extern u32 osAiGetStatus(void);
	extern u32 osAiGetLength(void);
	extern s32 osAiSetFrequency(u32);
	extern s32 osAiSetNextBuffer(void*, u32);

	 
	extern u32 osDpGetStatus(void);
	extern void osDpSetStatus(u32);
	extern void osDpGetCounters(u32*);
	extern s32 osDpSetNextBuffer(void*, u64);

	 
	extern u32 osPiGetStatus(void);
	extern s32 osPiGetDeviceType(void);
	extern s32 osPiRawWriteIo(u32, u32);
	extern s32 osPiRawReadIo(u32, u32*);
	extern s32 osPiRawStartDma(s32, u32, void*, u32);
	extern s32 osPiWriteIo(u32, u32);
	extern s32 osPiReadIo(u32, u32*);
	extern s32 osPiStartDma(OSIoMesg*, s32, s32, u32, void*, u32, OSMesgQueue*);
	extern void osCreatePiManager(OSPri, OSMesgQueue*, OSMesg*, s32);

	 
	extern u32 osViGetStatus(void);
	extern u32 osViGetCurrentMode(void);
	extern u32 osViGetCurrentLine(void);
	extern u32 osViGetCurrentField(void);
	extern void* osViGetCurrentFramebuffer(void);
	extern void* osViGetNextFramebuffer(void);
	extern void osViSetXScale(f32);
	extern void osViSetYScale(f32);
	extern void osViSetSpecialFeatures(u32);
	extern void osViSetMode(OSViMode*);
	extern void osViSetEvent(OSMesgQueue*, OSMesg, u32);
	extern void osViSwapBuffer(void*);
	extern void osViBlack(u8);
	extern void osViFade(u8, u16);
	extern void osViRepeatLine(u8);
	extern void osCreateViManager(OSPri);

	 

	extern OSTime osGetTime(void);
	extern void osSetTime(OSTime);
	extern int osSetTimer(OSTimer*, OSTime, OSTime, OSMesgQueue*, OSMesg);
	extern int osStopTimer(OSTimer*);

	 

	extern s32 osContInit(OSMesgQueue*, u8*, OSContStatus*);
	extern s32 osContReset(OSMesgQueue*, OSContStatus*);
	extern s32 osContStartQuery(OSMesgQueue*);
	extern s32 osContStartReadData(OSMesgQueue*);

	extern s32 osContSetCh(u8);

	extern void osContGetQuery(OSContStatus*);
	extern void osContGetReadData(OSContPad*);

	 

	extern s32 osPfsInitPak(OSMesgQueue*, OSPfs*, int);
	extern s32 osPfsRepairId(OSPfs*);
	extern s32 osPfsInit(OSMesgQueue*, OSPfs*, int);
	extern s32 osPfsReFormat(OSPfs*, OSMesgQueue*, int);
	extern s32 osPfsChecker(OSPfs*);
	extern s32 osPfsAllocateFile(OSPfs*, u16, u32, u8*, u8*, int, s32*);
	extern s32 osPfsFindFile(OSPfs*, u16, u32, u8*, u8*, s32*);
	extern s32 osPfsDeleteFile(OSPfs*, u16, u32, u8*, u8*);
	extern s32 osPfsReadWriteFile(OSPfs*, s32, u8, int, int, u8*);
	extern s32 osPfsFileState(OSPfs*, s32, OSPfsState*);
	extern s32 osPfsGetLabel(OSPfs*, u8*, int*);
	extern s32 osPfsSetLabel(OSPfs*, u8*);
	extern s32 osPfsIsPlug(OSMesgQueue*, u8*);
	extern s32 osPfsFreeBlocks(OSPfs*, s32*);
	extern s32 osPfsNumFiles(OSPfs*, s32*, s32*);

	 

	extern s32 osEepromProbe(OSMesgQueue*);
	extern s32 osEepromRead(OSMesgQueue*, u8, u8*);
	extern s32 osEepromWrite(OSMesgQueue*, u8, u8*);
	extern s32 osEepromLongRead(OSMesgQueue*, u8, u8*, int);
	extern s32 osEepromLongWrite(OSMesgQueue*, u8, u8*, int);

	 

	extern s32 osMotorInit(OSMesgQueue*, OSPfs*, int);
	extern s32 osMotorStop(OSPfs*);
	extern s32 osMotorStart(OSPfs*);

	 

	extern OSPiHandle* osCartRomInit(void);
	extern OSPiHandle* osLeoDiskInit(void);
	extern OSPiHandle* osDriveRgcInit(void);

	extern s32 osEPiDeviceType(OSPiHandle*, OSPiInfo*);
	extern s32 osEPiRawWriteIo(OSPiHandle*, u32, u32);
	extern s32 osEPiRawReadIo(OSPiHandle*, u32, u32*);
	extern s32 osEPiRawStartDma(OSPiHandle*, s32, u32, void*, u32);
	extern s32 osEPiWriteIo(OSPiHandle*, u32, u32);
	extern s32 osEPiReadIo(OSPiHandle*, u32, u32*);
	extern s32 osEPiStartDma(OSPiHandle*, OSIoMesg*, s32);
	extern s32 osEPiLinkHandle(OSPiHandle*);

	 

	extern void osProfileInit(OSProf*, u32 profcnt);
	extern void osProfileStart(u32);
	extern void osProfileFlush(void);
	extern void osProfileStop(void);

	 

	extern s32 osTestHost(void);
	extern void osReadHost(void*, u32);
	extern void osWriteHost(void*, u32);
	extern void osAckRamromRead(void);
	extern void osAckRamromWrite(void);

	 

	extern void bcopy(const void*, void*, int);
	extern int bcmp(const void*, const void*, int);
	extern void bzero(void*, int);

	 

	extern void osInitialize(void);
	extern u32 osGetCount(void);
	extern void osExit(void);
	extern u32 osGetMemSize(void);

	 

	extern int sprintf(char* s, const char* fmt, ...);
	extern void osSyncPrintf(const char* fmt, ...);
	extern void osAsyncPrintf(const char* fmt, ...);
	extern int osSyncGetChars(char* buf);
	extern int osAsyncGetChars(char* buf);










 



void
spSetZ (Sprite *sp, s32 z)
{





	sp->zdepth = (s16)z;
}

 




void
spMove (Sprite *sp, s32 x, s32 y)
{





	sp->x = (s16)x;
	sp->y = (s16)y;
}

static s32 scissor_xmax;
static s32 scissor_ymax;

static s32 scissor_xmin;
static s32 scissor_ymin;

 




void
spScissor (s32 xmin, s32 xmax, s32 ymin, s32 ymax )
{
	scissor_xmin = xmin;
	scissor_ymin = ymin;

	scissor_xmax = xmax;
	scissor_ymax = ymax;
}

static int* prev_bmbuf = 0 ;

void
drawbitmap (Gfx **glp, Sprite *s, Bitmap *b,
	    s32 x, s32 y, s32 xx, s32 yy, s32 fs, s32 ft, s32 sx, s32 sy)
{
    s32 rs, rt;
    s32 rxh, ryh;
    s32 rxl, ryl;
    Gfx *gl;
    s32 tex_width, tex_height;
    Gtexrect gt, *g;
    s32 s_clamp, t_clamp,
	s_mask,  t_mask,
	s_lod,   t_lod;

    g = &gt;

    tex_width = b->width_img;
    tex_height= s->bmHreal;





    gl = *glp;

     
    if( (x >= scissor_xmax) || (y >= scissor_ymax) ) {




	return;
    }

    if( (xx < scissor_xmin) || (yy < scissor_ymin) ) {




	return;
    }


	if (x < scissor_xmin) {
	    rxh = scissor_xmin*4;
	    rs = (b->s<<5) + fs + (((scissor_xmin - x)*sx)>>5);




	} else {
	    rxh = x*4;
	    rs = (b->s<<5) + fs;
	};

	if (y < scissor_ymin) {
	    ryh = scissor_ymin*4;
	    rt = (b->t<<5) + ft + (((scissor_ymin-y)*sy)>>5);




	} else {
	    ryh = y*4;
	    rt = (b->t<<5) + ft;
	}

	if( xx >= scissor_xmax ) {
	    rxl = scissor_xmax*4;




	} else {
	    rxl = xx*4;
	};

	if( yy >= scissor_ymax ) {
	    ryl = scissor_ymax*4;




	} else {
	    ryl = yy*4;
	};

	s_clamp = 0x2 ;	t_clamp = 0x2 ;
	s_mask  = 0 ;	t_mask  = 0 ;
	s_lod   = 0 ;	t_lod   = 0 ;




    if( b->buf != prev_bmbuf ) {
	switch(s->bmsiz)
	  {











	  case 0 :
		if (s->attr & 0x00000200 ) {
		  {										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(			 t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  								  s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  								  s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  								  s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)((((						((( 								  tex_width)*( tex_height)+3)>>2)-1) < (2047) ? (						((( 								  tex_width)*( tex_height)+3)>>2)-1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)( 0 ) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ;				{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( (((( 								  tex_width)>>1)+7)>>3)) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(			0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  								  s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  								  s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 								  s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 								  tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




		} else {
		  {										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(			 t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  								 s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  								 s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  								 s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)((((						((( 								 tex_width)*( tex_height)+3)>>2)-1) < (2047) ? (						((( 								 tex_width)*( tex_height)+3)>>2)-1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)(						(((1 << 11) + ((1) > ( (( 								 tex_width)/16)) ? (1) : ( (( 								 tex_width)/16))) - 1) / 					((1) > ( (( 								 tex_width)/16)) ? (1) : ( (( 								 tex_width)/16))))) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ; 						{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( (((( 								 tex_width)>>1)+7)>>3)) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(			0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  								 s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  								 s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 								 s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 								 tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




		};
	    break;

	  case 1 :
	    if (s->attr & 0x00000200 ) {
		{										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(   2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 			0 ) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(	   t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  				       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  				       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  				       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( 						((( 				    tex_width)*( tex_height) +  1) >>  1)-1) < (2047) ? ( 						((( 				    tex_width)*( tex_height) +  1) >>  1)-1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)(0) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  1) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)(							((( 				    tex_width) *  1)+7)>>3) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(					0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  				       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  				       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 				       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 				    tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




	    } else {
		{										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(   2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 			0 ) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  				       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  				       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  				       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( 						((( 				    tex_width)*( tex_height) +  1) >>  1) -1) < (2047) ? ( 						((( 				    tex_width)*( tex_height) +  1) >>  1) -1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)(			(((1 << 11) + ((1) > ( (( 				    tex_width)*(   1)/8)) ? (1) : ( (( 				    tex_width)*(   1)/8))) - 1) / 					((1) > ( (( 				    tex_width)*(   1)/8)) ? (1) : ( (( 				    tex_width)*(   1)/8))))) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ; 					{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  1) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)(							((( 				    tex_width) *  1)+7)>>3) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(					0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  				       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  				       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 				       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 				    tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




	    };
	    break;
	  case 2 :
	    if (s->bmfmt == 1  ) {
		if (s->attr & 0x00000200 ) {
		    {										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(   2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 			0 ) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(	   t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  					   s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  					   s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  					   s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( 						((( 					tex_width)*( tex_height) +  0) >>  0)-1) < (2047) ? ( 						((( 					tex_width)*( tex_height) +  0) >>  0)-1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)(0) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)(							((( 					tex_width) * 1)+7)>>3) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(						0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  					   s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  					   s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 					   s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 					tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




		} else {
		    if( b->LUToffset != 0 ) {  
			unsigned char *uv, *addr;
			int j;
			s32 tmem, siz;

			{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  4) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(  1) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(  b->buf);				}  ;
			{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 4) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)( 1) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 256) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)( 					t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)( t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)( t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)( 					s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)( s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)( s_lod ) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;


			{										Gfx *_g = (Gfx *)( gl++ );																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;
			{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)(0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( tex_width*tex_height -1) < (2047) ? ( tex_width*tex_height -1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)( 				      (((1 << 11) + ((1) > ( ((tex_width)*( 1)/8)) ? (1) : ( ((tex_width)*( 1)/8))) - 1) / 					((1) > ( ((tex_width)*( 1)/8)) ? (1) : ( ((tex_width)*( 1)/8)))) ) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ;

			{										Gfx *_g = (Gfx *)( gl++ );																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;

			uv = ((unsigned char *)b->buf) +
				((tex_width*tex_height)/2)*b->LUToffset;

			for( j=0; j<=(tex_height/2); j++ ) {
			    addr = uv + ((tex_height/2) -2 -j)*tex_width;
			    siz = 3*tex_width;
			    tmem = (tex_width/8)*(tex_height - 2 - 2*j);
			    if( tmem < 0 ) {
				addr += (-tmem)*8;
				siz -= (-tmem)*8;
				tmem = 0;
			    };
			    if( j == 0 )
				siz = 2*tex_width;

			    {										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  4) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(  1) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(  addr);				}  ;
			    {										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 4) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)( 1) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( tmem) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 					    7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)( 					    t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)( t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)( t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)( 					    s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)( s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)( s_lod ) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;



			    {										Gfx *_g = (Gfx *)( gl++ );																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;
			    {										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)(0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( siz -1) < (2047) ? ( siz -1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)( 					  (((1 << 11) + ((1) > ( ((tex_width)*( 1)/8)) ? (1) : ( ((tex_width)*( 1)/8))) - 1) / 					((1) > ( ((tex_width)*( 1)/8)) ? (1) : ( ((tex_width)*( 1)/8)))) ) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ;

			    {										Gfx *_g = (Gfx *)( gl++ );																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;
			};

			{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( (((tex_width) * 1)+7)>>3) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 				    0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)( 				    t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)( t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)( t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)( 				    s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)( s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)( s_lod ) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;



			{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  					((tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  					((tex_height)-1) << 2 ) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  ;



		    } else {
			{										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(   2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 			0 ) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  					       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  					       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  					       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( 						((( 					    tex_width)*( tex_height) +  0) >>  0) -1) < (2047) ? ( 						((( 					    tex_width)*( tex_height) +  0) >>  0) -1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)(			(((1 << 11) + ((1) > ( (( 					    tex_width)*(   2)/8)) ? (1) : ( (( 					    tex_width)*(   2)/8))) - 1) / 					((1) > ( (( 					    tex_width)*(   2)/8)) ? (1) : ( (( 					    tex_width)*(   2)/8))))) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ; 					{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)(							((( 					    tex_width) * 1)+7)>>3) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(						0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  					       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  					       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 					       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 					    tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




		    };
		};
	    } else {
		if (s->attr & 0x00000200 ) {
		    {										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(   2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 			0 ) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(	   t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  					   s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  					   s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  					   s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( 						((( 					tex_width)*( tex_height) +  0) >>  0)-1) < (2047) ? ( 						((( 					tex_width)*( tex_height) +  0) >>  0)-1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)(0) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)(							((( 					tex_width) *  2)+7)>>3) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(					0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  					   s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  					   s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 					   s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 					tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




		} else {
		    {										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(   2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 			0 ) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  					   s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  					   s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  					   s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( 						((( 					tex_width)*( tex_height) +  0) >>  0) -1) < (2047) ? ( 						((( 					tex_width)*( tex_height) +  0) >>  0) -1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)(			(((1 << 11) + ((1) > ( (( 					tex_width)*(   2)/8)) ? (1) : ( (( 					tex_width)*(   2)/8))) - 1) / 					((1) > ( (( 					tex_width)*(   2)/8)) ? (1) : ( (( 					tex_width)*(   2)/8))))) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ; 					{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)(							((( 					tex_width) *  2)+7)>>3) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(					0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  					   s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  					   s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 					   s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 					tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




		};
	    };
	    break;
	  case 3 :
	    if (s->attr & 0x00000200 ) {
		{										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(   3) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  3) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 			0 ) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(	   t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  				       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  				       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  				       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( 						((( 				    tex_width)*( tex_height) +  0) >>  0)-1) < (2047) ? ( 						((( 				    tex_width)*( tex_height) +  0) >>  0)-1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)(0) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  3) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)(							((( 				    tex_width) *  2)+7)>>3) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(					0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  				       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  				       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 				       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 				    tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




	    } else {
		{										{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(   s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(   3) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   b->buf);				}  ;		{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  3) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 			0 ) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  				       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  				       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(  				       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;			{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf3) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 12)) - 1)) << ( 0))) );		_g->words.w1 = (((unsigned int)(((unsigned int)( 7) & ((0x01 << ( 3)) - 1)) << ( 24)))  |							((unsigned int)(((unsigned int)(((( 						((( 				    tex_width)*( tex_height) +  0) >>  0) -1) < (2047) ? ( 						((( 				    tex_width)*( tex_height) +  0) >>  0) -1) : (2047)))) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			((unsigned int)(((unsigned int)(			(((1 << 11) + ((1) > ( (( 				    tex_width)*(   4)/8)) ? (1) : ( (( 				    tex_width)*(   4)/8))) - 1) / 					((1) > ( (( 				    tex_width)*(   4)/8)) ? (1) : ( (( 				    tex_width)*(   4)/8))))) & ((0x01 << ( 12)) - 1)) << ( 0))) );				} ; 					{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  s->bmfmt) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)(  3) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)(							((( 				    tex_width) *  2)+7)>>3) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(					0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)(  t_clamp) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(   t_mask) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)(    t_lod) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)(  				       s_clamp) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)(  				       s_mask) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)(			 				       s_lod) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;							{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf2) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 12)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 					(( 				    tex_width)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			      ((unsigned int)(((unsigned int)( 					(( tex_height)-1) << 2) & ((0x01 << ( 12)) - 1)) << ( 0))) ;				}  			} ;




	    };
	    break;
       }
       prev_bmbuf = b->buf;
    }



	g->cmd = 0xe4 ;
	g->tile = 0;

	g->xh = rxh;
	g->xl = rxl;
	g->yh = ryh;
	g->yl = ryl;

	g->s = rs;
	g->t = rt;

	if ((s->attr & 0x00000020 ) && (s->bmfmt != 1 ) )
	    g->dsdx = sx * 4;
	else
	    g->dsdx = sx;

	g->dtdy = sy;






    {									    Gfx *_g = (Gfx *)(gl++);															    _g->words.w0 = (((unsigned int)(((unsigned int)(0xe4) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(g->xl) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			    ((unsigned int)(((unsigned int)(g->yl) & ((0x01 << ( 12)) - 1)) << ( 0))) );    				    _g->words.w1 = (((unsigned int)(((unsigned int)(g->tile) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(g->xh) & ((0x01 << ( 12)) - 1)) << ( 12)))  |			    ((unsigned int)(((unsigned int)(g->yh) & ((0x01 << ( 12)) - 1)) << ( 0))) );				    {										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(( (-65-11))) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = (unsigned int)( (((unsigned int)(((unsigned int)(g->s) & ((0x01 << ( 16)) - 1)) << ( 16))) | ((unsigned int)(((unsigned int)(g->t) & ((0x01 << ( 16)) - 1)) << ( 0)))));				} ;	    {										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(( (-65-12))) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = (unsigned int)( (((unsigned int)(((unsigned int)(g->dsdx) & ((0x01 << ( 16)) - 1)) << ( 16))) | ((unsigned int)(((unsigned int)(g->dtdy) & ((0x01 << ( 16)) - 1)) << ( 0)))));				} ;} ;

    {										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;

    *glp = gl;
}

static u16 sp_attr = 0;

void
spInit( Gfx **glistp )
{
	Gfx		*gl;

	gl = *glistp;




	sp_attr = 0;

	scissor_xmin = 0;
	scissor_ymin = 0;

	scissor_xmax = 320;
	scissor_ymax = 240;

	 
	{										Gfx *_g = (Gfx *)( gl++ );																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 20) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 20));				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)((-65-4)) & ((0x01 << (8)) - 1)) << (24))) |((unsigned int)(((unsigned int)(0) & ((0x01 << (8)) - 1)) << (16))) |			((unsigned int)(((unsigned int)(( 0)) & ((0x01 << (3)) - 1)) << (11))) |((unsigned int)(((unsigned int)((  0)) & ((0x01 << (3)) - 1)) << (8))) |				((unsigned int)(((unsigned int)(( (1))) & ((0x01 << (8)) - 1)) << (0))) );					_g->words.w1 = (((unsigned int)(((unsigned int)(( 0x8000)) & ((0x01 << (16)) - 1)) << (16))) |((unsigned int)(((unsigned int)(( 0x8000)) & ((0x01 << (16)) - 1)) << (0))) );		} ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-6)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 0)   );				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 19) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 1) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 19)   );				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 12) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (2 << 12) );				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 9) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 3) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (6 << 9)   );				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 17) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 17)  );				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 16) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 1) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 16)   );				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 14) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 14)   );				}  ;




	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-6)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 3) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 29) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)( 				( 0 | 0x1000 | 0x2000 | 0x4000 |	0 | 0x0000 | 0x8 |						(0) << 30 | ( 3) << 26 | ( 0) << 22 | ( 2) << 18) | ( 0 | 0x1000 | 0x2000 | 0x4000 |	0 | 0x0000 | 0x8 |						(0) << 28 | ( 3) << 24 | ( 0) << 20 | ( 2) << 16));				}  ;

	*glistp = gl;
}


 







Gfx *
spDraw ( Sprite   *s )
{
	int		i;
	s32		x, y;
	float	sx, sy;
	Bitmap 	*b;
	Gfx		*gl;

	Gfx		*ogl;

	Gfx		*dl_start;
	s32		isx, isy;
	s32		tx, ty;
	s32		tx2, ty2;
	s32		x2, y2;
	float	ftx, fty;
	s32		fs, ft;
	s32		ex, ey;





	if (s->attr & 0x00000004 )
	return(0 );

	prev_bmbuf = 0 ;

	gl = s->rsp_dl_next;
	if( gl == 0  )
	gl = s->rsp_dl;
	dl_start = gl;


	ogl = gl;


	b  = s->bitmap;
	ex = 0;
	ey = 0;

	if (sp_attr & 0x00000400 )	 
	sp_attr = ~s->attr;	 


	if (s->attr & 0x00000400 )	 
	sp_attr = s->attr;	 

	if (s->attr != sp_attr) {
	if ((s->attr & 0x00000001 ) && !(sp_attr & 0x00000001 )) {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-6)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 3) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 29) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)( 				( 0x40 | 0x200 | 0x4000 | 0 |			(0) << 30 | ( 0) << 26 | ( 1) << 22 | ( 0) << 18) | ( 0x40 | 0x200 | 0x4000 | 0 |			(0) << 28 | ( 0) << 24 | ( 1) << 20 | ( 0) << 16));				}  ;
	} else if (!(s->attr & 0x00000001 ) &&
		   (sp_attr & 0x00000001 )) {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-6)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 3) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 29) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)( 				( 				 0 | 0x1000 | 0x2000 | 0x4000 |	0 | 0x0000 | 0x8 |						(0) << 30 | ( 3) << 26 | ( 0) << 22 | ( 2) << 18) | ( 0 | 0x1000 | 0x2000 | 0x4000 |	0 | 0x0000 | 0x8 |						(0) << 28 | ( 3) << 24 | ( 0) << 20 | ( 2) << 16));				}  ;

	}

	if ((s->attr & 0x00000002 ) && !(sp_attr & 0x00000002 )) {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(  0xf9) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = (unsigned int)(								(((unsigned int)(((unsigned int)(  0xff) & ((0x01 << ( 8)) - 1)) << ( 24))) | ((unsigned int)(((unsigned int)( 0xff) & ((0x01 << ( 8)) - 1)) << ( 16))) | 				 ((unsigned int)(((unsigned int)( 0xff) & ((0x01 << ( 8)) - 1)) << ( 8))) | ((unsigned int)(((unsigned int)( 0x01) & ((0x01 << ( 8)) - 1)) << ( 0)))));				}   ;
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-6)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (1 << 0));				}   ;
	} else if (!(s->attr & 0x00000002 ) && (sp_attr & 0x00000002 )) {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-6)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 0));				}   ;
	}

	if( (s->attr & 0x00000080 ) && !(sp_attr & 0x00000080 ) ) {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 12) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (3 << 12) );				}  ;
	} else if( !(s->attr & 0x00000080 ) && (sp_attr & 0x00000080 ) ) {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 12) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (2 << 12) );				}  ;
	};

	};

	sp_attr = s->attr;

	if( sp_attr & 0x00000008  ) {
	{										Gfx *_g = (Gfx *)(gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xee) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = (unsigned int)( 						    ((unsigned int)(((unsigned int)( s->zdepth) & ((0x01 << ( 16)) - 1)) << ( 16))) | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 16)) - 1)) << ( 0))));				}  ;
	};


	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 =	(((unsigned int)(((unsigned int)(0xfa) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 					 ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 8)) - 1)) << ( 8)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 8)) - 1)) << ( 0))) );			_g->words.w1 =  (((unsigned int)(((unsigned int)( s->red) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( s->green) & ((0x01 << ( 8)) - 1)) << ( 16)))  | 				 ((unsigned int)(((unsigned int)( s->blue) & ((0x01 << ( 8)) - 1)) << ( 8)))  | ((unsigned int)(((unsigned int)( s->alpha) & ((0x01 << ( 8)) - 1)) << ( 0))) );		} ;

	if (s->bmfmt == 3  || s->bmfmt == 4 ) {
	if( s->alpha == 255 ) {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 =	((unsigned int)(((unsigned int)(0xfc) & ((0x01 << ( 8)) - 1)) << ( 24)))  |						((unsigned int)(((unsigned int)((((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 20))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 5)) - 1)) << ( 15))) | 			 ((unsigned int)(((unsigned int)((					       7)) & ((0x01 << ( 3)) - 1)) << ( 12))) | ((unsigned int)(((unsigned int)(( 7)) & ((0x01 << ( 3)) - 1)) << ( 9)))) |				       (((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 5))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 5)) - 1)) << ( 0))))) & ((0x01 << ( 24)) - 1)) << ( 				       0))) ;						_g->words.w1 =	(unsigned int)((((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 28)))  | ((unsigned int)(((unsigned int)(( 							       31)) & ((0x01 << ( 3)) - 1)) << ( 15)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)(( 							       1)) & ((0x01 << ( 3)) - 1)) << ( 9))) )  |						       (((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(( 							       31)) & ((0x01 << ( 3)) - 1)) << ( 6)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 3)))  | ((unsigned int)(((unsigned int)(( 							       1)) & ((0x01 << ( 3)) - 1)) << ( 0))) ) );		}  ;


	} else {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 =	((unsigned int)(((unsigned int)(0xfc) & ((0x01 << ( 8)) - 1)) << ( 24)))  |						((unsigned int)(((unsigned int)((((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 20))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 5)) - 1)) << ( 15))) | 			 ((unsigned int)(((unsigned int)((					       1)) & ((0x01 << ( 3)) - 1)) << ( 12))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 3)) - 1)) << ( 9)))) |				       (((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 5))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 5)) - 1)) << ( 0))))) & ((0x01 << ( 24)) - 1)) << ( 				       0))) ;						_g->words.w1 =	(unsigned int)((((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 28)))  | ((unsigned int)(((unsigned int)(( 							       31)) & ((0x01 << ( 3)) - 1)) << ( 15)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 9))) )  |						       (((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(( 							       1)) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			 ((unsigned int)(((unsigned int)((							       3)) & ((0x01 << ( 3)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(( 							       31)) & ((0x01 << ( 3)) - 1)) << ( 6)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 3)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 0))) ) );		}  ;


	};
	} else {
	if( s->alpha == 255 ) {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 =	((unsigned int)(((unsigned int)(0xfc) & ((0x01 << ( 8)) - 1)) << ( 24)))  |						((unsigned int)(((unsigned int)((((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 20))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 5)) - 1)) << ( 15))) | 			 ((unsigned int)(((unsigned int)((					       7)) & ((0x01 << ( 3)) - 1)) << ( 12))) | ((unsigned int)(((unsigned int)(( 7)) & ((0x01 << ( 3)) - 1)) << ( 9)))) |				       (((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 5))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 5)) - 1)) << ( 0))))) & ((0x01 << ( 24)) - 1)) << ( 				       0))) ;						_g->words.w1 =	(unsigned int)((((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 28)))  | ((unsigned int)(((unsigned int)(( 							       31)) & ((0x01 << ( 3)) - 1)) << ( 15)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)(( 							       1)) & ((0x01 << ( 3)) - 1)) << ( 9))) )  |						       (((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(( 							       31)) & ((0x01 << ( 3)) - 1)) << ( 6)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 3)))  | ((unsigned int)(((unsigned int)(( 							       1)) & ((0x01 << ( 3)) - 1)) << ( 0))) ) );		}  ;


	} else {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 =	((unsigned int)(((unsigned int)(0xfc) & ((0x01 << ( 8)) - 1)) << ( 24)))  |						((unsigned int)(((unsigned int)((((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 20))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 5)) - 1)) << ( 15))) | 			 ((unsigned int)(((unsigned int)((					       1)) & ((0x01 << ( 3)) - 1)) << ( 12))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 3)) - 1)) << ( 9)))) |				       (((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 5))) | ((unsigned int)(((unsigned int)(( 3)) & ((0x01 << ( 5)) - 1)) << ( 0))))) & ((0x01 << ( 24)) - 1)) << ( 				       0))) ;						_g->words.w1 =	(unsigned int)((((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 28)))  | ((unsigned int)(((unsigned int)(( 							       31)) & ((0x01 << ( 3)) - 1)) << ( 15)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 9))) )  |						       (((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(( 							       1)) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			 ((unsigned int)(((unsigned int)((							       3)) & ((0x01 << ( 3)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(( 							       31)) & ((0x01 << ( 3)) - 1)) << ( 6)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 3)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 0))) ) );		}  ;


	};
	}


	if( s->bmfmt == 2  ) {
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 14) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (2 << 14));				}  ;
	{										{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xfd) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(  0) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			       ((unsigned int)(((unsigned int)(  2) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)((  1)-1) & ((0x01 << ( 12)) - 1)) << ( 0))) ;		_g->words.w1 = (unsigned int)(   s->LUT );				}  ;		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe8) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf5) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 3)) - 1)) << ( 21)))  |		       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 2)) - 1)) << ( 19)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 9)) - 1)) << ( 9)))  |			       ((unsigned int)(((unsigned int)(  256+s->startTLUT) & ((0x01 << ( 9)) - 1)) << ( 0))) ;					_g->words.w1 = ((unsigned int)(((unsigned int)(						7) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0 ) & ((0x01 << ( 4)) - 1)) << ( 20)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 2)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 4)) - 1)) << ( 14)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 4)) - 1)) << ( 10)))  |((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 2)) - 1)) << ( 8)))  |			       ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 4)) - 1)) << ( 4)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 4)) - 1)) << ( 0))) ;	} ;				{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;							{										Gfx *_g = (Gfx *) gl++;																_g->words.w0 = ((unsigned int)(((unsigned int)(0xf0) & ((0x01 << ( 8)) - 1)) << ( 24))) ;				_g->words.w1 = ((unsigned int)(((unsigned int)(( 7)) & ((0x01 << ( 3)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(( (( s->nTLUT)-1))) & ((0x01 << ( 10)) - 1)) << ( 14))) ;} ;			{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;						} ;
	{										Gfx *_g = (Gfx *)( gl++ );																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xe6) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						}  ;
	};








	if( (s->bmfmt == 1 ) && (s->attr & 0x00000020 ) ) {
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 9) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 3) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 9));				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 12) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 12));				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 =	((unsigned int)(((unsigned int)(0xfc) & ((0x01 << ( 8)) - 1)) << ( 24)))  |						((unsigned int)(((unsigned int)((((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 20))) | ((unsigned int)(((unsigned int)(( 15)) & ((0x01 << ( 5)) - 1)) << ( 15))) | 			 ((unsigned int)(((unsigned int)((					       7)) & ((0x01 << ( 3)) - 1)) << ( 12))) | ((unsigned int)(((unsigned int)(( 7)) & ((0x01 << ( 3)) - 1)) << ( 9)))) |				       (((unsigned int)(((unsigned int)((1)) & ((0x01 << ( 4)) - 1)) << ( 5))) | ((unsigned int)(((unsigned int)(( 15)) & ((0x01 << ( 5)) - 1)) << ( 0))))) & ((0x01 << ( 24)) - 1)) << ( 				       0))) ;						_g->words.w1 =	(unsigned int)((((unsigned int)(((unsigned int)((7)) & ((0x01 << ( 4)) - 1)) << ( 28)))  | ((unsigned int)(((unsigned int)(( 							       1)) & ((0x01 << ( 3)) - 1)) << ( 15)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)(( 							       4)) & ((0x01 << ( 3)) - 1)) << ( 9))) )  |						       (((unsigned int)(((unsigned int)((7)) & ((0x01 << ( 4)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(( 							       1)) & ((0x01 << ( 3)) - 1)) << ( 6)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 3)))  | ((unsigned int)(((unsigned int)(( 							       4)) & ((0x01 << ( 3)) - 1)) << ( 0))) ) );		}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xec) & ((0x01 << ( 8)) - 1)) << ( 24)))  |						((unsigned int)(((unsigned int)( (175 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 13)))  | ((unsigned int)(((unsigned int)( (-43 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 4)))  | 				((unsigned int)(((unsigned int)( (-89 & 0x1ff)) >> ( 5)) & ((0x01 << ( 4)) - 1))) );					_g->words.w1 = (((unsigned int)(((unsigned int)( (-89 & 0x1ff)) & ((0x01 << ( 5)) - 1)) << ( 27)))  | ((unsigned int)(((unsigned int)( (222 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 18)))  |				((unsigned int)(((unsigned int)( (114 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 9)))  | ((unsigned int)(((unsigned int)( (42 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 0))) );		} ;
	} else if(s->bmfmt == 1 ) {
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 20) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (1 << 20) );				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 12) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (2 << 12));				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 9) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 3) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (5 << 9));				}  ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xec) & ((0x01 << ( 8)) - 1)) << ( 24)))  |						((unsigned int)(((unsigned int)( (175 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 13)))  | ((unsigned int)(((unsigned int)( (-43 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 4)))  | 				((unsigned int)(((unsigned int)( (-89 & 0x1ff)) >> ( 5)) & ((0x01 << ( 4)) - 1))) );					_g->words.w1 = (((unsigned int)(((unsigned int)( (-89 & 0x1ff)) & ((0x01 << ( 5)) - 1)) << ( 27)))  | ((unsigned int)(((unsigned int)( (222 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 18)))  |				((unsigned int)(((unsigned int)( (114 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 9)))  | ((unsigned int)(((unsigned int)( (42 & 0x1ff)) & ((0x01 << ( 9)) - 1)) << ( 0))) );		} ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 =	((unsigned int)(((unsigned int)(0xfc) & ((0x01 << ( 8)) - 1)) << ( 24)))  |						((unsigned int)(((unsigned int)((((unsigned int)(((unsigned int)((2)) & ((0x01 << ( 4)) - 1)) << ( 20))) | ((unsigned int)(((unsigned int)(( 15)) & ((0x01 << ( 5)) - 1)) << ( 15))) | 			 ((unsigned int)(((unsigned int)((					       7)) & ((0x01 << ( 3)) - 1)) << ( 12))) | ((unsigned int)(((unsigned int)(( 7)) & ((0x01 << ( 3)) - 1)) << ( 9)))) |				       (((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 5))) | ((unsigned int)(((unsigned int)(( 31)) & ((0x01 << ( 5)) - 1)) << ( 0))))) & ((0x01 << ( 24)) - 1)) << ( 				       0))) ;						_g->words.w1 =	(unsigned int)((((unsigned int)(((unsigned int)((7)) & ((0x01 << ( 4)) - 1)) << ( 28)))  | ((unsigned int)(((unsigned int)(( 							       2)) & ((0x01 << ( 3)) - 1)) << ( 15)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 9))) )  |						       (((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(( 							       0)) & ((0x01 << ( 3)) - 1)) << ( 6)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 3)))  | ((unsigned int)(((unsigned int)(( 							       0)) & ((0x01 << ( 3)) - 1)) << ( 0))) ) );		}  ;
	}

	if (s->attr & 0x00000010 ) {
	sx = s->scalex;
	sy = s->scaley;
	} else {
	sx = 1.0F;
	sy = 1.0F;
	}

	isx = (int) ((1<<10) / sx + 0.5F);
	isy = (int) ((1<<10) / sy + 0.5F);

	if( b ) {

	if( (s->attr & 0x00000020 ) && (s->bmfmt != 1 ) )
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 20) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (2 << 20));				}  ;

	x = 0.0F;
	y = 0.0F;

	fty = s->y+y*sy;
	ty = (int) ( fty  + 0.99999F);
	ft = (int) (isy * (ty - fty));
	ft = (ft + 16)>>5;
	if( s->attr & 0x00000080  )
		ft += 16;			 

	if( s->attr & 0x00000100  )
		ft += s->frac_t;		 

	y2 = y + s->bmheight;
	ty2 = (int) (s->y+y2*sy + 0.99999F);

	if( (s->attr & 0x00000020 ) && (s->bmfmt != 1 ) )
		ty2--;







	for( i=0; (i < s->nbitmaps) && (b->width > 0); i++, b++ ) {

		if( (x+b->width) > s->width ) {  
		int bh;

		x = 0;
		fs = 0;
		ex = 0;
		ey += s->expy;
		y += s->bmheight;	      
		y2 = y + s->bmheight;	      

			fty = s->y+y*sy;
		ty = (int) ( fty  + 0.9999F);
		ft = (int) (isy * (ty - fty));
		ft = (ft + 16)>>5;
		if( s->attr & 0x00000080  )
			ft += 16;			 

		if( s->attr & 0x00000100  )
			ft += s->frac_t;		 

		ty2 = (int) (s->y+y2*sy + 0.9999F);

		ty  += ey;
		ty2 += ey;

		if( (s->attr & 0x00000020 ) && (s->bmfmt != 1 ) )
			ty2--;

		 

		if( (b->actualHeight != 0) )
			bh = b->actualHeight;
		else
			bh = s->bmheight;

		if( (y + bh) > s->height )  
			break;
		};





		ftx = s->x+x*sx;
		tx = (s32) (ftx + 0.9999F);
		fs = (s32) (isx * (tx - ftx));
		fs = (fs + 16)>>5;
		if( s->attr & 0x00000080  )
		fs += 16;			 

		if( s->attr & 0x00000100  )
		fs += s->frac_s;		 

		x2 = x + b->width;
		tx2 = (int) (s->x+x2*sx + 0.9999F);

		if( (b->actualHeight != 0) ) {
		y2 = y + b->actualHeight;
		ty2 = (s32) (s->y+y2*sy + 0.9999F);
		ty2 += ey;

		if( (s->attr & 0x00000020 ) && (s->bmfmt != 1 ) )
			ty2--;
		};






		tx  += ex;
		tx2 += ex;

		if( (s->attr & 0x00000020 ) && (s->bmfmt != 1 ) )
		tx2--;

		if( b->buf != 0  ) 	 
		drawbitmap ( &gl, s, b, tx, ty, tx2, ty2, fs, ft, isx, isy);

		x += b->width;
		ex += s->expx;
	}

	if (s->attr & 0x00000020 )
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 20) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 20));				}  ;

	if(s->bmfmt == 1 ) {
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 20) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 20));				}  ;
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 12) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (2 << 12) );				}  ;
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 9) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 3) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (6 << 9)   );				}  ;
	};

	} else {
	int rgba;

	x = (s32)s->x;
	y = (s32)s->y;
	x2 = s->x + (s->width*sx)-1;
	y2 = s->y + (s->height*sy)-1;

	if( ( x >= scissor_xmax) || (y >= scissor_ymax) ) {




	} else if( ( x2 < scissor_xmin) || (y2 < scissor_ymin) ) {




	} else {

		if( x < scissor_xmin )
		x = scissor_xmin;

		if( x2 >= scissor_xmax )
		x2 = scissor_xmax - 1;

		if( y < scissor_ymin )
		y = scissor_ymin;

		if( y2 >= scissor_ymax )
		y2 = scissor_ymax - 1;

		rgba = (((((s->red))<<8) & 0xf800) | 							 ((( (s->green))<<3) & 0x7c0) |							 ((( (s->blue))>>2) & 0x3e) | (( (s->alpha>>7)) & 0x1)) ;

		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)((-65-4)) & ((0x01 << (8)) - 1)) << (24))) |((unsigned int)(((unsigned int)(0) & ((0x01 << (8)) - 1)) << (16))) |			((unsigned int)(((unsigned int)(( 0)) & ((0x01 << (3)) - 1)) << (11))) |((unsigned int)(((unsigned int)(( 0)) & ((0x01 << (3)) - 1)) << (8))) |				((unsigned int)(((unsigned int)(( (0))) & ((0x01 << (8)) - 1)) << (0))) );					_g->words.w1 = (((unsigned int)(((unsigned int)(( 0x8000)) & ((0x01 << (16)) - 1)) << (16))) |((unsigned int)(((unsigned int)(( 0x8000)) & ((0x01 << (16)) - 1)) << (0))) );		} ;
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 20) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (3 << 20));				}  ;
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = ((unsigned int)(((unsigned int)( 0xf7) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = (unsigned int)( ( (rgba << 16) | (rgba) ));				}  ;

		{										Gfx *_g = (Gfx *)(  gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)(0xf6) & ((0x01 << ( 8)) - 1)) << ( 24)))  | 						((unsigned int)(((unsigned int)(( x2)) & ((0x01 << ( 10)) - 1)) << ( 14)))  | ((unsigned int)(((unsigned int)((y2 )) & ((0x01 << ( 10)) - 1)) << ( 2))) );	_g->words.w1 = (((unsigned int)(((unsigned int)(( x)) & ((0x01 << ( 10)) - 1)) << ( 14)))  | ((unsigned int)(((unsigned int)((y)) & ((0x01 << ( 10)) - 1)) << ( 2))) );} ;
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 20) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 20));				}  ;
		{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)((-65-4)) & ((0x01 << (8)) - 1)) << (24))) |((unsigned int)(((unsigned int)(0) & ((0x01 << (8)) - 1)) << (16))) |			((unsigned int)(((unsigned int)(( 0)) & ((0x01 << (3)) - 1)) << (11))) |((unsigned int)(((unsigned int)(( 0)) & ((0x01 << (3)) - 1)) << (8))) |				((unsigned int)(((unsigned int)(( (1))) & ((0x01 << (8)) - 1)) << (0))) );					_g->words.w1 = (((unsigned int)(((unsigned int)(( 0x8000)) & ((0x01 << (16)) - 1)) << (16))) |((unsigned int)(((unsigned int)(( 0x8000)) & ((0x01 << (16)) - 1)) << (0))) );		} ;
	}
	}

	if( s->bmfmt == 2  ) {
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-5)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 14) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 14));				}  ;
	};

	{										Gfx *_g = (Gfx *)( gl++ );																_g->words.w0 = ((unsigned int)(((unsigned int)((-65-7)) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						} ;






	(((gl - ogl) < s->ndisplist) ? ((void)0) : __assert("(gl - ogl) < s->ndisplist", "/var/folders/vd/7k46m_qx67lbdndlsxqhgbsh0000gn/T/decompnet-donor-61aaiv80/unit.c", 725)) ;
	s->rsp_dl_next   = gl;
	return(  dl_start );
}
