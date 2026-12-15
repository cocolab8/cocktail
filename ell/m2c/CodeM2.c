#include "SYSTEM_.h"

#ifndef DEFINITION_IO
#include "IO.h"
#endif

#ifndef DEFINITION_rMemory
#include "rMemory.h"
#endif

#ifndef DEFINITION_Pack
#include "Pack.h"
#endif

#ifndef DEFINITION_Tree
#include "Tree.h"
#endif

#ifndef DEFINITION_Pointers
#include "Pointers.h"
#endif

#ifndef DEFINITION_ArgCheck
#include "ArgCheck.h"
#endif

#ifndef DEFINITION_Codes
#include "Codes.h"
#endif

#ifndef DEFINITION_DynArray
#include "DynArray.h"
#endif

#ifndef DEFINITION_Errors
#include "Errors.h"
#endif

#ifndef DEFINITION_Position
#include "Position.h"
#endif

#ifndef DEFINITION_IO
#include "IO.h"
#endif

#ifndef DEFINITION_Idents
#include "Idents.h"
#endif

#ifndef DEFINITION_Sets
#include "Sets.h"
#endif

#ifndef DEFINITION_StringM
#include "StringM.h"
#endif

#ifndef DEFINITION_Scanner
#include "Scanner.h"
#endif

#ifndef DEFINITION_Types
#include "Types.h"
#endif

#ifndef DEFINITION_Strings
#include "Strings.h"
#endif

#ifndef DEFINITION_Tree
#include "Tree.h"
#endif

#ifndef DEFINITION_Pack
#include "Pack.h"
#endif

#ifndef DEFINITION_Table
#include "Table.h"
#endif

#ifndef DEFINITION_Idents
#include "Idents.h"
#endif

#ifndef DEFINITION_Codes
#include "Codes.h"
#endif

#ifndef DEFINITION_CodeM2
#include "CodeM2.h"
#endif


#define Z199	32
static CHAR Z200 [] = ".md";
static CHAR Z201 [] = ".mi";
static CHAR Z202 [] = "Drv.mi";
static ZfM_3 Z203;
static INTEGER Z204;
static BOOLEAN Z205;
static BOOLEAN Z206;
static Zq0A4_43 Z207;
static Zp1PEAFD_2 Z209, Z210;
static struct S_6 {
CHAR A[256 + 1];
} Z211;
static void Z212 ARGS ((void));
static void Z213 ARGS ((void));
static void Z215 ARGS ((INTEGER Z216, ZpmCQ_4 Z217));
static void Z220 ARGS ((INTEGER Z221, INTEGER Z222));
static void Z223 ARGS ((ZpmCQ_4 Z217));
static struct S_7 {
INTEGER A[1000 + 1];
} *Z224;
static LONGINT Z225;
static struct S_8 {
INTEGER A[1000 + 1];
} *Z226;
static LONGINT Z227;
static void Z228 ARGS ((INTEGER Z229[], LONGCARD O_1));
static void Z230 ARGS ((void));
static void Z232 ARGS ((void));
static void Z236 ARGS ((INTEGER Z237));
struct S_32 {
ZpmCQ_4 A[Z199 - 1 + 1];
};
static struct S_9 {
CHAR A[15 + 1];
} Z241;
static void Z242 ARGS ((void));
#define Z243	0
#define Z244	1
#define Z245	2
struct S_30 {
CHAR A[255 + 1];
};
struct S_31 {
CHAR A[31 + 1];
};
#define Z260	715827882
#define Z261	32
#define Z262	72
#define Z263	34
#define Z264	396
#define Z265	0
#define Z266	10240
typedef struct S_1 *Z267;
typedef struct S_1 {
Z267 Y0;
struct S_29 {
CHAR A[Z266 - 1 + 1];
} Y1;
} Z268;
typedef INTEGER Z271;
typedef struct S_2 {
BITSET A[Z262 / Z261 + 1];
} Z272;
typedef struct S_3 {
Z272 A[Z263 + 1];
} Z273;
typedef struct S_4 {
Z271 A[Z264 + 1];
} Z274;
typedef void (*Z275) ARGS ((Zq0A4_43));
typedef void (*Z276) ARGS ((Zq0A4_43));
typedef void (*Z277) ARGS ((Zq0A4_43));
typedef void (*Z278) ARGS ((Zq0A4_43));
typedef void (*Z279) ARGS ((Zq0A4_43));
typedef void (*Z280) ARGS ((Zq0A4_43, BOOLEAN));
typedef void (*Z281) ARGS ((Zq0A4_43, BOOLEAN));
typedef void (*Z282) ARGS ((Zq0A4_43));
typedef void (*Z283) ARGS ((Zq0A4_43));
typedef void (*Z284) ARGS ((Zq0A4_43));
typedef void (*Z285) ARGS ((Zq0A4_43));
typedef void (*Z286) ARGS ((Zq0A4_43));
typedef void (*Z287) ARGS ((Zq0A4_43));
typedef void (*Z288) ARGS ((Zq0A4_43));
typedef void (*Z289) ARGS ((Zq0A4_43));
typedef void (*Z290) ARGS ((Zq0A4_43));
typedef void (*Z291) ARGS ((Zq0A4_43));
typedef struct S_5 *Z292;
typedef struct S_5 {
struct S_12 {
INTEGER Y0;
Z275 Y1;
} Y0;
struct S_13 {
INTEGER Y0;
Z276 Y1;
} Y1;
struct S_14 {
INTEGER Y0;
Z277 Y1;
} Y2;
struct S_15 {
INTEGER Y0;
Z278 Y1;
} Y3;
struct S_16 {
INTEGER Y0;
Z279 Y1;
} Y4;
struct S_17 {
INTEGER Y0;
Z280 Y1;
} Y5;
struct S_18 {
INTEGER Y0;
Z281 Y1;
} Y6;
struct S_19 {
INTEGER Y0;
Z282 Y1;
} Y7;
struct S_20 {
INTEGER Y0;
Z283 Y1;
} Y8;
struct S_21 {
INTEGER Y0;
Z284 Y1;
} Y9;
struct S_22 {
INTEGER Y0;
Z285 Y1;
} Y10;
struct S_23 {
INTEGER Y0;
Z286 Y1;
} Y11;
struct S_24 {
INTEGER Y0;
Z287 Y1;
} Y12;
struct S_25 {
INTEGER Y0;
Z288 Y1;
} Y13;
struct S_26 {
INTEGER Y0;
Z289 Y1;
} Y14;
struct S_27 {
INTEGER Y0;
Z290 Y1;
} Y15;
struct S_28 {
INTEGER Y0;
Z291 Y1;
} Y16;
} Z293;
static Z273 Z313;
static Z274 Z314;
static Z293 Z315;
static struct S_10 {
BOOLEAN A[72 + 1];
} Z316;
static Z267 Z317;
static ADDRESS Z318, Z319;
static ADDRESS Z320 ARGS ((void));
static void Z324 ARGS ((void));
static void Z294 ARGS ((Zq0A4_43 Z326));
static void Z297 ARGS ((Zq0A4_43 Z326));
static void Z298 ARGS ((Zq0A4_43 Z326));
static void Z299 ARGS ((Zq0A4_43 Z326));
static void Z300 ARGS ((Zq0A4_43 Z326));
static void Z301 ARGS ((Zq0A4_43 Z326, BOOLEAN Z330));
static void Z302 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z303 ARGS ((Zq0A4_43 Z326));
static void Z304 ARGS ((Zq0A4_43 Z326));
static void Z305 ARGS ((Zq0A4_43 Z326));
static void Z306 ARGS ((Zq0A4_43 Z326));
static void Z307 ARGS ((Zq0A4_43 Z326));
static void Z308 ARGS ((Zq0A4_43 Z326));
static void Z309 ARGS ((Zq0A4_43 Z326));
static void Z310 ARGS ((Zq0A4_43 Z326));
static void Z311 ARGS ((Zq0A4_43 Z326));
static void Z312 ARGS ((Zq0A4_43 Z326));
static void Z332 ARGS ((Zq0A4_43 Z326));
static void Z335 ARGS ((Zq0A4_43 Z326));
static void Z336 ARGS ((Zq0A4_43 Z326));
static void Z337 ARGS ((Zq0A4_43 Z326));
static void Z338 ARGS ((Zq0A4_43 Z326));
static void Z339 ARGS ((Zq0A4_43 Z326, BOOLEAN Z330));
static void Z340 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z341 ARGS ((Zq0A4_43 Z326));
static void Z342 ARGS ((Zq0A4_43 Z326));
static void Z343 ARGS ((Zq0A4_43 Z326));
static void Z344 ARGS ((Zq0A4_43 Z326));
static void Z345 ARGS ((Zq0A4_43 Z326));
static void Z346 ARGS ((Zq0A4_43 Z326));
static void Z347 ARGS ((Zq0A4_43 Z326));
static void Z348 ARGS ((Zq0A4_43 Z326));
static void Z349 ARGS ((Zq0A4_43 Z326));
static void Z350 ARGS ((Zq0A4_43 Z326));
static void Z351 ARGS ((Zq0A4_43 Z326));
static void Z352 ARGS ((Zq0A4_43 Z326));
static void Z355 ARGS ((Zq0A4_43 Z326));
static void Z364 ARGS ((Zq0A4_43 Z326));
static void Z365 ARGS ((Zq0A4_43 Z326));
static void Z366 ARGS ((Zq0A4_43 Z326));
static void Z370 ARGS ((Zq0A4_43 Z326));
static void Z377 ARGS ((Zq0A4_43 Z326));
static void Z379 ARGS ((Zq0A4_43 Z326));
static void Z381 ARGS ((Zq0A4_43 Z326));
static void Z385 ARGS ((Zq0A4_43 Z326));
static void Z386 ARGS ((Zq0A4_43 Z326));
static void Z388 ARGS ((Zq0A4_43 Z326));
static void Z391 ARGS ((Zq0A4_43 Z326));
static void Z392 ARGS ((Zq0A4_43 Z326));
static void Z393 ARGS ((Zq0A4_43 Z326));
static void Z394 ARGS ((Zq0A4_43 Z326));
static void Z395 ARGS ((Zq0A4_43 Z326));
static void Z396 ARGS ((Zq0A4_43 Z326));
static void Z399 ARGS ((Zq0A4_43 Z326));
static void Z400 ARGS ((Zq0A4_43 Z326));
static void Z401 ARGS ((Zq0A4_43 Z326));
static void Z403 ARGS ((Zq0A4_43 Z326));
static void Z407 ARGS ((Zq0A4_43 Z326, BOOLEAN Z330));
static void Z408 ARGS ((Zq0A4_43 Z326, BOOLEAN Z330));
static void Z409 ARGS ((Zq0A4_43 Z326, BOOLEAN Z330));
static void Z410 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z411 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z412 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z413 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z414 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z415 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z416 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z417 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z418 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z419 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z420 ARGS ((Zq0A4_43 Z326, BOOLEAN Z331));
static void Z421 ARGS ((Zq0A4_43 Z326));
static void Z425 ARGS ((Zq0A4_43 Z326));
static void Z426 ARGS ((Zq0A4_43 Z326));
static void Z427 ARGS ((Zq0A4_43 Z326));
static void Z429 ARGS ((Zq0A4_43 Z326));
static void Z430 ARGS ((Zq0A4_43 Z326));
static void Z431 ARGS ((Zq0A4_43 Z326));
static void Z433 ARGS ((Zq0A4_43 Z326));
static void Z434 ARGS ((Zq0A4_43 Z326));
static void Z435 ARGS ((Zq0A4_43 Z326));
static void Z437 ARGS ((Zq0A4_43 Z326));
static void Z438 ARGS ((Zq0A4_43 Z326));
static void Z439 ARGS ((Zq0A4_43 Z326));
static void Z441 ARGS ((Zq0A4_43 Z326));
static void Z442 ARGS ((Zq0A4_43 Z326));
static void Z443 ARGS ((Zq0A4_43 Z326));
static void Z448 ARGS ((Zq0A4_43 Z326));
static void Z449 ARGS ((Zq0A4_43 Z326));
static void Z450 ARGS ((Zq0A4_43 Z326));
static void Z451 ARGS ((Zq0A4_43 Z326));
static void Z452 ARGS ((Zq0A4_43 Z326));
static void Z453 ARGS ((Zq0A4_43 Z326));
static void Z454 ARGS ((Zq0A4_43 Z326));
static void Z455 ARGS ((Zq0A4_43 Z326));
static void Z456 ARGS ((Zq0A4_43 Z326));
static void Z458 ARGS ((Zq0A4_43 Z326));
static void Z459 ARGS ((Zq0A4_43 Z326));
static void Z460 ARGS ((Zq0A4_43 Z326));
static void Z461 ARGS ((Zq0A4_43 Z326));
static void Z462 ARGS ((Zq0A4_43 Z326));
static void Z463 ARGS ((Zq0A4_43 Z326));
static void Z464 ARGS ((Zq0A4_43 Z326));
static void Z465 ARGS ((Zq0A4_43 Z326));
static void Z466 ARGS ((Zq0A4_43 Z326));
static void Z467 ARGS ((Zq0A4_43 Z326));
static INTEGER Z468 ARGS ((Zq0A4_43 Z326));
static INTEGER Z469 ARGS ((Zq0A4_43 Z326));
static INTEGER Z470 ARGS ((Zq0A4_43 Z326));
static INTEGER Z471 ARGS ((Zq0A4_43 Z326));
static INTEGER Z472 ARGS ((Zq0A4_43 Z326));
static INTEGER Z473 ARGS ((Zq0A4_43 Z326));
static INTEGER Z474 ARGS ((Zq0A4_43 Z326));
static INTEGER Z475 ARGS ((Zq0A4_43 Z326));
static INTEGER Z476 ARGS ((Zq0A4_43 Z326));
static INTEGER Z477 ARGS ((Zq0A4_43 Z326));
static INTEGER Z478 ARGS ((Zq0A4_43 Z326));
static INTEGER Z479 ARGS ((Zq0A4_43 Z326));
static INTEGER Z480 ARGS ((Zq0A4_43 Z326));
static INTEGER Z481 ARGS ((Zq0A4_43 Z326));
static INTEGER Z482 ARGS ((Zq0A4_43 Z326));
static INTEGER Z483 ARGS ((Zq0A4_43 Z326));
static INTEGER Z484 ARGS ((Zq0A4_43 Z326));
static Z271 Z485 ARGS ((Zq0A4_43 Z326));
static void Z502 ARGS ((INTEGER Z214, CHAR Z503[], LONGCARD O_3, CHAR Z504[], LONGCARD O_2));
static CARDINAL Z505, Z506, Z507;
static BOOLEAN Z508 ARGS ((Z272 *Z509, SHORTCARD Z510));
static void Z511 ARGS ((Z272 *Z509, SHORTCARD Z510));
static void Z512 ARGS ((Z272 *Z509, SHORTCARD Z510));
static void Z513 ARGS ((CARDINAL Z514));
static void Z515 ARGS ((INTEGER Z514));

