# ifndef yyErrors
# define yyErrors

/* $Id: Errors.h,v 1.21 2026/12/14 10:43:43 grosch Exp $ */

/* Ich, Doktor Josef Grosch, Informatiker, Juli 1992/August 2000 */

# include <stdio.h>
# include "ratc.h"
# include "Position.h"

						/* error codes		*/
# define xxNoText			0
# define xxTooManyErrors		1
# define xxTclTkError			2
						/* reuse library	*/
# define xxAllocOutOfMemory		10
# define xxStringUndefined		11
# define xxIdentOutOfBounds		12
						/* scanner		*/
# define xxScannerInternalError		20
# define xxScannerOutOfMemory		21
# define xxFileStackUnderflow		22
# define xxCannotOpenInputFile		23
# define xxStartStackUnderflow		24
						/* parser		*/
# define xxSyntaxError			30
# define xxExpectedTokens		31
# define xxRestartPoint			32
# define xxTokenInserted		33
# define xxTokenFound			34
# define xxFoundExpected		35
# define xxInvalidCallOfReParse		36
						/* ast			*/
# define xxTreeOutOfMemory		40
# define xxTreeIOError			41
# define xxQueryTreeEof			42
# define xxDrawTreeyyNode		43
# define xxConfigureUnknownParam	44
						/* ast.CheckTree	*/
# define xxCheckTreeError		50
# define xxCheckTreeAddrOfParent	51
# define xxCheckTreeTypeOfParent	52
# define xxCheckTreeNameOfChild		53
# define xxCheckTreeValueOfChild	54
# define xxCheckTreeAddrOfChild		55
# define xxCheckTreeTypeOfChild		56
# define xxCheckTreeExpectedType	57
# define xxCheckTreeParentNode		58
# define xxCheckTreeChildNode		59
						/* ag			*/
# define xxCyclicDependencies		60
						/* puma			*/
# define xxRoutineFailed		70

						/* error classes	*/
# define xxFatal			1
# define xxRestriction			2
# define xxError			3
# define xxWarning			4
# define xxRepair			5
# define xxNote				6
# define xxInformation			7
						/* info classes		*/
# define xxNone				0
# define xxInteger			1
# define xxShort			2
# define xxLong				3
# define xxUSLong			4
# define xxReal				5
# define xxBoolean			6
# define xxCharacter			7
# define xxWCharacter			8
# define xxString			9
# define xxWString			10
# define xxIdent			11
# define xxWIdent			12
# define xxSet				13
# define xxPosition			14

extern void (* Errors_Notify) ARGS ((tPosition Position, int ErrorClass,
			char * ErrorText, int InfoClass, const char * Info));
			/* Refers to a function to be called for every	*/
			/* (error) message. Default: do nothing.	*/

extern void setErrors_Notify ARGS ((void (* errors_Notify) (tPosition Position,
				int ErrorClass, char * ErrorText,
				int InfoClass, const char * Info)));
			/* Set the function to be called for every	*/
			/* (error) message.				*/

extern int  ReturnCode;	/* Return code to be returned by program.	*/

extern void setReturnCode ARGS ((int returnCode));
			/* Set the ReturnCode to be returned by program.*/

extern void (* Errors_Exit) ARGS ((void));
			/* Refers to a procedure that specifies		*/
			/* what to do if 'ErrorClass' = Fatal.		*/
			/* Default: terminate program execution.	*/

extern void BeginErrors	  ARGS ((void));
			/* Initialize the 'Errors' module.		*/

extern void CloseErrors	  ARGS ((void));
			/* Finalize the 'Errors' module.		*/

extern void StoreMessages ARGS ((rbool yyStore));
			/* Messages are stored if 'Store' = TRUE	*/
			/* for printing with the routine 'WriteMessages'*/
			/* otherwise they are handled immediately.	*/
			/* If 'Store'=TRUE the message store is cleared.*/

extern void PrintMessages ARGS ((rbool yyPrint));
			/* Specifies how to handle messages:		*/
			/* If 'Print' = TRUE then messages are printed	*/
			/* or written to some file via 'WriteMessages',	*/
			/* otherwise they are not printed. The function	*/
			/* 'Errors_Notify' is called in	any case.	*/

extern void ErrorMessage  ARGS ((long yyErrorCode, int yyErrorClass,
				tPosition yyPosition));
			/* Report a message represented by an integer	*/
			/* 'ErrorCode' and classified by 'ErrorClass'.	*/

extern void ErrorMessageI ARGS ((long yyErrorCode, int yyErrorClass,
				tPosition yyPosition, int yyInfoClass,
				const char * yyInfo));
			/* Like the previous routine with additional	*/
			/* information of type 'InfoClass' at the	*/
			/* address 'Info'.				*/

extern void Message	  ARGS ((const char * yyErrorText, int yyErrorClass,
				tPosition yyPosition));
			/* Report a message represented by a string	*/
			/* 'ErrorText' and classified by 'ErrorClass'.	*/

extern void MessageI	  ARGS ((const char * yyErrorText, int yyErrorClass,
				tPosition yyPosition, int yyInfoClass,
				const char * yyInfo));
			/* Like the previous routine with additional	*/
			/* information of type 'InfoClass' at the	*/
			/* address 'Info'.				*/

extern void WriteMessages ARGS ((FILE * yyFile));
			/* The stored messages are sorted by their	*/
			/* source position and printed on 'File'.	*/

extern char * CodeToText  ARGS ((long yyErrorCode));
			/* Map 'ErrorCode' to a message text.		*/

extern int  GetCount	  ARGS ((int yyErrorClass));
			/* Return the number of messages of class	*/
			/* 'ErrorClass'.				*/

extern void MessageChar	  ARGS ((char * ErrorText, int ErrorClass,
				tPosition Position, char * Info));

# if HAVE_WCHAR_T
extern void MessageWChar  ARGS ((char * ErrorText, int ErrorClass,
				tPosition Position, wchar_t * Info));
# endif
	/* Should be called similar to: MessageChar
	   ("illegal character", xxError, some.Position, TokenPtr);
	   Is equivalent to the call: MessageI
	   ("illegal character", xxError, some.Position, xxCharacter, TokenPtr);
	   but tries to print the character at TokenPtr [0] either as printable
	   character or as an escape sequence.
	 */

# endif
