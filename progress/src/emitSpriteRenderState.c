/* Appends the RDP setup commands for sprites to the display list; the sprite attribute bits add optional blend and texture commands. */ void
emitSpriteRenderState( Gfx **glistp )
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
