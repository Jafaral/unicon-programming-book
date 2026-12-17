#!/bin/bash
##-
# Author: Brian Tiffin
# Dedicated to the public domain
#
# Date started: December 2016
# Modified: 2016-12-15/05:49-0500
##+
# Sum of integers from 0 to 16777216
i=0
total=0
while [ $i -le $((2**24)) ]; do
    let total=total+i
    let i=i+1
done
echo $total