static void Z212
 ARGS ((void))
{
if (Zq0A4_1 != Zfb3DLQ_1) {
Z213();
Zfb3DLQ_7(Z203, Zq0A4_1);
} else {
ZfM_29(Z203, (STRING)"Scanner", 7L);
}
}

static void Z213
 ARGS ((void))
{
INTEGER Z214;

{
LONGINT B_1 = 1, B_2 = Z204;

if (B_1 <= B_2)
for (Z214 = B_1;; Z214 += 1) {
ZfM_29(Z203, (STRING)"  ", 2L);
if (Z214 >= B_2) break;
}
}
}

static void Z215
# ifdef HAVE_ARGS
(INTEGER Z216, ZpmCQ_4 Z217)
# else
(Z216, Z217)
INTEGER Z216;
ZpmCQ_4 Z217;
# endif
{
ZpmCQ_4 Z218;
Zfb3DLQ_0 Z219;

if (Z216 == ZggD3B_0) {
ZpmCQ_5(&Z218, ZpmCQ_16(&Z217));
ZpmCQ_30(&Z218, Z217);
ZpmCQ_14(&Z218, (LONGCARD)Zpky9FDA_2);
if (!ZpmCQ_26(Z218)) {
for (;;) {
Z219 = ZpmCQ_20(&Z218);
ZfM_29(Z203, (STRING)"(xxToken = ", 11L);
ZfM_25(Z203, ZggD3B_6(Z219), 0L);
ZfM_29(Z203, (STRING)" (* ", 4L);
ZggD3B_19(Z203, Z219);
ZfM_29(Z203, (STRING)" *))", 4L);
if (ZpmCQ_26(Z218)) {
goto EXIT_1;
}
ZfM_29(Z203, (STRING)" OR ", 4L);
} EXIT_1:;
}
ZpmCQ_7(&Z218);
} else {
ZfM_29(Z203, (STRING)"(", 1L);
ZfM_25(Z203, Z216 % Z199, 0L);
ZfM_29(Z203, (STRING)" IN xxVerticalSet", 17L);
ZfM_25(Z203, Z216 / Z199, 0L);
ZfM_29(Z203, (STRING)" [xxToken]", 10L);
if (FALSE) {
ZfM_29(Z203, (STRING)" (* ", 4L);
ZggD3B_17(Z203, Z216);
ZfM_29(Z203, (STRING)" *)", 3L);
}
ZfM_29(Z203, (STRING)")", 1L);
}
}

static void Z220
# ifdef HAVE_ARGS
(INTEGER Z221, INTEGER Z222)
# else
(Z221, Z222)
INTEGER Z221, Z222;
# endif
{
if (Z222 == ZggD3B_0) {
ZfM_29(Z203, (STRING)"xxUnexpected (", 14L);
ZfM_25(Z203, Z221, 0L);
ZfM_29(Z203, (STRING)", xxGlobalRecoverySet);", 23L);
if (FALSE) {
ZfM_29(Z203, (STRING)"(* ", 3L);
ZggD3B_18(Z203, Z221);
ZfM_29(Z203, (STRING)" *)", 3L);
ZfM_33(Z203);
} else {
ZfM_33(Z203);
}
} else {
Z213();
ZfM_29(Z203, (STRING)"xxExpected (", 12L);
ZfM_25(Z203, Z222, 0L);
ZfM_29(Z203, (STRING)", ", 2L);
ZfM_25(Z203, Z221, 0L);
ZfM_29(Z203, (STRING)", xxGlobalRecoverySet);", 23L);
if (FALSE) {
ZfM_29(Z203, (STRING)"(* ", 3L);
ZggD3B_18(Z203, Z222);
ZfM_29(Z203, (STRING)" / ", 3L);
ZggD3B_18(Z203, Z221);
ZfM_29(Z203, (STRING)" *)", 3L);
ZfM_33(Z203);
} else {
ZfM_33(Z203);
}
}
}

static void Z223
# ifdef HAVE_ARGS
(ZpmCQ_4 Z217)
# else
(Z217)
ZpmCQ_4 Z217;
# endif
{
ZpmCQ_4 Z218;
Zfb3DLQ_0 Z219;

ZpmCQ_5(&Z218, ZpmCQ_16(&Z217));
ZpmCQ_30(&Z218, Z217);
Z213();
ZfM_29(Z203, (STRING)"| ", 2L);
if (!ZpmCQ_26(Z218)) {
for (;;) {
Z219 = ZpmCQ_20(&Z218);
ZfM_25(Z203, ZggD3B_6(Z219), 0L);
ZfM_29(Z203, (STRING)" (* ", 4L);
ZggD3B_19(Z203, Z219);
ZfM_29(Z203, (STRING)" *)", 3L);
if (ZpmCQ_26(Z218)) {
goto EXIT_2;
}
ZfM_29(Z203, (STRING)", ", 2L);
} EXIT_2:;
}
ZfM_29(Z203, (STRING)":", 1L);
ZfM_33(Z203);
ZpmCQ_7(&Z218);
}

static void Z228
# ifdef HAVE_ARGS
(INTEGER Z229[], LONGCARD O_1)
# else
(Z229, O_1)
INTEGER Z229[];
LONGCARD O_1;
# endif
{
Zfb3DLQ_0 Z219;

{
SHORTCARD B_3 = 0, B_4 = Zqjx8B_0;

if (B_3 <= B_4)
for (Z219 = B_3;; Z219 += 1) {
Z229[Z219] = 0;
if (Z219 >= B_4) break;
}
}
}

static void Z230
 ARGS ((void))
{
Zfb3DLQ_0 Z219;
INTEGER Z214, Z231;

{
SHORTCARD B_5 = 0, B_6 = Zqjx8B_0;

if (B_5 <= B_6)
for (Z219 = B_5;; Z219 += 1) {
Z231 = Z226->A[Z219];
if (Z231 > 0) {
Z213();
{
LONGINT B_7 = 1, B_8 = Z231 - 1;

if (B_7 <= B_8)
for (Z214 = B_7;; Z214 += 1) {
Zfb3DLQ_7(Z203, Z219);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)", ", 2L);
if (Z214 >= B_8) break;
}
}
Zfb3DLQ_7(Z203, Z219);
ZfM_25(Z203, Z231, 0L);
ZfM_29(Z203, (STRING)": ", 2L);
if (Zq7SFB_4(Z219)) {
Z212();
ZfM_29(Z203, (STRING)".tScanAttribute", 15L);
} else {
ZfM_29(Z203, (STRING)"tParsAttribute", 14L);
}
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
}
if (Z219 >= B_6) break;
}
}
}

static void Z232
 ARGS ((void))
{
Zmfy8_0 Z233;
INTEGER Z214, Z234, Z235;
ZpmCQ_4 Z217;

Zmfy8_4(&Z233, Z203);
ZpmCQ_5(&Z217, (LONGCARD)ZggD3B_12());
{
LONGINT B_9 = 0, B_10 = ZggD3B_1;

if (B_9 <= B_10)
for (Z214 = B_9;; Z214 += 1) {
ZggD3B_15(Z214, &Z217);
Z235 = 0;
{
LONGINT B_11 = 0, B_12 = ZggD3B_12();

if (B_11 <= B_12)
for (Z234 = B_11;; Z234 += 1) {
if (ZpmCQ_25((LONGCARD)Z234, &Z217)) {
INC(Z235);
}
if (Z234 >= B_12) break;
}
}
Zmfy8_6(Z233, (LONGCARD)Z235);
{
LONGINT B_13 = 0, B_14 = ZggD3B_12();

if (B_13 <= B_14)
for (Z234 = B_13;; Z234 += 1) {
if (ZpmCQ_25((LONGCARD)Z234, &Z217)) {
Zmfy8_6(Z233, (LONGCARD)Z234);
}
if (Z234 >= B_14) break;
}
}
if (Z214 >= B_10) break;
}
}
ZpmCQ_7(&Z217);
Zmfy8_8(&Z233);
}

static void Z236
# ifdef HAVE_ARGS
(INTEGER Z237)
# else
(Z237)
INTEGER Z237;
# endif
{
BITSET Z238;
Zmfy8_0 Z233;
INTEGER Z214, Z234, Z235;
struct S_32 Z239;

Zmfy8_4(&Z233, Z203);
for (Z214 = 0; Z214 <= Z199 - 1; Z214 += 1) {
ZpmCQ_5(&Z239.A[Z214], (LONGCARD)ZggD3B_12());
}
for (Z214 = 0; Z214 <= Z199 - 1; Z214 += 1) {
Z234 = Z237 * Z199 + Z214;
if (Z234 <= ZggD3B_2) {
ZggD3B_16(Z234, &Z239.A[Z214]);
}
}
{
LONGINT B_15 = 0, B_16 = ZggD3B_12();

if (B_15 <= B_16)
for (Z214 = B_15;; Z214 += 1) {
Z238 = 0X0L;
Z235 = 0;
for (Z234 = 0; Z234 <= Z199 - 1; Z234 += 1) {
if (ZpmCQ_25((LONGCARD)Z214, &Z239.A[Z234])) {
INCL(Z238, Z234);
INC(Z235);
}
}
Zmfy8_6(Z233, (LONGCARD)Z235);
for (Z234 = 0; Z234 <= Z199 - 1; Z234 += 1) {
if (IN(Z234, Z238)) {
Zmfy8_6(Z233, (LONGCARD)Z234);
}
}
if (Z214 >= B_16) break;
}
}
for (Z214 = 0; Z214 <= Z199 - 1; Z214 += 1) {
ZpmCQ_7(&Z239.A[Z214]);
}
Zmfy8_8(&Z233);
}

void ZggD3g4_0
 ARGS ((void))
{
ZfM_3 Z203;

Zfb3DLQ_3(Zq0A4_2, &Z209);
Zp1PEAFD_13(Z202, 6L, &Z210);
Zp1PEAFD_5(&Z209, &Z210);
Zp1PEAFD_6(&Z209, '\0');
Zp1PEAFD_14(&Z209, Z211.A, 257L);
Z203 = ZfM_20(Z211.A, 257L);
if (Z203 < 0) {
ZblNKKO_47((STRING)"cannot open file", 16L, (LONGCARD)ZblNKKO_14, ZmtLFGGBG_1, (LONGCARD)ZblNKKO_32, ADR (Z211));
}
Z213();
ZfM_29(Z203, (STRING)"MODULE ", 7L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)"Drv;", 4L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"FROM ", 5L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)"	IMPORT ", 8L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)", Close", 7L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"FROM IO		IMPORT CloseIO;", 24L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"BEGIN", 5L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"   IF ", 6L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)" () = 0 THEN END;", 17L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"   Close", 8L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"   CloseIO;", 11L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"END ", 4L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)"Drv.", 4L);
ZfM_33(Z203);
ZfM_21(Z203);
}

