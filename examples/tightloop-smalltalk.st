"-
  Author: Brian Tiffin
  Dedicated to the public domain
   
  Date started: May 2017
  Modified: 2017-05-10/22:43-0400 btiffin
+"
"sum of values from 0 to 16777216"
| total |
total := 0
0 to: (1 bitShift: 24) do: [:n | total := total + n]
(total) printNl
