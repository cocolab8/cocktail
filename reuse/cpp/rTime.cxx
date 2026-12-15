static char rcsid [] =
   "$Id: rTime.cxx,v 1.1 2023/02/14 17:24:29 grosch Exp $";

# include "rTime.h"
# include <stdio.h>
# include "rSystem.h"

static long old = 0;

long StepTime (void)
{
   long now = rTime ();
   long result = now - old;
   old = now;
   return result;
}

void WriteStepTime (char * string)
{
# ifndef _USRDLL
   printf ("%s %5ld\n", string, StepTime ());
# else
   string;	/* Dummy */
# endif
}