static void Z242
 ARGS ((void))
{
ZpmCQ_4 Z246, Z247;
CARDINAL Z248, Z249, Z250, Z214;
Zp1PEAFD_2 Z251, Z252, Z253;
Zfb3DLQ_0 Z254;
struct S_30 Z148;
CHAR Z255;
struct S_31 Z256;
SHORTCARD Z257;
INTEGER Z258;
Zfb3DLQ_0 Z259;

Z248 = Zqjx8B_0 + (CARDINAL)ZggD3B_12();
ZpmCQ_5(&Z246, Z248);
ZpmCQ_5(&Z247, 127L);
for (Z255 = 'A'; Z255 <= 'Z'; Z255 += 1) {
ZpmCQ_13(&Z247, ORD(Z255));
}
for (Z255 = 'a'; Z255 <= 'z'; Z255 += 1) {
ZpmCQ_13(&Z247, ORD(Z255));
}
for (Z255 = '0'; Z255 <= '9'; Z255 += 1) {
ZpmCQ_13(&Z247, ORD(Z255));
}
ZpmCQ_13(&Z247, ORD('_'));
Z213();
ZfM_29(Z203, (STRING)"CONST", 5L);
ZfM_33(Z203);
{
LONGINT B_17 = 0, B_18 = ZggD3B_12();

if (B_17 <= B_18)
for (Z258 = B_17;; Z258 += 1) {
Z259 = ZggD3B_7(Z258);
if (Z259 != Zpky9FDA_4) {
Zfb3DLQ_3(Z259, &Z251);
Z249 = 1;
Z250 = Zp1PEAFD_7(&Z251);
Z255 = Zp1PEAFD_12(&Z251, 1);
if (Z255 == '\'' || Z255 == '"') {
Z249 = 2;
DEC(Z250);
}
Z257 = Z243;
Zp1PEAFD_13(ZehCfg728_9.A, 64L, &Z252);
{
LONGCARD B_19 = Z249, B_20 = Z250;

if (B_19 <= B_20)
for (Z214 = B_19;; Z214 += 1) {
Z255 = Zp1PEAFD_12(&Z251, (Zp1PEAFD_1)Z214);
if (ORD(Z255) >= 128) {
if (Z257 != Z243) {
Zp1PEAFD_6(&Z252, '_');
}
Zp1PEAFD_6(&Z252, Z241.A[ORD(Z255) / 16]);
Zp1PEAFD_6(&Z252, Z241.A[ORD(Z255) % 16]);
Z257 = Z245;
} else if (ZpmCQ_25(ORD(Z255), &Z247)) {
if (Z257 == Z245) {
Zp1PEAFD_6(&Z252, '_');
}
Zp1PEAFD_6(&Z252, Z255);
Z257 = Z244;
} else if (Z255 == '-') {
if (Z257 == Z244) {
Zp1PEAFD_6(&Z252, '_');
} else {
if (Z257 != Z243) {
Zp1PEAFD_6(&Z252, '_');
}
Zp1PEAFD_13((STRING)"minus", 5L, &Z253);
Zp1PEAFD_5(&Z252, &Z253);
Z257 = Z245;
}
} else {
switch (Z255) {
case CHR(0):;
(void) strncpy ((char *)Z256.A, "NUL", sizeof (Z256.A));
break;
case CHR(1):;
(void) strncpy ((char *)Z256.A, "SOH", sizeof (Z256.A));
break;
case CHR(2):;
(void) strncpy ((char *)Z256.A, "STX", sizeof (Z256.A));
break;
case CHR(3):;
(void) strncpy ((char *)Z256.A, "ETX", sizeof (Z256.A));
break;
case CHR(4):;
(void) strncpy ((char *)Z256.A, "EOT", sizeof (Z256.A));
break;
case CHR(5):;
(void) strncpy ((char *)Z256.A, "ENQ", sizeof (Z256.A));
break;
case CHR(6):;
(void) strncpy ((char *)Z256.A, "ACK", sizeof (Z256.A));
break;
case CHR(7):;
(void) strncpy ((char *)Z256.A, "BEL", sizeof (Z256.A));
break;
case CHR(8):;
(void) strncpy ((char *)Z256.A, "BS", sizeof (Z256.A));
break;
case CHR(9):;
(void) strncpy ((char *)Z256.A, "HT", sizeof (Z256.A));
break;
case CHR(10):;
(void) strncpy ((char *)Z256.A, "LF", sizeof (Z256.A));
break;
case CHR(11):;
(void) strncpy ((char *)Z256.A, "VT", sizeof (Z256.A));
break;
case CHR(12):;
(void) strncpy ((char *)Z256.A, "FF", sizeof (Z256.A));
break;
case CHR(13):;
(void) strncpy ((char *)Z256.A, "CR", sizeof (Z256.A));
break;
case CHR(14):;
(void) strncpy ((char *)Z256.A, "SO", sizeof (Z256.A));
break;
case CHR(15):;
(void) strncpy ((char *)Z256.A, "SI", sizeof (Z256.A));
break;
case CHR(16):;
(void) strncpy ((char *)Z256.A, "DLE", sizeof (Z256.A));
break;
case CHR(17):;
(void) strncpy ((char *)Z256.A, "DC1", sizeof (Z256.A));
break;
case CHR(18):;
(void) strncpy ((char *)Z256.A, "DC2", sizeof (Z256.A));
break;
case CHR(19):;
(void) strncpy ((char *)Z256.A, "DC3", sizeof (Z256.A));
break;
case CHR(20):;
(void) strncpy ((char *)Z256.A, "DC4", sizeof (Z256.A));
break;
case CHR(21):;
(void) strncpy ((char *)Z256.A, "NAK", sizeof (Z256.A));
break;
case CHR(22):;
(void) strncpy ((char *)Z256.A, "SYN", sizeof (Z256.A));
break;
case CHR(23):;
(void) strncpy ((char *)Z256.A, "ETB", sizeof (Z256.A));
break;
case CHR(24):;
(void) strncpy ((char *)Z256.A, "CAN", sizeof (Z256.A));
break;
case CHR(25):;
(void) strncpy ((char *)Z256.A, "EM", sizeof (Z256.A));
break;
case CHR(26):;
(void) strncpy ((char *)Z256.A, "SUB", sizeof (Z256.A));
break;
case CHR(27):;
(void) strncpy ((char *)Z256.A, "ESC", sizeof (Z256.A));
break;
case CHR(28):;
(void) strncpy ((char *)Z256.A, "FS", sizeof (Z256.A));
break;
case CHR(29):;
(void) strncpy ((char *)Z256.A, "GS", sizeof (Z256.A));
break;
case CHR(30):;
(void) strncpy ((char *)Z256.A, "RS", sizeof (Z256.A));
break;
case CHR(31):;
(void) strncpy ((char *)Z256.A, "US", sizeof (Z256.A));
break;
case ' ':;
(void) strncpy ((char *)Z256.A, "space", sizeof (Z256.A));
break;
case '!':;
(void) strncpy ((char *)Z256.A, "exclamation_mark", sizeof (Z256.A));
break;
case '"':;
(void) strncpy ((char *)Z256.A, "double_quote", sizeof (Z256.A));
break;
case '#':;
(void) strncpy ((char *)Z256.A, "hash_sign", sizeof (Z256.A));
break;
case '$':;
(void) strncpy ((char *)Z256.A, "dollar", sizeof (Z256.A));
break;
case '%':;
(void) strncpy ((char *)Z256.A, "percent", sizeof (Z256.A));
break;
case '&':;
(void) strncpy ((char *)Z256.A, "ampersand", sizeof (Z256.A));
break;
case '\'':;
(void) strncpy ((char *)Z256.A, "quote", sizeof (Z256.A));
break;
case '(':;
(void) strncpy ((char *)Z256.A, "left_parentheses", sizeof (Z256.A));
break;
case ')':;
(void) strncpy ((char *)Z256.A, "right_parentheses", sizeof (Z256.A));
break;
case '*':;
(void) strncpy ((char *)Z256.A, "asterisk", sizeof (Z256.A));
break;
case '+':;
(void) strncpy ((char *)Z256.A, "plus", sizeof (Z256.A));
break;
case ',':;
(void) strncpy ((char *)Z256.A, "comma", sizeof (Z256.A));
break;
case '.':;
(void) strncpy ((char *)Z256.A, "dot", sizeof (Z256.A));
break;
case '/':;
(void) strncpy ((char *)Z256.A, "slash", sizeof (Z256.A));
break;
case ':':;
(void) strncpy ((char *)Z256.A, "colon", sizeof (Z256.A));
break;
case ';':;
(void) strncpy ((char *)Z256.A, "semicolon", sizeof (Z256.A));
break;
case '<':;
(void) strncpy ((char *)Z256.A, "less", sizeof (Z256.A));
break;
case '=':;
(void) strncpy ((char *)Z256.A, "equal", sizeof (Z256.A));
break;
case '>':;
(void) strncpy ((char *)Z256.A, "greater", sizeof (Z256.A));
break;
case '?':;
(void) strncpy ((char *)Z256.A, "question_mark", sizeof (Z256.A));
break;
case '@':;
(void) strncpy ((char *)Z256.A, "at_sign", sizeof (Z256.A));
break;
case '[':;
(void) strncpy ((char *)Z256.A, "left_bracket", sizeof (Z256.A));
break;
case '\\':;
(void) strncpy ((char *)Z256.A, "backslash", sizeof (Z256.A));
break;
case ']':;
(void) strncpy ((char *)Z256.A, "right_bracket", sizeof (Z256.A));
break;
case '^':;
(void) strncpy ((char *)Z256.A, "uparrow", sizeof (Z256.A));
break;
case '`':;
(void) strncpy ((char *)Z256.A, "backquote", sizeof (Z256.A));
break;
case '{':;
(void) strncpy ((char *)Z256.A, "left_curly", sizeof (Z256.A));
break;
case '|':;
(void) strncpy ((char *)Z256.A, "bar", sizeof (Z256.A));
break;
case '}':;
(void) strncpy ((char *)Z256.A, "right_curly", sizeof (Z256.A));
break;
case '~':;
(void) strncpy ((char *)Z256.A, "tilde", sizeof (Z256.A));
break;
case CHR(127):;
(void) strncpy ((char *)Z256.A, "DEL", sizeof (Z256.A));
break;
}
if (Z257 != Z243) {
Zp1PEAFD_6(&Z252, '_');
}
Zp1PEAFD_13(Z256.A, 32L, &Z253);
Zp1PEAFD_5(&Z252, &Z253);
Z257 = Z245;
}
if (Z214 >= B_20) break;
}
}
for (;;) {
Z254 = Zfb3DLQ_2(&Z252);
if (Z254 > Z248) {
INC1(Z248, ZggD3B_12());
ZpmCQ_6(&Z246, Z248);
}
if (!ZpmCQ_25((LONGCARD)Z254, &Z246)) {
goto EXIT_3;
}
Zp1PEAFD_6(&Z252, '_');
} EXIT_3:;
ZpmCQ_13(&Z246, (LONGCARD)Z254);
Zp1PEAFD_14(&Z252, Z148.A, 256L);
Z213();
ZfM_29(Z203, (STRING)"  ", 2L);
ZfM_29(Z203, Z148.A, 256L);
ZfM_29(Z203, (STRING)"	= ", 3L);
ZfM_25(Z203, Z258, 0L);
ZfM_29(Z203, (STRING)";	(* ", 5L);
Zfb3DLQ_7(Z203, Z259);
ZfM_29(Z203, (STRING)" *)", 3L);
ZfM_33(Z203);
}
if (Z258 >= B_18) break;
}
}
Z213();
ZfM_33(Z203);
ZpmCQ_7(&Z246);
ZpmCQ_7(&Z247);
}

static ADDRESS Z320
 ARGS ((void))
{
Z267 Z321;
ADDRESS Z322;

if (PTRDIFF(Z319, Z318) < sizeof (Z293)) {
Z321 = Z317;
Z317 = (Z267)ZDtgCFKU_1((LONGINT)sizeof (Z268));
Z317->Y0 = Z321;
Z318 = ADR (Z317->Y1);
Z319 = Z318 + Z266;
}
Z322 = Z318;
INC1(Z318, (CARDINAL)sizeof (Z293));
return Z322;
}

static void Z324
 ARGS ((void))
{
Z267 Z321;

while (Z317 != NIL) {
Z321 = Z317;
Z317 = Z317->Y0;
ZDtgCFKU_2((LONGINT)sizeof (Z268), (ADDRESS)Z321);
}
Z318 = (ADDRESS)NIL;
Z319 = (ADDRESS)NIL;
}

static void Z294
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y0.Y1)(Z326);
}

static void Z297
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y1.Y1)(Z326);
}

static void Z298
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y2.Y1)(Z326);
}

static void Z299
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y3.Y1)(Z326);
}

static void Z300
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y4.Y1)(Z326);
}

static void Z301
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z330)
# else
(Z326, Z330)
Zq0A4_43 Z326;
BOOLEAN Z330;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y5.Y1)(Z326, Z330);
}

static void Z302
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y6.Y1)(Z326, Z331);
}

static void Z303
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y7.Y1)(Z326);
}

static void Z304
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y8.Y1)(Z326);
}

static void Z305
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y9.Y1)(Z326);
}

static void Z306
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y10.Y1)(Z326);
}

static void Z307
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y11.Y1)(Z326);
}

static void Z308
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y12.Y1)(Z326);
}

static void Z309
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y13.Y1)(Z326);
}

static void Z310
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y14.Y1)(Z326);
}

static void Z311
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y15.Y1)(Z326);
}

static void Z312
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
(*Z327->Y16.Y1)(Z326);
}

static void Z332
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CODE is not defined for this tree", 42L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z335
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeDef is not defined for this tree", 45L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z336
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeImp is not defined for this tree", 45L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z337
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeRules is not defined for this tree", 47L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z338
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeAltCase is not defined for this tree", 49L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z339
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z330)
# else
(Z326, Z330)
Zq0A4_43 Z326;
BOOLEAN Z330;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeAltIf is not defined for this tree", 47L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z340
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function SetNumbers is not defined for this tree", 48L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z341
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeExport is not defined for this tree", 48L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z342
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeGlobal is not defined for this tree", 48L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z343
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeLocal is not defined for this tree", 47L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z344
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeBegin is not defined for this tree", 47L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z345
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeClose is not defined for this tree", 47L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z346
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeCodes is not defined for this tree", 47L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z347
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function CodeCodes2 is not defined for this tree", 48L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z348
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function Print is not defined for this tree", 43L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z349
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function PrintParent1 is not defined for this tree", 50L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z350
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29((ZDz6VQCC_4)ZfM_2, (STRING)"Function PrintParent2 is not defined for this tree", 50L);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}

static void Z351
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
if (ZehCfg728_1) {
Z297(Z326);
}
if (ZehCfg728_2) {
Z298(Z326);
}
}

static void Z352
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Zfb3DLQ_3(Zq0A4_2, &Z209);
Zp1PEAFD_13(Z200, 3L, &Z210);
Zp1PEAFD_5(&Z209, &Z210);
Zp1PEAFD_6(&Z209, '\0');
Zp1PEAFD_14(&Z209, Z211.A, 257L);
Z203 = ZfM_20(Z211.A, 257L);
if (Z203 < 0) {
ZblNKKO_47((STRING)"cannot open file", 16L, (LONGCARD)ZblNKKO_14, ZmtLFGGBG_1, (LONGCARD)ZblNKKO_32, ADR (Z211));
}
Z213();
ZfM_29(Z203, (STRING)"DEFINITION MODULE ", 18L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z303(Z326->U_1.V_3.Y2.Y1);
if (!Z205) {
Z213();
ZfM_29(Z203, (STRING)"IMPORT ", 7L);
Z212();
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"TYPE tParsAttribute = ", 22L);
Z212();
ZfM_29(Z203, (STRING)".tScanAttribute;", 16L);
ZfM_33(Z203);
}
Z213();
ZfM_33(Z203);
if (ZehCfg728_6) {
Z242();
}
Z213();
ZfM_29(Z203, (STRING)"VAR", 3L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  ParsAttribute	: tParsAttribute;", 33L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE ", 10L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)" (): INTEGER;", 13L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE Close", 15L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)" ();", 4L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxTokenName (Token: CARDINAL; VAR Name: ARRAY OF CHAR);", 65L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"END ", 4L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)".", 1L);
ZfM_33(Z203);
ZfM_21(Z203);
}

