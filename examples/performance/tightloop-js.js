/*-
  Author: Brian Tiffin
  Dedicate to the public domain

  Date started: December 2016
  Modified: 2017-07-13/10:15-0400 btiffin
+*/
/* Sum of values from 0 to 16777216 */
var total = 0;
for (var i = 0; i <= Math.pow(2,24); i++) total += i;

// Account for gjs, Seed, Duktape, Jsi
try { print(total); } catch(e) {
    try { console.log(total); } catch(e) {
        try { puts(total); } catch(e) {}
    }
}
