# ifndef yyGlobal
# define yyGlobal

/* $Id: Global.h,v 1.3 2026/12/13 13:51:16 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, March 1996 */

# include "StringM.h"
# include "Idents.h"
# include "Position.h"
# include "Errors.h"

extern	StringM	 gStringM;
extern	Idents	 gIdents;
extern	Position gPosition;
extern	Errors	 gErrors;

# endif