static void Z355
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
INTEGER Z214;
Zfb3DLQ_0 Z219;
Zfb3DLQ_0 Z356;
Zp1PEAFD_2 Z357;

Zfb3DLQ_3(Zq0A4_2, &Z209);
Zp1PEAFD_13(Z201, 3L, &Z210);
Zp1PEAFD_5(&Z209, &Z210);
Zp1PEAFD_6(&Z209, '\0');
Zp1PEAFD_14(&Z209, Z211.A, 257L);
Z203 = ZfM_20(Z211.A, 257L);
if (Z203 < 0) {
ZblNKKO_47((STRING)"cannot open file", 16L, (LONGCARD)ZblNKKO_14, ZmtLFGGBG_1, (LONGCARD)ZblNKKO_32, ADR (Z211));
}
Z213();
ZfM_29(Z203, (STRING)"IMPLEMENTATION MODULE ", 22L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"IMPORT Pack, Position, Errors, ", 31L);
Z212();
ZfM_29(Z203, (STRING)", Strings, SYSTEM;", 18L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z304(Z326->U_1.V_3.Y2.Y1);
Z207 = Z326->U_1.V_3.Y2.Y1;
Z213();
ZfM_29(Z203, (STRING)"CONST xxEof = 0;", 16L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"TYPE", 4L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxtUnionPtr	= POINTER TO xxtUnion;", 36L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxtUnion	= RECORD GlobalRecoverySet: xxtUnionPtr; LocalRecoverySet: SHORTCARD; END;", 85L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxtSet	= ARRAY [0..", 21L);
ZfM_25(Z203, ZggD3B_12() / Z199, 0L);
ZfM_29(Z203, (STRING)"] OF BITSET;", 12L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"VAR", 3L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxToken		: SHORTCARD;", 23L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxErrorCount		: INTEGER;", 26L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxIsRepairMode	: BOOLEAN;", 27L);
ZfM_33(Z203);
if (ZggD3B_1 == ZggD3B_0) {
Z213();
ZfM_29(Z203, (STRING)"  xxHorizontalSet	: ARRAY [0..0] OF xxtSet;", 43L);
ZfM_33(Z203);
} else {
Z213();
ZfM_29(Z203, (STRING)"  xxHorizontalSet	: ARRAY [0..", 30L);
ZfM_25(Z203, ZggD3B_1, 0L);
ZfM_29(Z203, (STRING)"] OF xxtSet;", 12L);
ZfM_33(Z203);
}
{
LONGINT B_21 = 0, B_22 = ZggD3B_2 / Z199;

if (B_21 <= B_22)
for (Z214 = B_21;; Z214 += 1) {
Z213();
ZfM_29(Z203, (STRING)"  xxVerticalSet", 15L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)"	: ARRAY [0..", 13L);
ZfM_25(Z203, ZggD3B_12(), 0L);
ZfM_29(Z203, (STRING)"] OF BITSET;", 12L);
ZfM_33(Z203);
if (Z214 >= B_22) break;
}
}
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxTokenName (Token: CARDINAL; VAR Name: ARRAY OF CHAR);", 65L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  PROCEDURE Copy (Source: ARRAY OF CHAR; VAR Target: ARRAY OF CHAR);", 68L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    VAR i, j: CARDINAL;", 23L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    BEGIN", 9L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      IF HIGH (Source) < HIGH (Target)", 38L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      THEN j := HIGH (Source); ELSE j := HIGH (Target); END;", 60L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      FOR i := 0 TO j DO Target [i] := Source [i]; END;", 55L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      IF HIGH (Target) > j THEN Target [j + 1] := CHR (0); END;", 63L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END Copy;", 13L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    CASE Token OF", 17L);
ZfM_33(Z203);
{
LONGINT B_23 = 0, B_24 = ZggD3B_12();

if (B_23 <= B_24)
for (Z214 = B_23;; Z214 += 1) {
Z219 = ZggD3B_7(Z214);
if (Z219 != Zpky9FDA_4) {
Z356 = ZggD3B_8(Z214);
Zfb3DLQ_3(Z356, &Z357);
if (Zp1PEAFD_12(&Z357, 1) == '\'') {
Z213();
ZfM_29(Z203, (STRING)"    | ", 6L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)": Copy (", 8L);
Zfb3DLQ_7(Z203, Z356);
ZfM_29(Z203, (STRING)", Name);", 8L);
ZfM_33(Z203);
} else if (Zp1PEAFD_12(&Z357, 1) == '"') {
Z213();
ZfM_29(Z203, (STRING)"    | ", 6L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)": Copy (", 8L);
Zfb3DLQ_7(Z203, Z356);
ZfM_29(Z203, (STRING)", Name);", 8L);
ZfM_33(Z203);
} else {
Z213();
ZfM_29(Z203, (STRING)"    | ", 6L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)": Copy ('", 9L);
Zfb3DLQ_7(Z203, Z356);
ZfM_29(Z203, (STRING)"', Name);", 9L);
ZfM_33(Z203);
}
}
if (Z214 >= B_24) break;
}
}
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxTokenName;", 18L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE ", 10L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)" (): INTEGER;", 13L);
ZfM_33(Z203);
INC(Z204);
Z213();
ZfM_29(Z203, (STRING)"BEGIN", 5L);
ZfM_33(Z203);
INC(Z204);
Z213();
ZfM_29(Z203, (STRING)"xxErrorCount := 0;", 18L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"Begin", 5L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"xxToken := ", 11L);
Z212();
ZfM_29(Z203, (STRING)".GetToken (); xxIsRepairMode := FALSE;", 38L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"yy", 2L);
Zfb3DLQ_7(Z203, Z326->U_1.V_3.Y2.Y3->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y2->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)" (ParsAttribute, NIL);", 22L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"IF xxToken # xxEof THEN xxRecoveryLiteral (xxEof, ", 50L);
ZfM_25(Z203, ZggD3B_3, 0L);
ZfM_29(Z203, (STRING)", NIL); END;", 12L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"RETURN xxErrorCount;", 20L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END ", 4L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxIsElement (VAR Set: xxtSet; Element: SHORTCARD): BOOLEAN;", 69L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    RETURN Element MOD ", 23L);
ZfM_25(Z203, (LONGINT)Z199, 0L);
ZfM_29(Z203, (STRING)" IN Set [Element DIV ", 21L);
ZfM_25(Z203, (LONGINT)Z199, 0L);
ZfM_29(Z203, (STRING)"];", 2L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxIsElement;", 18L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxInclElement (VAR Set: xxtSet; Element: SHORTCARD);", 62L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    INCL (Set [Element DIV ", 27L);
ZfM_25(Z203, (LONGINT)Z199, 0L);
ZfM_29(Z203, (STRING)"], Element MOD ", 15L);
ZfM_25(Z203, (LONGINT)Z199, 0L);
ZfM_29(Z203, (STRING)");", 2L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxInclElement;", 20L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxExclElement (VAR Set: xxtSet; Element: SHORTCARD);", 62L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    EXCL (Set [Element DIV ", 27L);
ZfM_25(Z203, (LONGINT)Z199, 0L);
ZfM_29(Z203, (STRING)"], Element MOD ", 15L);
ZfM_25(Z203, (LONGINT)Z199, 0L);
ZfM_29(Z203, (STRING)");", 2L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxExclElement;", 20L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxReportError;", 24L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  VAR", 5L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    TokenArray		: ARRAY [0..255] OF CHAR;", 41L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    TokenString		: Strings.tString;", 35L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    ContinueString	: Strings.tString;", 37L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    INC (xxErrorCount);", 23L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    Errors.ErrorMessage (Errors.SyntaxError, Errors.Error, ", 59L);
Z212();
ZfM_29(Z203, (STRING)".Attribute.Position);", 21L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    xxTokenName (xxToken, TokenArray);", 38L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    Strings.ArrayToString (TokenArray, TokenString);", 52L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"(* # ifdef SPELLING", 19L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    ", 4L);
Z212();
ZfM_29(Z203, (STRING)".GetWord (ContinueString);", 26L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF NOT Strings.IsEqual (TokenString, ContinueString) THEN", 61L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Strings.Append (TokenString, ' ');", 40L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Strings.Concatenate (TokenString, ContinueString);", 56L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"# endif *)", 10L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    Errors.ErrorMessageI (Errors.TokenFound, Errors.Information, ", 65L);
Z212();
ZfM_29(Z203, (STRING)".Attribute.Position, Errors.String, SYSTEM.ADR (TokenString));", 62L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxReportError;", 20L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxUnexpected (LocalRecoverySet: SHORTCARD; GlobalRecoverySet: xxtUnionPtr);", 85L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF NOT xxIsRepairMode THEN", 30L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxReportError;", 20L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxSkipTokens (LocalRecoverySet, GlobalRecoverySet);", 57L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxUnexpected;", 19L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxExpected (ExpectedSet: SHORTCARD; LocalRecoverySet: SHORTCARD; GlobalRecoverySet: xxtUnionPtr);", 107L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  VAR", 5L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    Token		: SHORTCARD;", 23L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    TokenArray		: ARRAY [0..255] OF CHAR;", 41L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    TokenString		: Strings.tString;", 35L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    ContinueString	: Strings.tString;", 37L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF NOT xxIsRepairMode THEN", 30L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxReportError;", 20L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Strings.AssignEmpty (ContinueString);", 43L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      FOR Token := 0 TO ", 24L);
ZfM_25(Z203, ZggD3B_12(), 0L);
ZfM_29(Z203, (STRING)" DO", 3L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"        IF xxIsElement (xxHorizontalSet [ExpectedSet], Token) THEN", 66L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"	  xxTokenName (Token, TokenArray);", 35L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"	  Strings.ArrayToString (TokenArray, TokenString);", 51L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"	  IF (Strings.Length (ContinueString) + Strings.Length (TokenString) + 1 <= Strings.cMaxStrLength) THEN", 104L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"	    Strings.Concatenate (ContinueString, TokenString);", 55L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"	    Strings.Append (ContinueString, ' ');", 42L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"	  END;", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"        END;", 12L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      END;", 10L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Errors.ErrorMessageI (Errors.ExpectedTokens, Errors.Information, ", 71L);
Z212();
ZfM_29(Z203, (STRING)".Attribute.Position, Errors.String, SYSTEM.ADR (ContinueString));", 65L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxSkipTokens (LocalRecoverySet, GlobalRecoverySet);", 57L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxExpected;", 17L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxRecoveryLiteral (Expected: SHORTCARD; LocalRecoverySet: SHORTCARD; GlobalRecoverySet: xxtUnionPtr);", 111L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  VAR", 5L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    TokenArray	: ARRAY [0..255] OF CHAR;", 40L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    TokenString	: Strings.tString;", 34L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF NOT xxIsRepairMode THEN", 30L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxReportError;", 20L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxTokenName (Expected, TokenArray);", 41L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Strings.ArrayToString (TokenArray, TokenString);", 54L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Errors.ErrorMessageI (Errors.ExpectedTokens, Errors.Information, ", 71L);
Z212();
ZfM_29(Z203, (STRING)".Attribute.Position, Errors.String, SYSTEM.ADR (TokenString));", 62L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxSkipTokens (LocalRecoverySet, GlobalRecoverySet);", 57L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF xxToken # Expected THEN", 30L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxTokenName (Expected, TokenArray);", 41L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Errors.ErrorMessageI (Errors.TokenInserted, Errors.Repair, ", 65L);
Z212();
ZfM_29(Z203, (STRING)".Attribute.Position, Errors.Array, SYSTEM.ADR (TokenArray));", 60L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    ELSE", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      IF xxToken # xxEof THEN xxToken := ", 41L);
Z212();
ZfM_29(Z203, (STRING)".GetToken (); END;", 18L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxIsRepairMode := FALSE;", 30L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxRecoveryLiteral;", 24L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxRecoveryTerminal (Expected: SHORTCARD; LocalRecoverySet: SHORTCARD; GlobalRecoverySet: xxtUnionPtr; VAR RepairAttribute: ", 133L);
Z212();
ZfM_29(Z203, (STRING)".tScanAttribute);", 17L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  VAR", 5L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    TokenArray	: ARRAY [0..255] OF CHAR;", 40L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    TokenString	: Strings.tString;", 34L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF NOT xxIsRepairMode THEN", 30L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxReportError;", 20L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxTokenName (Expected, TokenArray);", 41L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Strings.ArrayToString (TokenArray, TokenString);", 54L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Errors.ErrorMessageI (Errors.ExpectedTokens, Errors.Information, ", 71L);
Z212();
ZfM_29(Z203, (STRING)".Attribute.Position, Errors.String, SYSTEM.ADR (TokenString));", 62L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxSkipTokens (LocalRecoverySet, GlobalRecoverySet);", 57L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF xxToken # Expected THEN", 30L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxTokenName (Expected, TokenArray);", 41L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Errors.ErrorMessageI (Errors.TokenInserted, Errors.Repair, ", 65L);
Z212();
ZfM_29(Z203, (STRING)".Attribute.Position, Errors.Array, SYSTEM.ADR (TokenArray));", 60L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      ", 6L);
Z212();
ZfM_29(Z203, (STRING)".ErrorAttribute (Expected, RepairAttribute);", 44L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    ELSE", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      RepairAttribute := ", 25L);
Z212();
ZfM_29(Z203, (STRING)".Attribute;", 11L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      IF xxToken # xxEof THEN xxToken := ", 41L);
Z212();
ZfM_29(Z203, (STRING)".GetToken (); END;", 18L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxIsRepairMode := FALSE;", 30L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxRecoveryTerminal;", 25L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE xxSkipTokens (LocalRecoverySet: SHORTCARD; GlobalRecoverySet: xxtUnionPtr);", 85L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  VAR RecoverySet: xxtSet;", 26L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      TokensSkipped: BOOLEAN;", 29L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    RecoverySet := xxHorizontalSet [LocalRecoverySet];", 54L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    INCL (RecoverySet [0], xxEof);", 34L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    WHILE GlobalRecoverySet # NIL DO", 36L);
ZfM_33(Z203);
{
LONGINT B_25 = 0, B_26 = ZggD3B_12() / Z199;

if (B_25 <= B_26)
for (Z214 = B_25;; Z214 += 1) {
Z213();
ZfM_29(Z203, (STRING)"      RecoverySet [", 19L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)"] := RecoverySet [", 18L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)"] + xxHorizontalSet [GlobalRecoverySet^.LocalRecoverySet] [", 59L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)"];", 2L);
ZfM_33(Z203);
if (Z214 >= B_26) break;
}
}
Z213();
ZfM_29(Z203, (STRING)"      GlobalRecoverySet := GlobalRecoverySet^.GlobalRecoverySet;", 64L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    TokensSkipped := FALSE;", 27L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    WHILE NOT xxIsElement (RecoverySet, xxToken) DO", 51L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxToken := ", 17L);
Z212();
ZfM_29(Z203, (STRING)".GetToken ();", 13L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      TokensSkipped := TRUE;", 28L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF TokensSkipped THEN", 25L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      Errors.ErrorMessage (Errors.RestartPoint, Errors.Information, ", 68L);
Z212();
ZfM_29(Z203, (STRING)".Attribute.Position);", 21L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    xxIsRepairMode := TRUE;", 27L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END xxSkipTokens;", 19L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"VAR yyunpackindex, yyunpackcount, yyunpackset: CARDINAL;", 56L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE yyUnpackHorizontalSetHandler (value: CARDINAL);", 57L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  VAR i	: CARDINAL;", 19L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF yyunpackindex > yyunpackcount THEN", 41L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      yyunpackindex := 0;", 25L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      INC (yyunpackset);", 24L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF yyunpackindex = 0 THEN", 29L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      yyunpackcount := value;", 29L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      FOR i := 0 TO ", 20L);
ZfM_25(Z203, ZggD3B_12(), 0L);
ZfM_29(Z203, (STRING)" DO", 3L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"        xxExclElement (xxHorizontalSet [yyunpackset], i)", 56L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      END;", 10L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    ELSE", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxInclElement (xxHorizontalSet [yyunpackset], value)", 58L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    INC (yyunpackindex);", 24L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END yyUnpackHorizontalSetHandler;", 35L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
{
LONGINT B_27 = 0, B_28 = ZggD3B_2 / Z199;

if (B_27 <= B_28)
for (Z214 = B_27;; Z214 += 1) {
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE yyUnpackVerticalSet", 29L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)"Handler (value: CARDINAL);", 26L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF yyunpackindex > yyunpackcount THEN", 41L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      yyunpackindex := 0;", 25L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      INC (yyunpackset);", 24L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    IF yyunpackindex = 0 THEN", 29L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      yyunpackcount := value;", 29L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      xxVerticalSet", 19L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)" [yyunpackset] := {};", 21L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    ELSE", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"      INCL (xxVerticalSet", 25L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)" [yyunpackset], value);", 23L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    END;", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    INC (yyunpackindex);", 24L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  END yyUnpackVerticalSet", 25L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)"Handler;", 8L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
if (Z214 >= B_28) break;
}
}
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE Begin", 15L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  VAR hc: Pack.UnpackCardHandler;", 33L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z306(Z326->U_1.V_3.Y2.Y1);
Z213();
ZfM_29(Z203, (STRING)"    yyunpackset := 0; yyunpackcount := 0; yyunpackindex := 0;", 61L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    hc := yyUnpackHorizontalSetHandler;", 39L);
ZfM_33(Z203);
Z232();
{
LONGINT B_29 = 0, B_30 = ZggD3B_2 / Z199;

if (B_29 <= B_30)
for (Z214 = B_29;; Z214 += 1) {
Z213();
ZfM_29(Z203, (STRING)"    yyunpackset := 0; yyunpackcount := 0; yyunpackindex := 0;", 61L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"    hc := yyUnpackVerticalSet", 29L);
ZfM_25(Z203, Z214, 0L);
ZfM_29(Z203, (STRING)"Handler;", 8L);
ZfM_33(Z203);
Z236(Z214);
if (Z214 >= B_30) break;
}
}
Z213();
ZfM_29(Z203, (STRING)"  END Begin", 11L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE Close", 15L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  BEGIN", 7L);
ZfM_33(Z203);
Z307(Z326->U_1.V_3.Y2.Y1);
Z213();
ZfM_29(Z203, (STRING)"  END Close", 11L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
Z213();
ZfM_33(Z203);
Z225 = Zqjx8B_0 + 1;
Z227 = Zqjx8B_0 + 1;
ZarQdhNDD_0((ADDRESS *)&Z224, &Z225, (LONGINT)sizeof (INTEGER));
ZarQdhNDD_0((ADDRESS *)&Z226, &Z227, (LONGINT)sizeof (INTEGER));
Z299(Z326->U_1.V_3.Y2.Y3);
ZarQdhNDD_3((ADDRESS *)&Z224, &Z225, (LONGINT)sizeof (INTEGER));
ZarQdhNDD_3((ADDRESS *)&Z226, &Z227, (LONGINT)sizeof (INTEGER));
Z213();
ZfM_29(Z203, (STRING)"BEGIN", 5L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"END ", 4L);
Zfb3DLQ_7(Z203, Zq0A4_2);
ZfM_29(Z203, (STRING)".", 1L);
ZfM_33(Z203);
ZfM_21(Z203);
}

static void Z364
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZblNKKO_46((STRING)"CodeM2.ESTRA: no rules", 22L, (LONGCARD)ZblNKKO_16, ZmtLFGGBG_1);
}

static void Z365
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z366
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z228((*Z226).A, 1001L);
Z302(Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y4, TRUE);
Z213();
ZfM_29(Z203, (STRING)"PROCEDURE yy", 12L);
Zfb3DLQ_7(Z203, Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y2->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)" (VAR ", 6L);
Zfb3DLQ_7(Z203, Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y2->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)"0: tParsAttribute; xxGlobalRecoverySet: xxtUnionPtr);", 53L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"(* ", 3L);
Zfb3DLQ_7(Z203, Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y2->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)" : ", 3L);
Z310(Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y4);
ZfM_29(Z203, (STRING)" . *)", 5L);
ZfM_33(Z203);
INC(Z204);
Z213();
ZfM_29(Z203, (STRING)"VAR", 3L);
ZfM_33(Z203);
INC(Z204);
Z230();
if (Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y5) {
Z213();
ZfM_29(Z203, (STRING)"xxUnion: xxtUnion;", 18L);
ZfM_33(Z203);
}
Z305(Z207);
Z308(Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y3);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"BEGIN", 5L);
ZfM_33(Z203);
INC(Z204);
if (Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y5) {
Z213();
ZfM_29(Z203, (STRING)"xxUnion.GlobalRecoverySet := xxGlobalRecoverySet;", 49L);
ZfM_33(Z203);
}
Z299(Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y4);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END yy", 6L);
Zfb3DLQ_7(Z203, Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y2->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)";", 1L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_33(Z203);
Z299(Z326->U_1.V_24.Y23.Y1);
}

static void Z370
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"LOOP", 4L);
ZfM_33(Z203);
INC(Z204);
Z213();
ZfM_29(Z203, (STRING)"IF ", 3L);
Z215(Z326->U_1.V_27.Y26.Y7, Z326->U_1.V_27.Y26.Y2);
ZfM_29(Z203, (STRING)" THEN", 5L);
ZfM_33(Z203);
INC(Z204);
Z206 = FALSE;
Z299(Z326->U_1.V_27.Y26.Y11);
Z213();
ZfM_29(Z203, (STRING)"EXIT;", 5L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"ELSIF ", 6L);
Z215(Z326->U_1.V_27.Y26.Y8, Z326->U_1.V_27.Y26.Y3);
ZfM_29(Z203, (STRING)" OR xxIsRepairMode THEN EXIT; END;", 34L);
ZfM_33(Z203);
Z220(Z326->U_1.V_27.Y26.Y9, Z326->U_1.V_27.Y26.Y10);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
}

static void Z377
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"LOOP", 4L);
ZfM_33(Z203);
INC(Z204);
Z213();
ZfM_29(Z203, (STRING)"IF ", 3L);
Z215(Z326->U_1.V_28.Y27.Y7, Z326->U_1.V_28.Y27.Y2);
ZfM_29(Z203, (STRING)" THEN", 5L);
ZfM_33(Z203);
INC(Z204);
Z206 = FALSE;
Z299(Z326->U_1.V_28.Y27.Y11);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"ELSIF ", 6L);
Z215(Z326->U_1.V_28.Y27.Y8, Z326->U_1.V_28.Y27.Y3);
ZfM_29(Z203, (STRING)" OR xxIsRepairMode THEN EXIT;", 29L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"ELSE", 4L);
ZfM_33(Z203);
Z213();
Z220(Z326->U_1.V_28.Y27.Y9, Z326->U_1.V_28.Y27.Y10);
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
}

static void Z379
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"LOOP", 4L);
ZfM_33(Z203);
INC(Z204);
Z299(Z326->U_1.V_29.Y28.Y11);
Z213();
ZfM_29(Z203, (STRING)"IF NOT (", 8L);
Z215(Z326->U_1.V_29.Y28.Y7, Z326->U_1.V_29.Y28.Y2);
ZfM_29(Z203, (STRING)") THEN", 6L);
ZfM_33(Z203);
INC(Z204);
Z213();
ZfM_29(Z203, (STRING)"IF ", 3L);
Z215(Z326->U_1.V_29.Y28.Y8, Z326->U_1.V_29.Y28.Y3);
ZfM_29(Z203, (STRING)" THEN EXIT; END;", 16L);
ZfM_33(Z203);
Z220(Z326->U_1.V_29.Y28.Y9, Z326->U_1.V_29.Y28.Y10);
Z213();
ZfM_29(Z203, (STRING)"IF NOT (", 8L);
Z215(Z326->U_1.V_29.Y28.Y7, Z326->U_1.V_29.Y28.Y2);
ZfM_29(Z203, (STRING)") THEN EXIT; END;", 17L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
}

static void Z381
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"LOOP", 4L);
ZfM_33(Z203);
INC(Z204);
Z299(Z326->U_1.V_30.Y29.Y11);
Z213();
ZfM_29(Z203, (STRING)"IF NOT (", 8L);
Z215(Z326->U_1.V_30.Y29.Y12->U_1.V_26.Y25.Y7, Z326->U_1.V_30.Y29.Y12->U_1.V_26.Y25.Y2);
ZfM_29(Z203, (STRING)") THEN", 6L);
ZfM_33(Z203);
INC(Z204);
Z213();
ZfM_29(Z203, (STRING)"IF ", 3L);
Z215(Z326->U_1.V_30.Y29.Y8, Z326->U_1.V_30.Y29.Y3);
ZfM_29(Z203, (STRING)" THEN EXIT; END;", 16L);
ZfM_33(Z203);
Z220(Z326->U_1.V_30.Y29.Y9, Z326->U_1.V_30.Y29.Y10);
Z213();
ZfM_29(Z203, (STRING)"IF NOT (", 8L);
Z215(Z326->U_1.V_30.Y29.Y12->U_1.V_26.Y25.Y7, Z326->U_1.V_30.Y29.Y12->U_1.V_26.Y25.Y2);
ZfM_29(Z203, (STRING)" OR ", 4L);
Z215(Z326->U_1.V_30.Y29.Y7, Z326->U_1.V_30.Y29.Y2);
ZfM_29(Z203, (STRING)") THEN EXIT; END;", 17L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
Z299(Z326->U_1.V_30.Y29.Y12);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
}

static void Z385
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z386
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z308(Z326->U_1.V_31.Y30.Y11);
}

static void Z388
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
if (Z206) {
Z213();
ZfM_29(Z203, (STRING)"IF xxToken # ", 13L);
ZfM_25(Z203, ZggD3B_6(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2), 0L);
ZfM_29(Z203, (STRING)" (* ", 4L);
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)" *) THEN", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxRecoveryTerminal (", 22L);
ZfM_25(Z203, ZggD3B_6(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2), 0L);
ZfM_29(Z203, (STRING)", ", 2L);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y9, 0L);
ZfM_29(Z203, (STRING)", xxGlobalRecoverySet, ", 23L);
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y13, 0L);
ZfM_29(Z203, (STRING)");", 2L);
if (FALSE) {
ZfM_29(Z203, (STRING)"(* ", 3L);
ZggD3B_18(Z203, Z326->U_1.V_32.Y31.Y9);
ZfM_29(Z203, (STRING)" *)", 3L);
ZfM_33(Z203);
} else {
ZfM_33(Z203);
}
Z213();
ZfM_29(Z203, (STRING)"ELSE", 4L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  ", 2L);
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y13, 0L);
ZfM_29(Z203, (STRING)" := ", 4L);
Z212();
ZfM_29(Z203, (STRING)".Attribute;", 11L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxToken := ", 13L);
Z212();
ZfM_29(Z203, (STRING)".GetToken (); xxIsRepairMode := FALSE;", 38L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
Z206 = FALSE;
} else {
Z213();
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y13, 0L);
ZfM_29(Z203, (STRING)" := ", 4L);
Z212();
ZfM_29(Z203, (STRING)".Attribute;", 11L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"xxToken := ", 11L);
Z212();
ZfM_29(Z203, (STRING)".GetToken (); xxIsRepairMode := FALSE;", 38L);
ZfM_33(Z203);
}
}

