/*
    MsgLock.c
        by GodNet Raider.
            Based on a program for encrypting using cellular automaton
                by The Mentor

    Allows encoding of text for transmittal over computer nets and BBSs.

    This program is not to DES standards and should not be considered 100%
    secure by any means.
*/

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <ctype.h>

#define TRUE 1
#define FALSE 0
#define SPACE 0x20
#define WIDTH 50
#define MAX_CELLS (WIDTH + 2)

char
    *aszErrMsg [] =
        {
         "Usage: msglock [-d(ecode)] Key",
         "Write error on stdout.",
         "Read error on stdin."
        },
    asCells [2] [MAX_CELLS],
    /* Not using 0 offset to prevent errors caused by the fact that */
    /* (0 % x == x % x).                                            */
    aszValid [] = "\xff\ABCDEFGHIJKLMNOPQRST"
                    "yz1234567890!@#$%^&*()-=_+[]{};:'.><,/?\\| \`\"",
    fActive = 0,
    fDecode = FALSE;

void
    main (int, char **),
    FatalErr (int);

void main (argc, argv)
int
    argc;
char
    *argv [];
{
    char
        sWorkKey [WIDTH],
        cInChar;
    int
        nArgCnt = 1,
        nTmpCnt1 = 1,
        nTmpCnt2 = 0,
        nValidSize;

    nValidSize = strlen (aszValid) - 1;
    /* Check for missing parameters. */
    if (argc == 1)
        FatalErr (1);
    /* Check if decode, else default to encode */
    if (*argv [1] == '-' && toupper (argv [1] [1]) == 'D' && !argv [1] [2])
        {
         /* Check for missing parameters, again. */
         if (argc < 3)
            FatalErr (1);
         fDecode = TRUE;
         nArgCnt++;
        }
    /* Move key in to encode/decode key cells to the max set by WIDTH. */
    while (nTmpCnt1 <= WIDTH && nArgCnt < argc)
        if (argv [nArgCnt] [nTmpCnt2])
             asCells [1] [nTmpCnt1++] =
                argv [nArgCnt] [nTmpCnt2++];
        else
            if (++nArgCnt < argc)
                {
                 asCells [1] [nTmpCnt1++] = SPACE;
                 nTmpCnt2 = 0;
                }
    nTmpCnt2 = 1;
    /* Fill unused cells in key cells up to WIDTH. */
    while (nTmpCnt1 <= WIDTH)
        asCells [1] [nTmpCnt1++] = asCells [1] [nTmpCnt2++] ^
            asCells [1] [nTmpCnt1 - 1];
    /* Process stdin. */
    while ((cInChar = (char) getc (stdin)) != EOF)
        {
         /* Check if char. is in aszValid list, if so cook, */
         /* else let it pass though raw. */
         nTmpCnt2 = nValidSize;
         while (nTmpCnt2 && aszValid [nTmpCnt2] != cInChar)
            nTmpCnt2--;
         if (nTmpCnt2)
            {
             /* Update key cells, excluding head and tail. */
             for (nTmpCnt1 = 1; nTmpCnt1 <= WIDTH; nTmpCnt1++)
                asCells [fActive] [nTmpCnt1] =
                    asCells [fActive ^ 1] [nTmpCnt1 - 1] ^
                    (asCells [fActive ^ 1] [nTmpCnt1] |
                    asCells [fActive ^ 1] [nTmpCnt1 + 1]);
             /* Update head of key cells. */
             asCells [fActive] [0] =
                asCells [fActive ^ 1] [WIDTH + 1] ^
                (asCells [fActive ^ 1] [0] |
                asCells [fActive ^ 1] [1]);
             /* Update tail of key cells. */
             asCells [fActive] [WIDTH + 1] =
                asCells [fActive ^ 1] [WIDTH] ^
                (asCells [fActive ^ 1] [WIDTH + 1] |
                asCells [fActive ^ 1] [0]);
             /* Get char shift offset value */
             cInChar = (asCells [fActive] [1] & 0x7f) % WIDTH;
             /* Get char shift value */
             cInChar = asCells [fActive] [(cInChar ? cInChar : WIDTH)];
             /* Switch to updated key cells for next pass. */
             fActive ^= 1;
             /* If decode is TRUE then shift left though aszValid, else  */
             /* shift right (negative numbers in cInChar reverses this). */
             if (fDecode)
                {
             /* Needed to bypass warning message (turbo C++ gets   */
             /* confused sometimes when it sees a single '=' in    */
             /* an 'if' statement, even though it is bracket to be */
             /* evaluated before the 'if').                        */
#ifdef __TURBOC__
                 if ((cInChar = nTmpCnt2 - cInChar) != 0)
#else
                 if ((cInChar = nTmpCnt2 - cInChar))
#endif
                     {
                      if ((cInChar %= nValidSize) < 1)
                        cInChar = nValidSize + cInChar;
                    }
                 else
                     cInChar = nValidSize;
                }
             else
                 if (!(cInChar = (nTmpCnt2 + cInChar) % nValidSize))
                    cInChar = nValidSize;
             /* Write cooked char. to stdout. */
             if (putc (aszValid [cInChar], stdout) == EOF &&
                ferror (stdout))
                FatalErr (2);
            }
         else
             /* Write raw char. to stdout. */
            if (putc (cInChar, stdout) == EOF && ferror (stdout))
                FatalErr (2);
        }
    /* Check for file error on stdin. */
    if (ferror (stdin))
        FatalErr (3);
    /* End program run. */
    exit (0);
}

void FatalErr (ErrNum)
int
    ErrNum;
{
    /* In every life a little rain must fall. */
    /* Complain and bail out.                 */
    fprintf (stderr, "\n%s\n", aszErrMsg [ErrNum - 1]);
    exit (ErrNum);
}
