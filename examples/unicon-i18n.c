/*-
 Author: Brian Tiffin
 Dedicated to the public domain

 Date: September 2016
 Modified: 2016-10-25/01:15-0400
+*/
/*
 unicon-i18n.c, call gettext for translations
 tectonics:
     gcc -o unicon-i18n.so -shared -fpic unicon-i18n.c
*/

#include <libintl.h>
#include <locale.h>
#include "icall.h"

/*
 translate the first string argument from Unicon
*/
int
translate(int argc, descriptor *argv)
{
    char *trans;

    /* Need a string argument */
    if (argc < 1) Error(500);
    ArgString(1);

    /* attempt translation */
    trans = gettext(StringVal(argv[1]));

    /* return translation, or original */
    if (trans) RetString(trans);
    RetString(StringVal(argv[1]));
}

/*
 set up for translations
*/
int
initlocale(int argc, descriptor *argv)
{
    /* Need a domain and a locale root directory */
    if (argc < 2) Error(500);
    ArgString(1);
    ArgString(2);

    /* set up according to environment variables */
    setlocale(LC_ALL, "");
    bindtextdomain(StringVal(argv[1]), StringVal(argv[2]));
    textdomain(StringVal(argv[1]));

    /* return nothing */
    RetNull();
}