static void Z391
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
if (Z206) {
Z213();
ZfM_29(Z203, (STRING)"IF xxToken # ", 13L);
ZfM_25(Z203, ZggD3B_6(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2), 0L);
ZfM_29(Z203, (STRING)" (* ", 4L);
ZggD3B_19(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)" *) THEN", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxRecoveryLiteral (", 21L);
ZfM_25(Z203, ZggD3B_6(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2), 0L);
ZfM_29(Z203, (STRING)", ", 2L);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y9, 0L);
ZfM_29(Z203, (STRING)", xxGlobalRecoverySet);", 23L);
if (FALSE) {
ZfM_29(Z203, (STRING)"(* ", 3L);
ZggD3B_18(Z203, Z326->U_1.V_32.Y31.Y9);
ZfM_29(Z203, (STRING)" *)", 3L);
ZfM_33(Z203);
} else {
ZfM_33(Z203);
}
Z213();
ZfM_29(Z203, (STRING)"ELSE", 4L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxToken := ", 13L);
Z212();
ZfM_29(Z203, (STRING)".GetToken (); xxIsRepairMode := FALSE;", 38L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
Z206 = FALSE;
} else {
Z213();
ZfM_29(Z203, (STRING)"xxToken := ", 11L);
Z212();
ZfM_29(Z203, (STRING)".GetToken (); xxIsRepairMode := FALSE;", 38L);
ZfM_33(Z203);
}
}

static void Z392
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"IF xxToken # ", 13L);
ZfM_25(Z203, ZggD3B_6(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2), 0L);
ZfM_29(Z203, (STRING)" (* ", 4L);
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)" *) THEN", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxRecoveryTerminal (", 22L);
ZfM_25(Z203, ZggD3B_6(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2), 0L);
ZfM_29(Z203, (STRING)", ", 2L);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y9, 0L);
ZfM_29(Z203, (STRING)", xxGlobalRecoverySet, ", 23L);
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y13, 0L);
ZfM_29(Z203, (STRING)");", 2L);
if (FALSE) {
ZfM_29(Z203, (STRING)"(* ", 3L);
ZggD3B_18(Z203, Z326->U_1.V_32.Y31.Y9);
ZfM_29(Z203, (STRING)" *)", 3L);
ZfM_33(Z203);
} else {
ZfM_33(Z203);
}
Z213();
ZfM_29(Z203, (STRING)"ELSE", 4L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  ", 2L);
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y13, 0L);
ZfM_29(Z203, (STRING)" := ", 4L);
Z212();
ZfM_29(Z203, (STRING)".Attribute;", 11L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxToken := ", 13L);
Z212();
ZfM_29(Z203, (STRING)".GetToken (); xxIsRepairMode := FALSE;", 38L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
}

static void Z393
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"IF xxToken # ", 13L);
ZfM_25(Z203, ZggD3B_6(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2), 0L);
ZfM_29(Z203, (STRING)" (* ", 4L);
ZggD3B_19(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)" *) THEN", 8L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxRecoveryLiteral (", 21L);
ZfM_25(Z203, ZggD3B_6(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2), 0L);
ZfM_29(Z203, (STRING)", ", 2L);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y9, 0L);
ZfM_29(Z203, (STRING)", xxGlobalRecoverySet);", 23L);
if (FALSE) {
ZfM_29(Z203, (STRING)"(* ", 3L);
ZggD3B_18(Z203, Z326->U_1.V_32.Y31.Y9);
ZfM_29(Z203, (STRING)" *)", 3L);
ZfM_33(Z203);
} else {
ZfM_33(Z203);
}
Z213();
ZfM_29(Z203, (STRING)"ELSE", 4L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"  xxToken := ", 13L);
Z212();
ZfM_29(Z203, (STRING)".GetToken (); xxIsRepairMode := FALSE;", 38L);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
}

