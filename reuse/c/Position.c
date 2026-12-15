/* Id: Position.c,v 1.15 2001/02/06 09:58:31 grosch rel $ */

/* Ich, Doktor Josef Grosch, Informatiker, Juli 1992 */

static char rcsid [] =
   "Id: Position.c,v 1.15 2001/02/06 09:58:31 grosch rel $";

# include "Position.h"
# include <stdio.h>
# include "rString.h"

tPosition NoPosition = NO_POSITION;

int Compare
# ifdef HAVE_ARGS
   (tPosition Position1, tPosition Position2)
# else
   (Position1, Position2) tPosition Position1, Position2;
# endif
{
# ifndef NO_FILE_NAME
   if (Position1.FileName < Position2.FileName) return -1;
   if (Position1.FileName > Position2.FileName) return  1;
# endif
   if (Position1.Line     < Position2.Line    ) return -1;
   if (Position1.Line     > Position2.Line    ) return  1;
   if (Position1.Column   < Position2.Column  ) return -1;
   if (Position1.Column   > Position2.Column  ) return  1;
   return 0;
}

void WritePosition
# ifdef HAVE_ARGS
   (FILE * File, tPosition Position)
# else
   (File, Position) FILE * File; tPosition Position;
# endif
{
# ifdef NO_FILE_NAME
   fprintf (File, "%4u,%3u", (unsigned int) Position.Line, Position.Column);
# else
   fprintf (File, "\"%s\":%4u,%3u",
      Position.FileName > 0 ? GetCStr (Position.FileName) : "",
      (unsigned int) Position.Line, Position.Column);
# endif
}

void ReadPosition
# ifdef HAVE_ARGS
   (FILE * File, tPosition * Position)
# else
   (File, Position) FILE * File; tPosition * Position;
# endif
{
   unsigned int line;
# ifdef _USRDLL
   fgetc (File);		/* dummy */
   Position->Line	= 0;
   Position->Column	= 0;
# elif defined NO_FILE_NAME
   fscanf (File, "%4u,%3u", & line, & Position->Column);
   Position->Line = line;
# else
   char Buffer [512];
   int n = fscanf (File, "\"%[^:]:%u,%u", Buffer, & line, & Position->Column);
   Position->Line = line;
   if (n == 3)
      Position->FileName = MakeIdent (Buffer, (int) strlen (Buffer) - 1);
   else {
      fscanf (File, "%[^\n]", Buffer);
      * Position = NoPosition;
   }
# endif
}

char * FormatPosition
# ifdef HAVE_ARGS
   (char * String, tPosition Position)
# else
   (String, Position) char * String; tPosition Position;
# endif
{
   static char StaticString [512];
   if (! String) String = StaticString;
# ifdef NO_FILE_NAME
   sprintf (String, "%4u,%3u", (unsigned int) Position.Line, Position.Column);
# else
   sprintf (String, "\"%s\":%4u,%3u",
      Position.FileName > 0 ? GetCStr (Position.FileName) : "",
      (unsigned int) Position.Line, Position.Column);
# endif
   return String;
}
