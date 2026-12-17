.. Recovered from the archived Unicon Programming book (operators page);
.. the original includes/precedence.inc was not archived.

Updated for Unicon and reformatted slightly from

https://www.cs.arizona.edu/icon/refernce/exprlist.htm#expressions [#proicon]_

Shown in order of decreasing precedence. Items in groups (as separated by
empty lines) have equal precedence (left to right). [#limit]_

For instance: exponentiation ``^`` is higher than addition ``+``, so

.. code-block:: unicon

   a + b ^ c

parses as

.. code-block:: unicon

   a + (b ^ c)

Left to right associativity means

.. code-block:: unicon

   a ++ b -- c

parses as

.. code-block:: unicon

   (a ++ b) -- c

::

   High Precedence Expressions

       (expr)                             # grouping
       {expr1;expr2;...}                  # compound
       x(expr1,expr2,...)                 # process argument list
       x{expr1,expr2,...}                 # process co-expression list
       [expr1,expr2,...]                  # list
       expr.F                             # field reference
       expr1[expr2]                       # subscript
       expr1[expr2,expr3,...]             # multiple subscript
       expr1[expr2:expr3]                 # section
       expr1[expr2+:expr3]                # section
       expr1[expr2-:expr3]                # section

   Prefix Expressions

       not expr                           # success/failure reversal
       | expr                             # repeated alternation
       ! expr                             # element generation
       * expr                             # size
       + expr                             # numeric value
       - expr                             # negative
       . expr                             # value (dereference)
       / expr                             # null
       \ expr                             # non-null
       = expr                             # match and tab
       ? expr                             # random value
       ~ expr                             # cset complement
       @ expr                             # activation (&null transmitted)
       ^ expr                             # refresh
       .> expr                            # pattern cursor position assign

   Infix (some postfix Unicon 13) Expressions

       expr2 \ expr1                      # limitation [2]
       expr1 @ expr2                      # transmission
       expr1 ! expr2                      # invocation
       expr1 >@ expr2                     # send to other out-box
       expr1 >>@ expr2                    # blocking send to other out-box
       expr1 <@ expr2                     # receive from other out-box
       expr1 <<@ expr2                    # blocking receive from other out-box

       expr1 ^ expr2                      # exponentiation
       expr >@                            # send to default out-box
       expr >>@                           # blocking send
       expr <@                            # receive
       expr <<@                           # blocking receive

       expr1 * expr2                      # multiplication
       expr1 / expr2                      # division
       expr1 % expr2                      # remainder
       expr1 ** expr2                     # cset or set intersection

       expr1 + expr2                      # addition
       expr1 - expr2                      # subtraction
       expr1 ++ expr2                     # cset or set union
       expr1 -- expr2                     # cset or set difference
       expr1 -> expr2                     # conditional pattern assignment
       expr1 => expr2                     # immediate pattern assignment

       expr1 || expr2                     # string concatenation
       expr1 ||| expr2                    # list concatenation

       expr1 < expr2                      # numeric comparison
       expr1 <= expr2                     # numeric comparison
       expr1 = expr2                      # numeric comparison
       expr1 >= expr2                     # numeric comparison
       expr1 > expr2                      # numeric comparison
       expr1 ~= expr2                     # numeric comparison
       expr1 << expr2                     # string comparison
       expr1 <<= expr2                    # string comparison
       expr1 == expr2                     # string comparison
       expr1 >>= expr2                    # string comparison
       expr1 >> expr2                     # string comparison
       expr1 ~== expr2                    # string comparison
       expr1 === expr2                    # value comparison
       expr1 ~=== expr2                   # value comparison

       expr1 | expr2                      # alternation
       expr1 || expr2                     # pattern concatenation

       expr1 to expr2 by expr3            # step wise number generation
       expr1 .| expr2                     # pattern alternate

       expr1 := expr2                     # assignment
       expr1 <- expr2                     # reversible assignment
       expr1 :=: expr2                    # exchange
       expr1 <-> expr2                    # reversible exchange
       expr1 op:= expr2                   # (augmented assignments)

       expr1 ?? expr2                     # pattern match

       expr1 ? expr2                      # string scanning

       expr1 & expr2                      # conjunction

   Low Precedence Expressions

       break [expr]                       # break from loop
       case expr of {                     # case selection
          expr1 : expr2
          ...
          [default: expr3]
          }
       create expr                        # co-expression creation
       every expr1 [do expr2]             # iterate over generated values
       fail                               # failure of procedure
       if expr1 then expr2 [else expr3]   # if-then-else
       next                               # go to top of loop
       repeat expr                        # loop
       return expr                        # return from procedure
       suspend expr1 [do expr2]           # suspension of procedure
       until expr1 [do expr2]             # until-loop
       while expr1 [do expr2]             # while-loop

.. [#proicon] ProIcon was a commercial Macintosh Icon extension venture by
   Bright Forest and Catspaw. When ProIcon was taken off the market, materials
   were placed in the public domain for redistribution by the Icon project.
   *Unicon has deep roots in computing for the public good.*

.. [#limit] The generator limitation expression is a rare Unicon infix
   operator that is evaluated right to left. The limit needs to be known
   before the first result is suspended by the generator. *Like all nifty
   Unicon expressions, the limit can actually be a generator as well.*