static void Z394
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"xxUnion.LocalRecoverySet := ", 28L);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y9, 0L);
ZfM_29(Z203, (STRING)"; yy", 4L);
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_29(Z203, (STRING)" (", 2L);
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
ZfM_25(Z203, Z326->U_1.V_32.Y31.Y13, 0L);
ZfM_29(Z203, (STRING)", SYSTEM.ADR (xxUnion));", 24L);
if (FALSE) {
ZfM_29(Z203, (STRING)"(* ", 3L);
ZggD3B_18(Z203, Z326->U_1.V_32.Y31.Y9);
ZfM_29(Z203, (STRING)" *)", 3L);
ZfM_33(Z203);
} else {
ZfM_33(Z203);
}
}

static void Z395
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z396
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z299(Z326->U_1.V_38.Y37.Y12);
Z299(Z326->U_1.V_38.Y37.Y11);
}

static void Z399
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"LOOP", 4L);
ZfM_33(Z203);
INC(Z204);
Z213();
ZfM_29(Z203, (STRING)"CASE xxToken OF", 15L);
ZfM_33(Z203);
Z300(Z326);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
}

static void Z400
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z301(Z326, FALSE);
}

static void Z401
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"ELSE", 4L);
ZfM_33(Z203);
INC(Z204);
Z213();
ZfM_29(Z203, (STRING)"IF xxIsRepairMode THEN", 22L);
ZfM_33(Z203);
INC(Z204);
Z206 = TRUE;
Z299(Z326->U_1.V_34.Y33.C_0_default);
Z206 = FALSE;
Z213();
ZfM_29(Z203, (STRING)"EXIT;", 5L);
ZfM_33(Z203);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
Z220(Z326->U_1.V_34.Y33.Y9, Z326->U_1.V_34.Y33.Y10);
DEC(Z204);
}

static void Z403
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z223(Z326->U_1.V_35.Y34.Y14->U_1.V_26.Y25.Y4);
INC(Z204);
Z299(Z326->U_1.V_35.Y34.Y14);
Z213();
ZfM_29(Z203, (STRING)"EXIT;", 5L);
ZfM_33(Z203);
DEC(Z204);
Z300(Z326->U_1.V_35.Y34.Y13);
}

static void Z407
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z330)
# else
(Z326, Z330)
Zq0A4_43 Z326;
BOOLEAN Z330;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"ELSE", 4L);
ZfM_33(Z203);
INC(Z204);
Z220(Z326->U_1.V_34.Y33.Y9, Z326->U_1.V_34.Y33.Y10);
Z206 = TRUE;
Z299(Z326->U_1.V_34.Y33.C_0_default);
Z206 = FALSE;
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
}

static void Z408
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z330)
# else
(Z326, Z330)
Zq0A4_43 Z326;
BOOLEAN Z330;
# endif
{
if (!Z330) {
Z213();
ZfM_29(Z203, (STRING)"IF ", 3L);
Z215(Z326->U_1.V_35.Y34.Y7, Z326->U_1.V_35.Y34.Y14->U_1.V_26.Y25.Y2);
ZfM_29(Z203, (STRING)" THEN", 5L);
ZfM_33(Z203);
} else {
Z213();
ZfM_29(Z203, (STRING)"ELSE", 4L);
ZfM_33(Z203);
}
INC(Z204);
Z299(Z326->U_1.V_35.Y34.Y14);
DEC(Z204);
Z213();
ZfM_29(Z203, (STRING)"END;", 4L);
ZfM_33(Z203);
}

static void Z409
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z330)
# else
(Z326, Z330)
Zq0A4_43 Z326;
BOOLEAN Z330;
# endif
{
if (!Z330) {
Z213();
ZfM_29(Z203, (STRING)"IF ", 3L);
} else {
ZfM_29(Z203, (STRING)"ELSIF ", 6L);
}
Z215(Z326->U_1.V_35.Y34.Y7, Z326->U_1.V_35.Y34.Y14->U_1.V_26.Y25.Y4);
ZfM_29(Z203, (STRING)" THEN", 5L);
ZfM_33(Z203);
INC(Z204);
Z299(Z326->U_1.V_35.Y34.Y14);
DEC(Z204);
Z301(Z326->U_1.V_35.Y34.Y13, TRUE);
}

static void Z410
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
if (Z331) {
Z228((*Z224).A, 1001L);
}
Z302(Z326->U_1.V_27.Y26.Y11, FALSE);
}

static void Z411
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
if (Z331) {
Z228((*Z224).A, 1001L);
}
Z302(Z326->U_1.V_28.Y27.Y11, FALSE);
}

static void Z412
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
if (Z331) {
Z228((*Z224).A, 1001L);
}
Z302(Z326->U_1.V_29.Y28.Y11, FALSE);
}

static void Z413
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
if (Z331) {
Z228((*Z224).A, 1001L);
}
Z302(Z326->U_1.V_30.Y29.Y11, FALSE);
Z302(Z326->U_1.V_30.Y29.Y12, FALSE);
}

static void Z414
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
}

static void Z415
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
}

static void Z416
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
if (Z331) {
Z228((*Z224).A, 1001L);
}
Z302(Z326->U_1.V_38.Y37.Y12, FALSE);
Z302(Z326->U_1.V_38.Y37.Y11, FALSE);
}

static void Z417
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
}

static void Z418
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
if (Z331) {
Z228((*Z224).A, 1001L);
}
Z302(Z326->U_1.V_35.Y34.Y14, FALSE);
Z302(Z326->U_1.V_35.Y34.Y13, Z331);
}

static void Z419
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
Z326->U_1.V_32.Y31.Y13 = 0;
}

static void Z420
# ifdef HAVE_ARGS
(Zq0A4_43 Z326, BOOLEAN Z331)
# else
(Z326, Z331)
Zq0A4_43 Z326;
BOOLEAN Z331;
# endif
{
if (Z331) {
Z228((*Z224).A, 1001L);
}
Z326->U_1.V_32.Y31.Y13 = Z224->A[Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2] + 1;
Z224->A[Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2] = Z326->U_1.V_32.Y31.Y13;
if (Z326->U_1.V_32.Y31.Y13 > Z226->A[Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2]) {
Z226->A[Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2] = Z326->U_1.V_32.Y31.Y13;
}
}

static void Z421
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z205 = TRUE;
Z308(Z326->U_1.V_6.Y5.Y2->U_1.V_8.Y7.Y1);
Z303(Z326->U_1.V_6.Y5.Y1);
}

static void Z425
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z303(Z326->U_1.V_6.Y5.Y1);
}

static void Z426
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z427
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z308(Z326->U_1.V_6.Y5.Y2->U_1.V_9.Y8.Y1);
Z304(Z326->U_1.V_6.Y5.Y1);
}

static void Z429
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z304(Z326->U_1.V_6.Y5.Y1);
}

static void Z430
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z431
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z308(Z326->U_1.V_6.Y5.Y2->U_1.V_10.Y9.Y1);
Z305(Z326->U_1.V_6.Y5.Y1);
}

static void Z433
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z305(Z326->U_1.V_6.Y5.Y1);
}

static void Z434
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z435
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z308(Z326->U_1.V_6.Y5.Y2->U_1.V_11.Y10.Y1);
Z306(Z326->U_1.V_6.Y5.Y1);
}

static void Z437
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z306(Z326->U_1.V_6.Y5.Y1);
}

static void Z438
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z439
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z308(Z326->U_1.V_6.Y5.Y2->U_1.V_12.Y11.Y1);
Z307(Z326->U_1.V_6.Y5.Y1);
}

static void Z441
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z307(Z326->U_1.V_6.Y5.Y1);
}

static void Z442
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z443
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29(Z203, (STRING)"(* line ", 8L);
ZfM_25(Z203, (LONGINT)Z326->U_1.V_15.Y14.Y2->U_1.V_16.Y15.Y1.Y0, 0L);
ZfM_29(Z203, (STRING)" '", 2L);
Zfb3DLQ_7(Z203, Z326->U_1.V_15.Y14.Y2->U_1.V_16.Y15.Y1.Y2);
ZfM_29(Z203, (STRING)"' *)", 4L);
ZfM_33(Z203);
Zp1PEAFi_6(Z203, Z326->U_1.V_15.Y14.Y2->U_1.V_16.Y15.Y2);
Z309(Z326->U_1.V_15.Y14.Y1);
ZfM_33(Z203);
}

static void Z448
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z449
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Zp1PEAFi_6(Z203, Z326->U_1.V_15.Y14.Y2->U_1.V_16.Y15.Y2);
Z309(Z326->U_1.V_15.Y14.Y1);
}

static void Z450
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z451
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z213();
ZfM_29(Z203, (STRING)"[", 1L);
Z310(Z326->U_1.V_27.Y26.Y11);
ZfM_29(Z203, (STRING)"]", 1L);
}

static void Z452
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z312(Z326->U_1.V_28.Y27.Y11);
ZfM_29(Z203, (STRING)" *", 2L);
}

static void Z453
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z312(Z326->U_1.V_29.Y28.Y11);
ZfM_29(Z203, (STRING)" +", 2L);
}

static void Z454
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z312(Z326->U_1.V_30.Y29.Y11);
ZfM_29(Z203, (STRING)" || ", 4L);
Z312(Z326->U_1.V_30.Y29.Y12);
}

static void Z455
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z456
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
if (Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y3) {
ZggD3B_19(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
} else {
Zfb3DLQ_7(Z203, Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
}
}

static void Z458
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z459
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z310(Z326->U_1.V_35.Y34.Y14);
}

static void Z460
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z310(Z326->U_1.V_35.Y34.Y14);
ZfM_33(Z203);
Z213();
ZfM_29(Z203, (STRING)"   | ", 5L);
Z310(Z326->U_1.V_35.Y34.Y13);
}

static void Z461
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
}

static void Z462
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29(Z203, (STRING)" ", 1L);
Z311(Z326->U_1.V_38.Y37.Y12);
Z310(Z326->U_1.V_38.Y37.Y11);
}

static void Z463
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29(Z203, (STRING)"(", 1L);
Z310(Z326);
ZfM_29(Z203, (STRING)")", 1L);
}

static void Z464
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z310(Z326);
}

static void Z465
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29(Z203, (STRING)"(", 1L);
Z310(Z326);
ZfM_29(Z203, (STRING)")", 1L);
}

static void Z466
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
ZfM_29(Z203, (STRING)"(", 1L);
Z310(Z326);
ZfM_29(Z203, (STRING)")", 1L);
}

static void Z467
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z310(Z326);
}

static INTEGER Z468
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y0.Y0;
}

static INTEGER Z469
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y1.Y0;
}

