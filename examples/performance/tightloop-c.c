/*-
 Author: Brian Tiffin
 Dedicated to the public domain

 Date: September 2016
 Modified: 2018-06-18/18:08-0400 btiffin

 Tectonics: gcc -o tightloop-c tightloop-c.c
+*/
/* sum of values from 0 to 16777216 */
#include <stdio.h>

int
main(int argc, char** argv)
{
    int i;
    int n;
    unsigned long total;

    total = 0;
    n = 1 << 24;
    for (i = n; i > 0; i--)
        total += i;
    printf("%lu\n", total);
    return 0;
}
