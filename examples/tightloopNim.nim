##-
# Author: Brian Tiffin
# Dedicated to the public domain
#
# Date started: December 2016
# Modified: 2016-12-14/12:59-0500
##+
# Sum of values from 0 to 16777216
var total = 0
for i in countup(0, 1 shl 24):
    total += i
echo total
