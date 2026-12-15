# ifndef yyrString
# define yyrString

/* $Id: rString.h,v 1.11 2026/12/14 10:43:43 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, Feb. 2000 */

/* This tries to be a portable replacement for the following confusion:
 * # include <string.h>
 * # include <strings.h>
 * The functions strcasecmp and strncasecmp are provided if not supplied by
 * the current C library.
 */

# include "ratc.h"

# ifndef _MSC_VER
#  include "config.h"
#  if HAVE_WCHAR_H
#   include <wchar.h>
#  endif
# endif

/* enable strdup, strcasecmp, strncasecmp on zOS */
# ifdef MVS
#  define _XOPEN_SOURCE_EXTENDED 1
# endif

# if HAVE_STRING_H | defined _MSC_VER | defined MSDOS
#  include <string.h>
# endif

# if HAVE_STRINGS_H
#  ifdef __CYGWIN__ 
#   include </usr/include/strings.h>    
#  else
#   include <strings.h>
#  endif
# endif

# if ! (HAVE_STRING_H | HAVE_STRINGS_H | defined _MSC_VER | defined MSDOS)
#  include <sys/types.h>
extern char *strcpy (), *strncpy (), *strchr (), *strrchr (), *strtok ();
extern char *strcat (), *strncat (), *strdup (), *strerror (), *strstr ();
extern char *strpbrk ();
extern int strcmp (), strcasecmp (), strncasecmp (), memcmp ();
extern size_t strlen (), strspn (), strcspn ();
extern void *memcpy (), *memset ();
# endif

# if defined __STRICT_ANSI__ && ! defined __cplusplus
extern char * strdup (const char * s);
# endif

# if ! HAVE_STRCASECMP
extern int strcasecmp
#  ifdef HAVE_ARGS
   (const char * s1, const char * s2);
#  else
   ();
#  endif
# endif

# if ! HAVE_STRNCASECMP
extern int strncasecmp
#  ifdef HAVE_ARGS
   (const char * s1, const char * s2, size_t n);
#  else
   ();
#  endif
# endif

# if HAVE_WCHAR_T

# if ! HAVE_WCSCPY
extern wchar_t * wcscpy
#  ifdef HAVE_ARGS
   (wchar_t * s1, const wchar_t * s2)
#  else
   ();
#  endif
# endif

# if ! HAVE_WCSLEN
extern int * wcslen
#  ifdef HAVE_ARGS
   (register const wchar_t * s)
#  else
   ();
#  endif
# endif

# endif

# endif
