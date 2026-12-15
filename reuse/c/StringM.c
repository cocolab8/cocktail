/* $Id: StringM.c,v 1.46 2026/12/14 10:43:43 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, Sept. 1987/August 2000 */

static char rcsid [] =
   "$Id: StringM.c,v 1.46 2026/12/14 10:43:43 grosch Exp $";

# include "StringM.h"
# if HAVE_STDDEF_H
#  include <stddef.h>
# endif
# include "rString.h"
# include "General.h"
# include "rMemory.h"
# include "Errors.h"

# define yyMemorySize	1024 * 20

# ifdef _MSC_VER
#  pragma warning (disable:4127)
# endif

typedef struct sBlock {
   struct sBlock *	Next;
   tStringRef		Last;
   uint32_t		BlockSize;
   char			Memory [yyMemorySize];
} tBlock;

struct lBlock {
   struct lBlock *	Next;
   tStringRef		Last;
   uint32_t		BlockSize;
};

static	tBlock *	BlockList	= NULL;
static	uint32_t	MemorySpaceLeft	= 0;
static	tStringRef	MemoryFreePtr;

static	struct { unsigned short length; char ch; } no_string = { 0, '\0' };
	tStringRef	NoString	= & no_string.length;

# if HAVE_WCHAR_T
static	struct {
	  uint32_t	dummy1;		/* align on 4 byte boundary	*/
	  uint16_t	dummy2;		/* align on 4 byte boundary + 2 */
	  unsigned short length;
	  wchar_t	ch;
	} no_w_string	= { 0, 0, 0, L'\0' };

	tWStringRef	NoWString	= & no_w_string.length;
# endif

tStringRef PutString1
# ifdef HAVE_ARGS
   (register const char * string)
# else
   (string) register char * string;
# endif
   {
      return PutString (string, (int32_t) strlen (string));
   }

tStringRef PutString
# ifdef HAVE_ARGS
   (register const char * string, register uint32_t length)
# else
   (string, length) register char * string; register uint32_t length;
# endif
   {
      register char *	stringReg;
      register uint32_t	NeededSpace = (length + 4) & 0xfffffffe;
	       /* add 2 bytes for length and 1 byte for terminating null char */
	       /* align on 2 byte boundary */
      register tStringRef StartPtr;

      if (MemorySpaceLeft < NeededSpace) {
	 tBlock * BlockPtr;
	 if (BlockList) {
	 /* this would produce 'Speicherverschnitt'
	    char * FreePtr = (char *) yyAlignedSize ((long) MemoryFreePtr);
	    long Rest = MemorySpaceLeft - (FreePtr - (char *) MemoryFreePtr);
	    if (Rest >= (long) sizeof (char *)) {
	       Free ((unsigned long) Rest, FreePtr);
	       BlockList->BlockSize -= Rest;
	    }
	 */
	    BlockList->Last = MemoryFreePtr;
	 }
	 MemorySpaceLeft = Max (NeededSpace, yyMemorySize);
	 BlockPtr = (tBlock *) Alloc (MemorySpaceLeft + sizeof (struct lBlock));
	 BlockPtr->BlockSize = MemorySpaceLeft;
	 BlockPtr->Next = BlockList;
	 BlockList = BlockPtr;
	 MemoryFreePtr = (tStringRef) BlockPtr->Memory;
      }
      StartPtr = MemoryFreePtr;
      * StartPtr = (unsigned short) length;
      stringReg = (char *) MemoryFreePtr + sizeof (unsigned short);
      while (length -- > 0) * stringReg ++ = * string ++;
      * stringReg = '\0';
      MemorySpaceLeft -= NeededSpace;
      MemoryFreePtr   += NeededSpace >> 1;
      return StartPtr;
   }

void StGetString
# ifdef HAVE_ARGS
   (register tStringRef stringref, register char * string)
# else
   (stringref, string) register tStringRef stringref; register char * string;
# endif
   {
      memcpy (string, StGetCStr (stringref), StLength (stringref));
      string [StLength (stringref)] = '\0';
   }

rbool IsEqualSt
# ifdef HAVE_ARGS
   (tStringRef stringref, register const char * string)
# else
   (stringref, string) tStringRef stringref; register char * string;
# endif
   {
      register int32_t	length	  = LengthSt (stringref);
      register char *	stringReg = StGetCStr (stringref);

      while (length -- > 0)
	 if (* stringReg ++ != * string ++)
	    return rfalse;
      return rtrue;
   }

void WriteString
# ifdef HAVE_ARGS
   (FILE * file, tStringRef stringref)
# else
   (file, stringref) FILE * file; tStringRef stringref;
# endif
   {
      if (stringref) {
	 fputs (StGetCStr (stringref), file);
      } else {
	 ErrorMessage (xxStringUndefined, xxError, NoPosition);
      }
   }

# if HAVE_WCHAR_T

tWStringRef PutWString1
# ifdef HAVE_ARGS
   (register const wchar_t * string)
