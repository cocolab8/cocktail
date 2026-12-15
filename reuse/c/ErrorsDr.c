/* Id: ErrorsDr.c,v 1.14 2005/05/23 12:26:27 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, Aug. 1992 */

static char rcsid [] =
   "Id: ErrorsDr.c,v 1.14 2005/05/23 12:26:27 grosch Exp $";

# include "config.h"
# include <stdio.h>
# include "Position.h"
# include "Errors.h"
# include "Sets.h"
# include "Idents.h"

# ifdef WITH_GETTEXT
#  include <locale.h>
#  include <libintl.h>

#  define PACKAGE	"Cocktail"
#  define LOCALEDIR	"/usr/share/locale"
# endif

int	Integer		= 1;
short	Short		= 2;
long	Long		= 3;
unsigned long USLong	= 4294967295U;
float	Real		= (float) 5.0;
rbool	Boolean		= rfalse;
char	Character	= 'a';
char	String [] 	= "abc";
tIdent	Ident		;
# if HAVE_WCHAR_T
wchar_t	WCharacter	= L'b';
wchar_t	WString [] 	= L"def";
tWIdent	WIdent		;
# endif
tSet	Set		;
tPosition Pos		;

static void do_errors ARGS ((void))
{
   tPosition Pos2;
   Pos2.Line = 7; Pos2.Column = 11; Pos2.FileName = MakeIdent ("Pos2", 4);

   MessageI ("Short	", xxError, Pos		, xxShort	,
		(char *) & Short	);
   MessageI ("Integer	", xxError, NoPosition	, xxInteger	,
		(char *) & Integer	);
   MessageI ("Long	", xxError, Pos		, xxLong	,
		(char *) & Long		);
   MessageI ("USLong	", xxError, Pos		, xxUSLong	,
		(char *) & USLong	);
   MessageI ("Real	", xxError, Pos		, xxReal	,
		(char *) & Real		);
   MessageI ("Boolean	", xxError, Pos		, xxBoolean	,
		(char *) & Boolean	);
   MessageI ("Character	", xxError, Pos		, xxCharacter	,
		(char *) & Character	);
# if HAVE_WCHAR_T
   MessageI ("WCharacter ", xxError, Pos	, xxWCharacter	,
		(char *) & WCharacter	);
# endif
   MessageI ("String	", xxError, Pos		, xxString	,
			   String	);
# if HAVE_WCHAR_T
   MessageI ("WString	", xxError, Pos		, xxWString	,
		(char *) & WString	);
# endif
   MessageI ("Ident	", xxError, Pos		, xxIdent	,
		(char *) & Ident	);
# if HAVE_WCHAR_T
   MessageI ("WIdent	", xxError, Pos		, xxWIdent	,
		(char *) & WIdent	);
# endif
   MessageI ("Set	", xxError, Pos		, xxSet		,
		(char *) & Set		);
   MessageI ("Position	", xxError, Pos		, xxPosition	,
		(char *) & Pos		);
   MessageI ("Position	", xxError, Pos2	, xxPosition	,
		(char *) & Pos2		);
}

static void Notify (tPosition Position, int ErrorClass,
			char * ErrorText, int InfoClass, const char * Info) {
  WritePosition (stdout, Position); fprintf (stdout, " (output of Notify)\n");
  ErrorClass; ErrorText; InfoClass; Info;
}

int main ARGS ((void))
{
# ifdef WITH_GETTEXT
   setlocale (LC_ALL, "");
   bindtextdomain (PACKAGE, LOCALEDIR);
   textdomain (PACKAGE);
# endif

   Ident = MakeIdent ("ghi", 3);
# if HAVE_WCHAR_T
   WIdent = MakeWIdent (L"jkl", 3);
# endif
   MakeSet (& Set, 10); Include (& Set, 5); Include (& Set, 6);
   Pos.Line = 8; Pos.Column = 15; Pos.FileName = MakeIdent ("0815", 4);

   /* print messages immediately */
   printf ("print messages immediately\n\n");
   do_errors ();	   fprintf (stderr, "\n");

   /* store messages */
   StoreMessages (rtrue);
   do_errors ();
   printf ("print stored messages to stderr\n\n");
   WriteMessages (stderr); fprintf (stderr, "\n");
   printf ("print stored messages to stdout\n\n");
   WriteMessages (stdout); fprintf (stdout, "\n");
   StoreMessages (rtrue);
   printf ("print zero messages to stdout\n\n");
   WriteMessages (stdout);

   /* notify about messages immediately */
   printf ("notify about messages immediately\n\n");
   StoreMessages (rfalse);
   PrintMessages (rfalse);
   setErrors_Notify (Notify);
   do_errors ();	   fprintf (stdout, "\n");

   /* store messages and notify later*/
   printf ("notify about stored messages\n\n");
   StoreMessages (rtrue);
   PrintMessages (rfalse);
   setErrors_Notify (Notify);
   do_errors ();
   WriteMessages (stdout); fprintf (stdout, "\n");
   return 0;
}
