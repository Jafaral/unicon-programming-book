##-
# Author: Brian Tiffin
# Dedicated to the public domain
#
# Date started: December 2016
# Modified: 2018-11-22/05:44-0500 btiffin
#
# tectonics  gcc -o tightloop-assembler tightloop-assember.s
##+
# Sum of integers from 0 to 16777216
 
           .data
aslong:    .asciz  "%ld\n"

           .text
           .globl main
main:
            push %rbp                  # need to preserve base pointer
            movq %rsp, %rbp            # local C stack, frame size 0

            movq $0, %rax              # clear out any high bits
            movl $1, %eax              # eax counts down from
            shll $24, %eax             # 2^24
            movq $0, %rbx              # rbx is the running total

top:        addq %rax, %rbx            # add in current value, 64 bit
            decl %eax                  # decrement counter (as 32 bit)
            jnz top                    # if counter not 0, then loop again

done:       movq %rbx, %rsi            # store sum in rsi for printf arg 2
            lea aslong(%rip), %rdi     # load format string address
            call printf                # output formatted value

            movl $0, %eax              # shell result code
            leave
            ret
