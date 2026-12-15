# ifndef yyStringM
# define yyStringM

/* $Id: StringM.h,v 1.26 2026/12/14 10:43:43 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, Sept. 1987/August 2000 */

# include "config.h"
# if HAVE_WCHAR_H
#  include <wchar.h>
# endif
# include <stdio.h>
# include "ratc.h"

/* String memory: stores strings of variable length			*/
/*		  supports single byte and multi byte strings		*/
/*                maximal string length is 65535			*/

# define BeginStringMemory InitStringMemory

/* Support for single byte strings: char []				*/

typedef unsigned short * tStringRef;

extern	tStringRef	 NoString;  /* An empty string			*/

extern	tStringRef PutString1	ARGS ((register const char * yys));
			/* Stores string 's' in the string memory and	*/
			/* returns a handle to the stored string.	*/
			/* The string has to be null-terminated and may	*/
			/* not contain null characters.			*/

extern	tStringRef PutString	ARGS ((register const char * yys,
				       register uint32_t yylength));
			/* Stores string 's' of length 'length' in the	*/
			/* string memory and returns a handle to it.	*/
			/* The string has not to be null-terminated and	*/
			/* may contain null characters.			*/

extern	void	StGetString	ARGS ((register tStringRef yyr,
				       register char * yys));
			/* Returns the string 's' from the string	*/
			/* memory having the handle 'r'.		*/

/* extern unsigned short LengthSt ARGS ((register tStringRef yyr)); */
# define LengthSt(stringref) (* (stringref))
# define StLength(stringref) (* (stringref))
			/* Returns the length of the string having	*/
			/* the handle 'r'.				*/

/* extern char * StGetCStr	ARGS ((register tStringRef yyr)); */
# define StGetCStr(stringref) ((char *) (stringref) + sizeof (unsigned short))
			/* Returns the address of the null-terminated	*/
			/* string having the handle 'r'.		*/

extern	rbool	IsEqualSt	ARGS ((tStringRef yyr,
				       register const char * yys));
			/* Compares the string having the handle 'r'	*/
			/* and the C string 's'.			*/
			/* Returns rtrue if both are equal.		*/
			/* Works only, if both strings have the same	*/
			/* length. This has to be checked before.	*/

extern	void	WriteString	ARGS ((FILE * yyf, tStringRef yyr));
			/* The string having the handle 'r' is printed	*/
			/* on the file 'f'.				*/

# if HAVE_WCHAR_T

/* Support for multi byte strings: wchar_t []				*/

typedef unsigned short * tWStringRef;

extern	tWStringRef	 NoWString; /* An empty wide character string	*/

extern	tWStringRef PutWString1	ARGS ((register const wchar_t * yys));
			/* Stores string 's' in the string memory and	*/
			/* returns a handle to the stored string.	*/
			/* The string has to be null-terminated and may	*/
			/* not contain null characters.			*/

extern	tWStringRef PutWString	ARGS ((register const wchar_t * yys,
				       register uint32_t yylength));
			/* Stores string 's' of length 'length' in the	*/
			/* string memory and returns a handle to it.	*/
			/* The string has not to be null-terminated and	*/
			/* may contain null characters.			*/

extern	void	StGetWString	ARGS ((register tWStringRef yyr,
				       register wchar_t * yys));
			/* Returns the string 's' from the string	*/
			/* memory having the handle 'r'.		*/

/* extern wchar_t * StGetWCStr	ARGS ((register tWStringRef yyr)); */
# define StGetWCStr(stringref) \
		((wchar_t *) ((char *) (stringref) + sizeof (unsigned short)))
			/* Returns the address of the null-terminated	*/
			/* string having the handle 'r'.		*/

extern	rbool	WIsEqualSt	ARGS ((tWStringRef yyr,
				       register const wchar_t * yys));
			/* Compares the string having the handle 'r'	*/
			/* and the C string 's'.			*/
			/* Returns rtrue if both are equal.		*/
			/* Works only, if both strings have the same	*/
			/* length. This has to be checked before.	*/

extern	void	WriteWString	ARGS ((FILE * yyf, tWStringRef yyr));
			/* The string having the handle 'r' is printed	*/
			/* on the file 'f'.				*/

# endif

extern	void	WriteStringMemory ARGS ((void));
			/* The contents of the string memory is printed	*/
			/* on standard output.				*/

extern	void	InitStringMemory ARGS ((void));
			/* The string memory is initialized.		*/

extern	void	CloseStringMemory ARGS ((void));
			/* The string memory is finalized.		*/

# endif
