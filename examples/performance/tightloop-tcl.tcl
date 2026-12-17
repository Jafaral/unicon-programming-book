##-
# Author: Brian Tiffin
# Dedicated to the public domain
#
# Date: October 2016
# Modified: 2016-11-29/05:31-0500
#
# Tectonics: either
#     jimsh tightloop-tcl.tcl
#     tclsh tightloop-tcl.tcl
##+
# Sum of values from 0 to 16777216
set total 0
for {set i 0} {$i <= 2**24} {incr i} {
    incr total $i
}
puts "$total"
