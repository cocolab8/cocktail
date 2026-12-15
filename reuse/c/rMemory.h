# ifndef yyrMemory
# define yyrMemory

/* $Id: rMemory.h,v 1.18 2026/12/14 10:43:43 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, Sept. 1987 */

# include "ratc.h"

/* avoid linker problems with MS VC++ */

# ifdef _MSC_VER
# define Free rmFree
# endif

# define BeginrMemory InitrMemory

extern unsigned long MemoryUsed	;
			/* Holds the total amount of memory managed by	*/
			/* this module.					*/

extern void	InitrMemory	ARGS ((void));
			/* The memory module is initialized.		*/

extern char *	Alloc		ARGS ((register unsigned long yyByteCount));
			/* Returns a pointer to dynamically allocated	*/
			/* space of size 'ByteCount' bytes.		*/

extern void	Free		ARGS ((unsigned long yyByteCount,
					const char * yya));
			/* The dynamically allocated space starting at	*/
			/* address 'a' of size 'ByteCount' bytes is	*/
			/* released.					*/

extern void	CloserMemory	ARGS ((void));
			/* All memory managed by this module is		*/
			/* released.					*/

extern void	WriterMemory	ARGS ((void));
			/* The internal data structure of this module   */
			/* is printed to stdout. Useful for debugging.  */

# endif
