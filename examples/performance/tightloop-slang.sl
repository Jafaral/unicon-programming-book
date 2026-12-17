%%-
% Author: Brian Tiffin
% Dedicated to the public domain
%
% Date: October 2016
% Modified: 2016-11-29/05:29-0500
%
% Tectonics: slsh tightloop-slang.sl
%%+
% Sum of values from 0 to 16777216
variable total = 0L;
variable i;
for (i = 0; i <= 1<<24; i++)
    total += i;
message(string(total));
