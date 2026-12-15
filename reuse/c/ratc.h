# ifndef yyratc
# define yyratc

/* $Id: ratc.h,v 1.14 2026/12/14 10:43:43 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, Sept. 1987 */

# if defined __STDC__ || defined __cplusplus || defined _MSC_VER || \
     defined __IBMC__ || defined __IBMCPP__
#  define HAVE_ARGS
# endif

# ifndef ARGS
#  ifdef HAVE_ARGS
#   define ARGS(parameters) parameters
#  else
#   define ARGS(parameters) ()
#  endif
# endif

# if defined _MSC_VER
#  pragma warning (disable:4514)	/* unreferenced inline function */
#  pragma warning (disable:4115)	/* named type definition in parents */
# endif

# ifndef rbool
#  define rbool		char
# endif

# ifndef rtrue
#  define rtrue		1
# endif

# ifndef rfalse
#  define rfalse	0
# endif

typedef char * tString;

# include "rIntType.h"

# endif
