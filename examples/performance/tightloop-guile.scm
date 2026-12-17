;;-
; Author: Brian Tiffin
; Dedicated to the public domain
;
; Date: November 2016
; Modified: 2016-11-29/05:21-0500
;
; Tectconics: guile tightloop-guile.scm
;;+
; sum of values from 0 to 16777216
(define (sum a b)
  (do ((i a (+ i 1))
       (result 0 (+ result i)))
      ((> i b) result)))

(display (sum 0 (expt 2 24)))
(newline)
