# ifndef yyIdents
# define yyIdents

/* $Id: Idents.h,v 1.27 2026/12/14 10:43:43 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, Sept. 1987/August 2000 */

# include "config.h"
# if HAVE_WCHAR_H
#  include <wchar.h>
# endif
# include <stdio.h>
# include "ratc.h"
# include "StringM.h"

/* Identifier table: maps strings unambiguously to integers		*/
/*		     supports single byte and multi byte strings	*/

# define BeginIdents InitIdents

/* Support for single byte strings: char []				*/

typedef uint32_t	tIdent;

extern const tIdent NoIdent; /* An empty identifier (empty string)	*/

extern	tIdent	MakeIdent1	ARGS ((register const char * yystring));
			/* The string is mapped to a unique		*/
			/* identifier (an integer) which is returned.	*/
			/* The string has to be null-terminated and may	*/
			/* not contain null characters.			*/

extern	tIdent	MakeIdent	ARGS ((register const char * yystring,
				       register int yylength));
			/* The string (of length) is mapped to a unique	*/
			/* identifier (an integer) which is returned.	*/
			/* The string has not to be null-terminated and	*/
			/* may contain null characters.			*/

extern	void	GetString	ARGS ((tIdent yyident, char * yystring));
			/* Returns the string whose identifier is 'ident'. */

extern	tStringRef GetStringRef ARGS ((tIdent yyident));
			/* Returns a reference to the string identified	*/
			/* by 'ident'.					*/

extern	char *	GetCStr		ARGS ((tIdent yyident));
			/* Returns the address of the null-terminated	*/
			/* string identified by 'ident'.		*/

extern	int	GetLength	ARGS ((tIdent yyident));
			/* Returns the length of the string whose	*/
			/* identifier is 'ident'.			*/

extern	tIdent	MaxIdent	ARGS ((void));
			/* Returns the currently maximal identifier.	*/

extern	void	WriteIdent	ARGS ((FILE * yyfile, tIdent yyident));
			/* The string encoded by the identifier 'ident'	*/
			/* is printed on the file.			*/

# if HAVE_WCHAR_T

/* Support for multi byte strings: wchar_t []				*/

typedef uint32_t	tWIdent;

extern const tWIdent NoWIdent; /* An empty identifier (empty string)	*/

extern	tWIdent	MakeWIdent1	ARGS ((register const wchar_t * yystring));
			/* The string is mapped to a unique		*/
			/* identifier (an integer) which is returned.	*/
			/* The string has to be null-terminated and may	*/
			/* not contain null characters.			*/

extern	tWIdent	MakeWIdent	ARGS ((register const wchar_t * yystring,
				       register int yylength));
			/* The string (of length) is mapped to a unique	*/
			/* identifier (an integer) which is returned.	*/
			/* The string has not to be null-terminated and	*/
			/* may contain null characters.			*/

extern	void	GetWString	ARGS ((tWIdent yyident, wchar_t * yystring));
			/* Returns the string whose identifier is 'ident'. */

extern	tWStringRef GetWStringRef ARGS ((tWIdent yyident));
			/* Returns a reference to the string identified	*/
			/* by 'ident'.					*/

extern	wchar_t * GetWCStr	ARGS ((tWIdent yyident));
			/* Returns the address of the null-terminated	*/
			/* string identified by 'ident'.		*/

/* extern int	GetWLength	ARGS ((tWIdent yyident)); */
# define GetWLength(ident) GetLength(ident)
			/* Returns the length of the string whose	*/
			/* identifier is 'ident'.			*/

extern	void	WriteWIdent	ARGS ((FILE * yyfile, tWIdent yyident));
			/* The string encoded by the identifier 'ident'	*/
			/* is printed on the file.			*/

# endif

extern	void	WriteIdents	ARGS ((void));
			/* The contents of the identifier table is	*/
			/* printed on the standard output.		*/

extern	void	InitIdents	ARGS ((void));
			/* The identifier table is initialized.		*/

extern	void	CloseIdents	ARGS ((void));
			/* The identifier table is finalized.		*/

extern	void	WriteHashTable	ARGS ((void));

# endif
