/* $Id: Global.cxx,v 1.3 2026/12/14 10:44:01 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, March 1996 */

static char rcsid [] =
   "$Id: Global.cxx,v 1.3 2026/12/14 10:44:01 grosch Exp $";

# include "Global.h"

# if defined _MSC_VER
#  pragma warning (disable:4505 4514)
# endif

StringM	 gStringM;
Idents	 gIdents;
Position gPosition;
Errors	 gErrors;
