/* Resets the sprite library's RSP/RDP state (scissor box, combine and render modes) and appends the reset commands to the display list at *glistp. */ void
spResetRenderState( Gfx **glistp )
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
void
spFinish( Gfx **glistp )
{
	Gfx *gl;

	gl = *glistp;

	 
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)((-65-4)) & ((0x01 << (8)) - 1)) << (24))) |((unsigned int)(((unsigned int)(0) & ((0x01 << (8)) - 1)) << (16))) |			((unsigned int)(((unsigned int)(( 0)) & ((0x01 << (3)) - 1)) << (11))) |((unsigned int)(((unsigned int)(( 0)) & ((0x01 << (3)) - 1)) << (8))) |				((unsigned int)(((unsigned int)(( (0))) & ((0x01 << (8)) - 1)) << (0))) );					_g->words.w1 = (((unsigned int)(((unsigned int)(( 0x8000)) & ((0x01 << (16)) - 1)) << (16))) |((unsigned int)(((unsigned int)(( 0x8000)) & ((0x01 << (16)) - 1)) << (0))) );		} ;
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 =	((unsigned int)(((unsigned int)(0xfc) & ((0x01 << ( 8)) - 1)) << ( 24)))  |						((unsigned int)(((unsigned int)((((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 20))) | ((unsigned int)(((unsigned int)(( 31)) & ((0x01 << ( 5)) - 1)) << ( 15))) | 			 ((unsigned int)(((unsigned int)((					       7)) & ((0x01 << ( 3)) - 1)) << ( 12))) | ((unsigned int)(((unsigned int)(( 7)) & ((0x01 << ( 3)) - 1)) << ( 9)))) |				       (((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 5))) | ((unsigned int)(((unsigned int)(( 31)) & ((0x01 << ( 5)) - 1)) << ( 0))))) & ((0x01 << ( 24)) - 1)) << ( 				       0))) ;						_g->words.w1 =	(unsigned int)((((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 28)))  | ((unsigned int)(((unsigned int)(( 							       4)) & ((0x01 << ( 3)) - 1)) << ( 15)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 12)))  | ((unsigned int)(((unsigned int)(( 							       4)) & ((0x01 << ( 3)) - 1)) << ( 9))) )  |						       (((unsigned int)(((unsigned int)((31)) & ((0x01 << ( 4)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)(( 							       7)) & ((0x01 << ( 3)) - 1)) << ( 21)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 18)))  | ((unsigned int)(((unsigned int)(( 							       4)) & ((0x01 << ( 3)) - 1)) << ( 6)))  |			 ((unsigned int)(((unsigned int)((							       7)) & ((0x01 << ( 3)) - 1)) << ( 3)))  | ((unsigned int)(((unsigned int)(( 							       4)) & ((0x01 << ( 3)) - 1)) << ( 0))) ) );		}  ;

	if (sp_attr & 0x00000001 ) {
	 
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-6)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 3) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 29) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)( 				( 0 | 0x4000 | 0 |				(0) << 30 | ( 3) << 26 | ( 0) << 22 | ( 2) << 18) | ( 0 | 0x4000 | 0 |				(0) << 28 | ( 3) << 24 | ( 0) << 20 | ( 2) << 16));				}  ;
	}

	if (sp_attr & 0x00000002 ) {
	 
	{										Gfx *_g = (Gfx *)( gl++);																_g->words.w0 = (((unsigned int)(((unsigned int)( (-65-6)) & ((0x01 << ( 8)) - 1)) << ( 24)))  | ((unsigned int)(((unsigned int)( 0) & ((0x01 << ( 8)) - 1)) << ( 8)))  |				((unsigned int)(((unsigned int)( 2) & ((0x01 << ( 8)) - 1)) << ( 0))) );					_g->words.w1 = (unsigned int)(  (0 << 0));				}   ;
	}

	{										Gfx *_g = (Gfx *)( gl++ );																_g->words.w0 = ((unsigned int)(((unsigned int)((-65-7)) & ((0x01 << ( 8)) - 1)) << ( 24))) ;					_g->words.w1 = 0;						} ;

	*glistp = gl;
}