# else
   (string) register wchar_t * string;
# endif
   {
      return PutWString (string, (int32_t) wcslen (string));
   }

tWStringRef PutWString
# ifdef HAVE_ARGS
   (register const wchar_t * string, register uint32_t length)
# else
   (string, length) register wchar_t * string; register uint32_t length;
# endif
   {
      register tWStringRef	StartPtr;
      register wchar_t *	stringReg;
      uint32_t		    LengthInBytes = (length + 1) * sizeof (wchar_t) + 2;
      register uint32_t		NeededSpace = LengthInBytes;
			/* Add 2 bytes for length and sizeof (wchar_t) bytes
			 * for terminating null character. Alignment:
			 * if (sizeof (wchar_t) == 2) on 2 byte boundary
			 * if (sizeof (wchar_t) == 4) on 4 byte boundary + 2
			 */

      if (sizeof (wchar_t) == 4 && ((intptr_t) MemoryFreePtr & 0x00000002) == 0)
      {
	 NeededSpace += 2;
      }
      if (MemorySpaceLeft < NeededSpace) {
	 tBlock * BlockPtr;
	 if (BlockList) BlockList->Last = MemoryFreePtr;
	 NeededSpace = LengthInBytes + 2;
	 MemorySpaceLeft = Max (NeededSpace, yyMemorySize);
	 BlockPtr = (tBlock *) Alloc (MemorySpaceLeft + sizeof (struct lBlock));
	 BlockPtr->BlockSize = MemorySpaceLeft;
	 BlockPtr->Next = BlockList;
	 BlockList = BlockPtr;
	 MemoryFreePtr = (tStringRef) BlockPtr->Memory;
      }
      StartPtr = MemoryFreePtr;
      if (sizeof (wchar_t) == 4 && ((intptr_t) StartPtr & 0x00000002) == 0) {
	 StartPtr ++;
      }
      * StartPtr = (unsigned short) length;
      stringReg = (wchar_t *) ((char *) StartPtr + sizeof (unsigned short));
      while (length -- > 0) * stringReg ++ = * string ++;
      * stringReg = L'\0';
      MemorySpaceLeft -= NeededSpace;
      MemoryFreePtr   += NeededSpace >> 1;
      return StartPtr;
   }

void StGetWString
# ifdef HAVE_ARGS
   (register tWStringRef stringref, register wchar_t * string)
# else
   (stringref, string)
   register tWStringRef stringref; register wchar_t * string;
# endif
   {
# if defined _MSC_VER && _MSC_VER < 1400
      wcscpy (string, StGetWCStr (stringref));
# else
      wmemcpy (string, StGetWCStr (stringref), StLength (stringref));
      string [StLength (stringref)] = L'\0';
# endif
   }

rbool WIsEqualSt
# ifdef HAVE_ARGS
   (tWStringRef stringref, register const wchar_t * string)
# else
   (stringref, string) tWStringRef stringref; register wchar_t * string;
# endif
   {
      register long	length	   = LengthSt (stringref);
      register wchar_t * stringReg = StGetWCStr (stringref);

      while (length -- > 0)
	 if (* stringReg ++ != * string ++)
	    return rfalse;
      return rtrue;
   }

void WriteWString
# ifdef HAVE_ARGS
   (FILE * file, tWStringRef stringref)
# else
   (file, stringref) FILE * file; tWStringRef stringref;
# endif
   {
      if (stringref) {
	 fprintf (file, "%ls", StGetWCStr (stringref));
      } else {
	 ErrorMessage (xxStringUndefined, xxError, NoPosition);
      }
   }

# endif

void WriteStringMemory ARGS ((void))
   {
# ifndef _USRDLL
      tBlock *	BlockPtr = BlockList;
      ptrdiff_t	BlockSize = 0;

      if (BlockPtr) BlockPtr->Last = MemoryFreePtr;
      while (BlockPtr) {
	 tStringRef StringPtr = (tStringRef) BlockPtr->Memory;
         BlockSize += (char *) BlockPtr->Last - (char *) StringPtr;

	 while (StringPtr < BlockPtr->Last) {
	    long length = LengthSt (StringPtr) + 3;
	    printf ("%16p %s\n", (void *) StringPtr, StGetCStr (StringPtr));
	    if (length & 1) length ++;
	    StringPtr += length >> 1;
	 }
	 BlockPtr = BlockPtr->Next;
      }
      printf ("\n%5ld Bytes\n", (long) BlockSize);
# endif
   }

void InitStringMemory ARGS ((void))
   {
      BlockList		= NULL;
      MemorySpaceLeft	= 0;
   }

void CloseStringMemory ARGS ((void))
   {
      register tBlock * Next;
      while (BlockList) {
	 Next = BlockList->Next;
	 Free (BlockList->BlockSize + sizeof (struct lBlock), (char *) BlockList);
	 BlockList = Next;
      }
      InitStringMemory ();
   }