static INTEGER Z470
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y2.Y0;
}

static INTEGER Z471
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y3.Y0;
}

static INTEGER Z472
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y4.Y0;
}

static INTEGER Z473
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y5.Y0;
}

static INTEGER Z474
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y6.Y0;
}

static INTEGER Z475
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y7.Y0;
}

static INTEGER Z476
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y8.Y0;
}

static INTEGER Z477
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y9.Y0;
}

static INTEGER Z478
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y10.Y0;
}

static INTEGER Z479
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y11.Y0;
}

static INTEGER Z480
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y12.Y0;
}

static INTEGER Z481
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y13.Y0;
}

static INTEGER Z482
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y14.Y0;
}

static INTEGER Z483
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y15.Y0;
}

static INTEGER Z484
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z292 Z327;

Z327 = (Z292)Z326->U_1.V_2.Y1.Y2;
return Z327->Y16.Y0;
}

static Z271 Z485
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z271 Z486;
Z272 *Z487;
INTEGER Z488;
Z292 Z489;
BOOLEAN Z490;

Z489 = (Z292)Z320();
*Z489 = Z315;
Z326->U_1.V_2.Y1.Y2 = (ADDRESS)Z489;
switch (Z326->U_1.V_1.Y0) {
case Zq0A4_18:;
Z486 = 0;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_15.Y14.Y2)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_15.Y14.Y1)];
Z488 = 1 + Z481(Z326->U_1.V_15.Y14.Y1);
if (Z488 < Z489->Y12.Y0) {
Z489->Y12.Y0 = Z488;
Z489->Y12.Y1 = Z443;
}
Z488 = 1 + Z481(Z326->U_1.V_15.Y14.Y1);
if (Z488 < Z489->Y13.Y0) {
Z489->Y13.Y0 = Z488;
Z489->Y13.Y1 = Z449;
}
break;
case Zq0A4_19:;
Z486 = 34;
break;
case Zq0A4_6:;
Z486 = 18;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_3.Y2.Y1)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_3.Y2.Y2)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_3.Y2.Y3)];
Z487 = (Z272 *)ADR (Z313.A[Z486]);
Z316.A[3] = IN(3, Z487->A[0]);
Z316.A[4] = IN(4, Z487->A[0]);
Z488 = 1 + Z475(Z326->U_1.V_3.Y2.Y1);
if (Z488 < Z489->Y1.Y0) {
Z489->Y1.Y0 = Z488;
Z489->Y1.Y1 = Z352;
}
if (Z316.A[3]) {
Z488 = 1 + Z476(Z326->U_1.V_3.Y2.Y1) + Z478(Z326->U_1.V_3.Y2.Y1) + Z479(Z326->U_1.V_3.Y2.Y1) + Z471(Z326->U_1.V_3.Y2.Y3);
if (Z488 < Z489->Y2.Y0) {
Z489->Y2.Y0 = Z488;
Z489->Y2.Y1 = Z355;
}
}
if (Z316.A[4]) {
Z488 = 1;
if (Z488 < Z489->Y2.Y0) {
Z489->Y2.Y0 = Z488;
Z489->Y2.Y1 = Z364;
}
}
Z488 = 1 + Z469(Z326) + Z470(Z326);
if (Z488 < Z489->Y0.Y0) {
Z489->Y0.Y0 = Z488;
Z489->Y0.Y1 = Z351;
}
break;
case Zq0A4_8:;
Z486 = 24;
Z488 = 1;
if (Z488 < Z489->Y7.Y0) {
Z489->Y7.Y0 = Z488;
Z489->Y7.Y1 = Z426;
}
Z488 = 1;
if (Z488 < Z489->Y8.Y0) {
Z489->Y8.Y0 = Z488;
Z489->Y8.Y1 = Z430;
}
Z488 = 1;
if (Z488 < Z489->Y9.Y0) {
Z489->Y9.Y0 = Z488;
Z489->Y9.Y1 = Z434;
}
Z488 = 1;
if (Z488 < Z489->Y10.Y0) {
Z489->Y10.Y0 = Z488;
Z489->Y10.Y1 = Z438;
}
Z488 = 1;
if (Z488 < Z489->Y11.Y0) {
Z489->Y11.Y0 = Z488;
Z489->Y11.Y1 = Z442;
}
break;
case Zq0A4_9:;
Z486 = 16;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_6.Y5.Y2)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_6.Y5.Y1)];
Z487 = (Z272 *)ADR (Z313.A[Z486]);
Z316.A[38] = IN(6, Z487->A[1]);
Z316.A[39] = TRUE && Z326->U_1.V_6.Y5.Y2->U_1.V_1.Y0 != Zq0A4_11;
Z316.A[41] = IN(9, Z487->A[1]);
Z316.A[42] = TRUE && Z326->U_1.V_6.Y5.Y2->U_1.V_1.Y0 != Zq0A4_12;
Z316.A[44] = IN(12, Z487->A[1]);
Z316.A[45] = TRUE && Z326->U_1.V_6.Y5.Y2->U_1.V_1.Y0 != Zq0A4_13;
Z316.A[47] = IN(15, Z487->A[1]);
Z316.A[48] = TRUE && Z326->U_1.V_6.Y5.Y2->U_1.V_1.Y0 != Zq0A4_14;
Z316.A[50] = IN(18, Z487->A[1]);
Z316.A[51] = TRUE && Z326->U_1.V_6.Y5.Y2->U_1.V_1.Y0 != Zq0A4_15;
if (Z316.A[38]) {
Z488 = 1 + Z480(Z326->U_1.V_6.Y5.Y2->U_1.V_8.Y7.Y1) + Z475(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y7.Y0) {
Z489->Y7.Y0 = Z488;
Z489->Y7.Y1 = Z421;
}
}
if (Z316.A[39]) {
Z488 = 1 + Z475(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y7.Y0) {
Z489->Y7.Y0 = Z488;
Z489->Y7.Y1 = Z425;
}
}
if (Z316.A[41]) {
Z488 = 1 + Z480(Z326->U_1.V_6.Y5.Y2->U_1.V_9.Y8.Y1) + Z476(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y8.Y0) {
Z489->Y8.Y0 = Z488;
Z489->Y8.Y1 = Z427;
}
}
if (Z316.A[42]) {
Z488 = 1 + Z476(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y8.Y0) {
Z489->Y8.Y0 = Z488;
Z489->Y8.Y1 = Z429;
}
}
if (Z316.A[44]) {
Z488 = 1 + Z480(Z326->U_1.V_6.Y5.Y2->U_1.V_10.Y9.Y1) + Z477(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y9.Y0) {
Z489->Y9.Y0 = Z488;
Z489->Y9.Y1 = Z431;
}
}
if (Z316.A[45]) {
Z488 = 1 + Z477(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y9.Y0) {
Z489->Y9.Y0 = Z488;
Z489->Y9.Y1 = Z433;
}
}
if (Z316.A[47]) {
Z488 = 1 + Z480(Z326->U_1.V_6.Y5.Y2->U_1.V_11.Y10.Y1) + Z478(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y10.Y0) {
Z489->Y10.Y0 = Z488;
Z489->Y10.Y1 = Z435;
}
}
if (Z316.A[48]) {
Z488 = 1 + Z478(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y10.Y0) {
Z489->Y10.Y0 = Z488;
Z489->Y10.Y1 = Z437;
}
}
if (Z316.A[50]) {
Z488 = 1 + Z480(Z326->U_1.V_6.Y5.Y2->U_1.V_12.Y11.Y1) + Z479(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y11.Y0) {
Z489->Y11.Y0 = Z488;
Z489->Y11.Y1 = Z439;
}
}
if (Z316.A[51]) {
Z488 = 1 + Z479(Z326->U_1.V_6.Y5.Y1);
if (Z488 < Z489->Y11.Y0) {
Z489->Y11.Y0 = Z488;
Z489->Y11.Y1 = Z441;
}
}
break;
case Zq0A4_11:;
Z486 = 93;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_8.Y7.Y1)];
break;
case Zq0A4_12:;
Z486 = 95;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_9.Y8.Y1)];
break;
case Zq0A4_13:;
Z486 = 97;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_10.Y9.Y1)];
break;
case Zq0A4_14:;
Z486 = 100;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_11.Y10.Y1)];
break;
case Zq0A4_15:;
Z486 = 107;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_12.Y11.Y1)];
break;
case Zq0A4_17:;
Z486 = 26;
Z488 = 1;
if (Z488 < Z489->Y12.Y0) {
Z489->Y12.Y0 = Z488;
Z489->Y12.Y1 = Z448;
}
Z488 = 1;
if (Z488 < Z489->Y13.Y0) {
Z489->Y13.Y0 = Z488;
Z489->Y13.Y1 = Z450;
}
break;
case Zq0A4_21:;
Z486 = 34;
break;
case Zq0A4_22:;
Z486 = 110;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_19.Y18.Y2)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_19.Y18.Y1)];
break;
case Zq0A4_23:;
Z486 = 140;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_20.Y19.Y1)];
break;
case Zq0A4_24:;
Z486 = 34;
break;
case Zq0A4_26:;
Z486 = 3;
Z488 = 1;
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z365;
}
break;
case Zq0A4_27:;
Z486 = 17;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_24.Y23.Y2)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_24.Y23.Y1)];
Z488 = 1 + Z480(Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y3) + Z474(Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y4) + Z482(Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y4) + Z471(Z326->U_1.V_24.Y23.Y2->U_1.V_25.Y24.Y4) + Z471(Z326->U_1.V_24.Y23.Y1);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z366;
}
break;
case Zq0A4_28:;
Z486 = 36;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_25.Y24.Y2)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_25.Y24.Y3)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_25.Y24.Y4)];
break;
case Zq0A4_30:;
Z486 = 170;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_27.Y26.Y11)];
Z488 = 1 + Z471(Z326->U_1.V_27.Y26.Y11);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z370;
}
Z488 = 1 + Z474(Z326->U_1.V_27.Y26.Y11);
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z410;
}
Z488 = 1 + Z482(Z326->U_1.V_27.Y26.Y11);
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z451;
}
do {
Z490 = FALSE;
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
case Zq0A4_31:;
Z486 = 200;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_28.Y27.Y11)];
Z488 = 1 + Z471(Z326->U_1.V_28.Y27.Y11);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z377;
}
Z488 = 1 + Z474(Z326->U_1.V_28.Y27.Y11);
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z411;
}
Z488 = 1 + Z484(Z326->U_1.V_28.Y27.Y11);
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z452;
}
do {
Z490 = FALSE;
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
case Zq0A4_32:;
Z486 = 230;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_29.Y28.Y11)];
Z488 = 1 + Z471(Z326->U_1.V_29.Y28.Y11);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z379;
}
Z488 = 1 + Z474(Z326->U_1.V_29.Y28.Y11);
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z412;
}
Z488 = 1 + Z484(Z326->U_1.V_29.Y28.Y11);
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z453;
}
do {
Z490 = FALSE;
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
case Zq0A4_33:;
Z486 = 260;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_30.Y29.Y11)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_30.Y29.Y12)];
Z488 = 1 + Z471(Z326->U_1.V_30.Y29.Y11) + Z471(Z326->U_1.V_30.Y29.Y12);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z381;
}
Z488 = 1 + Z474(Z326->U_1.V_30.Y29.Y11) + Z474(Z326->U_1.V_30.Y29.Y12);
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z413;
}
Z488 = 1 + Z484(Z326->U_1.V_30.Y29.Y11) + Z484(Z326->U_1.V_30.Y29.Y12);
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z454;
}
do {
Z490 = FALSE;
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
case Zq0A4_34:;
Z486 = 135;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_31.Y30.Y11)];
Z487 = (Z272 *)ADR (Z313.A[Z486]);
Z316.A[11] = IN(11, Z487->A[0]);
if (Z316.A[11]) {
Z488 = 1;
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z385;
}
}
Z488 = 1 + Z480(Z326->U_1.V_31.Y30.Y11);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z386;
}
Z488 = 1;
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z414;
}
Z488 = 1;
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z455;
}
do {
Z490 = FALSE;
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
case Zq0A4_35:;
Z486 = 37;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_32.Y31.Y11)];
Z316.A[13] = TRUE && (Zq7SFB_4(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2) && Z326->U_1.V_32.Y31.Y12 && !Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y3);
Z316.A[14] = TRUE && (Zq7SFB_4(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2) && Z326->U_1.V_32.Y31.Y12 && Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y3);
Z316.A[15] = TRUE && (Zq7SFB_4(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2) && !Z326->U_1.V_32.Y31.Y12 && !Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y3);
Z316.A[16] = TRUE && (Zq7SFB_4(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2) && !Z326->U_1.V_32.Y31.Y12 && Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y3);
Z316.A[17] = TRUE && Zq7SFB_5(Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y2);
Z316.A[36] = TRUE && Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y3;
Z316.A[37] = TRUE && !Z326->U_1.V_32.Y31.Y11->U_1.V_21.Y20.Y3;
if (Z316.A[13]) {
Z488 = 1;
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z388;
}
}
if (Z316.A[14]) {
Z488 = 1;
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z391;
}
}
if (Z316.A[15]) {
Z488 = 1;
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z392;
}
}
if (Z316.A[16]) {
Z488 = 1;
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z393;
}
}
if (Z316.A[17]) {
Z488 = 1;
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z394;
}
}
if (Z316.A[36]) {
Z488 = 1;
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z419;
}
}
if (Z316.A[37]) {
Z488 = 1;
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z420;
}
}
Z488 = 1;
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z456;
}
do {
Z490 = FALSE;
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
case Zq0A4_37:;
Z486 = 14;
Z316.A[20] = TRUE && Z326->U_1.V_33.Y32.C_0_case;
Z316.A[21] = TRUE && !Z326->U_1.V_33.Y32.C_0_case;
Z488 = 1;
if (Z488 < Z489->Y4.Y0) {
Z489->Y4.Y0 = Z488;
Z489->Y4.Y1 = Z401;
}
Z488 = 1;
if (Z488 < Z489->Y5.Y0) {
Z489->Y5.Y0 = Z488;
Z489->Y5.Y1 = Z407;
}
Z488 = 1;
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z417;
}
Z488 = 1;
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z458;
}
do {
Z490 = FALSE;
if (Z316.A[20]) {
Z488 = 1 + Z472(Z326);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z399;
Z490 = TRUE;
}
}
if (Z316.A[21]) {
Z488 = 1 + Z473(Z326);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z400;
Z490 = TRUE;
}
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z463;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z465;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
case Zq0A4_38:;
Z486 = 320;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_35.Y34.Y14)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_35.Y34.Y13)];
Z487 = (Z272 *)ADR (Z313.A[Z486]);
Z316.A[20] = TRUE && Z326->U_1.V_33.Y32.C_0_case;
Z316.A[21] = TRUE && !Z326->U_1.V_33.Y32.C_0_case;
Z316.A[25] = IN(25, Z487->A[0]);
Z316.A[64] = IN(0, Z487->A[2]);
Z488 = 1 + Z471(Z326->U_1.V_35.Y34.Y14) + Z472(Z326->U_1.V_35.Y34.Y13);
if (Z488 < Z489->Y4.Y0) {
Z489->Y4.Y0 = Z488;
Z489->Y4.Y1 = Z403;
}
if (Z316.A[25]) {
Z488 = 1 + Z471(Z326->U_1.V_35.Y34.Y14);
if (Z488 < Z489->Y5.Y0) {
Z489->Y5.Y0 = Z488;
Z489->Y5.Y1 = Z408;
}
}
Z488 = 1 + Z471(Z326->U_1.V_35.Y34.Y14) + Z473(Z326->U_1.V_35.Y34.Y13);
if (Z488 < Z489->Y5.Y0) {
Z489->Y5.Y0 = Z488;
Z489->Y5.Y1 = Z409;
}
Z488 = 1 + Z474(Z326->U_1.V_35.Y34.Y14) + Z474(Z326->U_1.V_35.Y34.Y13);
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z418;
}
if (Z316.A[64]) {
Z488 = 1 + Z482(Z326->U_1.V_35.Y34.Y14);
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z459;
}
}
Z488 = 1 + Z482(Z326->U_1.V_35.Y34.Y14) + Z482(Z326->U_1.V_35.Y34.Y13);
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z460;
}
do {
Z490 = FALSE;
if (Z316.A[20]) {
Z488 = 1 + Z472(Z326);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z399;
Z490 = TRUE;
}
}
if (Z316.A[21]) {
Z488 = 1 + Z473(Z326);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z400;
Z490 = TRUE;
}
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z463;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z465;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
case Zq0A4_40:;
Z486 = 12;
Z488 = 1;
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z395;
}
Z488 = 1;
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z415;
}
Z488 = 1;
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z461;
}
do {
Z490 = FALSE;
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z466;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
case Zq0A4_41:;
Z486 = 354;
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_38.Y37.Y12)];
Z486 = Z314.A[Z486 + Z485(Z326->U_1.V_38.Y37.Y11)];
Z488 = 1 + Z471(Z326->U_1.V_38.Y37.Y12) + Z471(Z326->U_1.V_38.Y37.Y11);
if (Z488 < Z489->Y3.Y0) {
Z489->Y3.Y0 = Z488;
Z489->Y3.Y1 = Z396;
}
Z488 = 1 + Z474(Z326->U_1.V_38.Y37.Y12) + Z474(Z326->U_1.V_38.Y37.Y11);
if (Z488 < Z489->Y6.Y0) {
Z489->Y6.Y0 = Z488;
Z489->Y6.Y1 = Z416;
}
Z488 = 1 + Z483(Z326->U_1.V_38.Y37.Y12) + Z482(Z326->U_1.V_38.Y37.Y11);
if (Z488 < Z489->Y14.Y0) {
Z489->Y14.Y0 = Z488;
Z489->Y14.Y1 = Z462;
}
do {
Z490 = FALSE;
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y15.Y0) {
Z489->Y15.Y0 = Z488;
Z489->Y15.Y1 = Z464;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z466;
Z490 = TRUE;
}
Z488 = 1 + Z482(Z326);
if (Z488 < Z489->Y16.Y0) {
Z489->Y16.Y0 = Z488;
Z489->Y16.Y1 = Z467;
Z490 = TRUE;
}
} while (!!Z490);
break;
}
return Z486;
}

