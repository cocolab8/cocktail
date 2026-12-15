/* $Id: General.c,v 1.15 2026/12/14 10:43:43 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, Sept. 1987 */

static char rcsid [] =
   "$Id: General.c,v 1.15 2026/12/14 10:43:43 grosch Exp $";

# include "General.h"

unsigned long Log2	/* Returns the logarithm to the base 2 of 'x'.	*/
# ifdef HAVE_ARGS
   (register unsigned long x)
# else
   (x) register unsigned long x;
# endif
   {
      register unsigned long y = 0;

# if rWORDSIZE > 32
      if (x >= 4294967296) { y += 32; x >>= 32; }
# endif
      if (x >=      65536) { y += 16; x >>= 16; }
      if (x >=        256) { y +=  8; x >>=  8; }
      if (x >=         16) { y +=  4; x >>=  4; }
      if (x >=          4) { y +=  2; x >>=  2; }
      if (x >=          2) { y +=  1;           }
      return y;
   }

unsigned long Exp2	/* Returns 2 to the power of 'x'.		*/
# ifdef HAVE_ARGS
   (register unsigned long x)
# else
   (x) register unsigned long x;
# endif
   {
      return 1 << x;
   }