static void Z502
# ifdef HAVE_ARGS
(INTEGER Z214, CHAR Z503[], LONGCARD O_3, CHAR Z504[], LONGCARD O_2)
# else
(Z214, Z503, O_3, Z504, O_2)
INTEGER Z214;
CHAR Z503[];
LONGCARD O_3;
CHAR Z504[];
LONGCARD O_2;
# endif
{
OPEN_ARRAY_LOCALS

ALLOC_OPEN_ARRAYS (O_2 * sizeof (CHAR) + O_3 * sizeof (CHAR), 2)
COPY_OPEN_ARRAY (Z504, O_2, CHAR)
COPY_OPEN_ARRAY (Z503, O_3, CHAR)
if (Z214 < 0) {
ZfM_29((ZDz6VQCC_4)ZfM_2, Z503, O_3);
ZfM_29((ZDz6VQCC_4)ZfM_2, Z504, O_2);
ZfM_33((ZDz6VQCC_4)ZfM_2);
ZfM_34();
exit (1);
}
FREE_OPEN_ARRAYS
}

static BOOLEAN Z508
# ifdef HAVE_ARGS
(Z272 *Z509, SHORTCARD Z510)
# else
(Z509, Z510)
Z272 *Z509;
SHORTCARD Z510;
# endif
{
return IN(Z510 % 32, Z509->A[Z510 / 32]);
}

static void Z511
# ifdef HAVE_ARGS
(Z272 *Z509, SHORTCARD Z510)
# else
(Z509, Z510)
Z272 *Z509;
SHORTCARD Z510;
# endif
{
INCL(Z509->A[Z510 / 32], Z510 % 32);
}

static void Z512
# ifdef HAVE_ARGS
(Z272 *Z509, SHORTCARD Z510)
# else
(Z509, Z510)
Z272 *Z509;
SHORTCARD Z510;
# endif
{
EXCL(Z509->A[Z510 / 32], Z510 % 32);
}

static void Z513
# ifdef HAVE_ARGS
(CARDINAL Z514)
# else
(Z514)
CARDINAL Z514;
# endif
{
CARDINAL Z214;

if (Z505 > Z506) {
Z505 = 0;
INC(Z507);
}
if (Z505 == 0) {
Z506 = Z514;
for (Z214 = 0; Z214 <= Z262; Z214 += 1) {
Z512(&Z313.A[Z507], (SHORTCARD)Z214);
}
} else {
Z511(&Z313.A[Z507], (SHORTCARD)Z514);
}
INC(Z505);
}

static void Z515
# ifdef HAVE_ARGS
(INTEGER Z514)
# else
(Z514)
INTEGER Z514;
# endif
{
Z314.A[Z505] = Z514;
INC(Z505);
}

void ZggD3g4_1
 ARGS ((void))
{
Zmfy8_1 Z517;
Zmfy8_2 Z519;

Z505 = 0;
Z506 = 0;
Z507 = 0;
Z517 = Z513;
Zmfy8_9(Z517, (STRING)".,-..,-/-,-,0,102FV:VFVI03GV;VFVI04HV<VFVI05IV=VFVI167J", 55L, 43L);
Zmfy8_9(Z517, (STRING)"V>VFVI07JV>VFVI589:;<OPV?VFVI1=KVCVFVHVI1>LVDVFVHVI5?@A", 55L, 38L);
Zmfy8_9(Z517, (STRING)"CMV@VEVFVGVI7?@BDENVAVBVEVFVGVI5?@BENVBVEVFVGVI1?@VEVFVG", 56L, 37L);
Zmfy8_9(Z517, (STRING)"VI1QRV+V.V1V41RTV+V.V1V41RV+V-V.V1V41RV+V.V0V1V41RV+V.V1", 56L, 34L);
Zmfy8_9(Z517, (STRING)"V3V40RV+V.V1V40SV,V/V2V5-V6V8-V7V9.VFVHVI-VFVI++++++", 52L, 33L);
Z519 = Z515;
Z505 = 0;
Zmfy8_11(Z519, (STRING)"!,!,!,!,!,!,!,!,!,!,!,!,!,,+!,!,!,!,!,!,!,!,!,!,!,DD!,!,", 56L, 30L);
Zmfy8_11(Z519, (STRING)"!,!,!,!,,D44444445-NV+V<VCVTW1VA4=======>>>>>>>//=WE6!,", 55L, 43L);
Zmfy8_11(Z519, (STRING)"!,!,!,>???????@@@@@@@!,!,?!,!,!,!,/!,@AAAAAAABBBBBBB!,!,", 56L, 44L);
Zmfy8_11(Z519, (STRING)"AHHIIJJBKKH!,I!,JLLKX9X9!,!,!,!,L!,!,X9MMMMMMMMMMMMM!,!,", 56L, 43L);
Zmfy8_11(Z519, (STRING)"54!,!,!,!,!,MM5!,!,!,!,M0000000000000!,!,!,!,!,!,!,!,!,", 55L, 37L);
Zmfy8_11(Z519, (STRING)"00!,!,!,!,!,01111111111111!,!,!,!,!,!,!,!,!,11!,!,!,!,!,", 56L, 37L);
Zmfy8_11(Z519, (STRING)"12222222222222!,!,!,!,!,!,!,!,!,22!,!,!,!,!,2[Q[Q[Q[Q[Q", 55L, 36L);
Zmfy8_11(Z519, (STRING)"[Q[Q[Q[Q[Q[Q[Q[Q!,!,!,!,!,!,!,!,!,[Q[Q!,!,!,!,!,[Q33333", 55L, 30L);
Zmfy8_11(Z519, (STRING)"33333333!,!,!,!,!,!,!,!,!,33!,!,!,!,!,3\\I\\I\\I\\I\\I\\I\\I\\I", 55L, 33L);
Zmfy8_11(Z519, (STRING)"\\I\\I\\I\\I\\I:;;;!,!,!,!,!,\\I\\I!,!,!,;!,\\I!,!,!,;]E]E]E]E]E", 56L, 31L);
Zmfy8_11(Z519, (STRING)"]E]E]E]E]E]E]E]E!,!,88!,!,!,!,!,]E]E!,!,!,!,!,]E88!,!,!,", 56L, 30L);
Zmfy8_11(Z519, (STRING)"!,!,8", 5L, 3L);
Z205 = FALSE;
Z204 = 0;
Z206 = FALSE;
Z241.A[0] = '0';
Z241.A[1] = '1';
Z241.A[2] = '2';
Z241.A[3] = '3';
Z241.A[4] = '4';
Z241.A[5] = '5';
Z241.A[6] = '6';
Z241.A[7] = '7';
Z241.A[8] = '8';
Z241.A[9] = '9';
Z241.A[10] = 'A';
Z241.A[11] = 'B';
Z241.A[12] = 'C';
Z241.A[13] = 'D';
Z241.A[14] = 'E';
Z241.A[15] = 'F';
}

void ZggD3g4_2
# ifdef HAVE_ARGS
(Zq0A4_43 Z326)
# else
(Z326)
Zq0A4_43 Z326;
# endif
{
Z271 Z524;

Z524 = Z485(Z326);
Z294(Z326);
Z324();
}

void ZggD3g4_3
 ARGS ((void))
{
}

void BEGIN_CodeM2 ARGS ((void))
{
  static BOOLEAN has_been_called = FALSE;
  if (has_been_called) return;
  has_been_called = TRUE;
BEGIN_Tree ();
BEGIN_IO ();
BEGIN_rMemory ();
BEGIN_Pack ();
BEGIN_Tree ();
BEGIN_Pointers ();
BEGIN_ArgCheck ();
BEGIN_Codes ();
BEGIN_DynArray ();
BEGIN_Errors ();
BEGIN_Position ();
BEGIN_IO ();
BEGIN_Idents ();
BEGIN_Sets ();
BEGIN_StringM ();
BEGIN_Scanner ();
BEGIN_Types ();
BEGIN_Strings ();
BEGIN_Tree ();
BEGIN_Pack ();
BEGIN_Table ();
BEGIN_Idents ();
BEGIN_Codes ();

{
register Z293 *W_1 = &Z315;

W_1->Y0.Y0 = Z260;
W_1->Y0.Y1 = Z332;
W_1->Y1.Y0 = Z260;
W_1->Y1.Y1 = Z335;
W_1->Y2.Y0 = Z260;
W_1->Y2.Y1 = Z336;
W_1->Y3.Y0 = Z260;
W_1->Y3.Y1 = Z337;
W_1->Y4.Y0 = Z260;
W_1->Y4.Y1 = Z338;
W_1->Y5.Y0 = Z260;
W_1->Y5.Y1 = Z339;
W_1->Y6.Y0 = Z260;
W_1->Y6.Y1 = Z340;
W_1->Y7.Y0 = Z260;
W_1->Y7.Y1 = Z341;
W_1->Y8.Y0 = Z260;
W_1->Y8.Y1 = Z342;
W_1->Y9.Y0 = Z260;
W_1->Y9.Y1 = Z343;
W_1->Y10.Y0 = Z260;
W_1->Y10.Y1 = Z344;
W_1->Y11.Y0 = Z260;
W_1->Y11.Y1 = Z345;
W_1->Y12.Y0 = Z260;
W_1->Y12.Y1 = Z346;
W_1->Y13.Y0 = Z260;
W_1->Y13.Y1 = Z347;
W_1->Y14.Y0 = Z260;
W_1->Y14.Y1 = Z348;
W_1->Y15.Y0 = Z260;
W_1->Y15.Y1 = Z349;
W_1->Y16.Y0 = Z260;
W_1->Y16.Y1 = Z350;
}
Z317 = NIL;
Z318 = (ADDRESS)NIL;
Z319 = (ADDRESS)NIL;
}
