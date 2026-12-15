Warning!!! - Remove this file before flight



----------------------------------danger----------------------
1


large number:
[bench] disorder: 48.20%
[bench] strategy: Adaptive
[bench] total_ops: 15095
[bench] sa: 0 sb: 0 ss: 0 pa: 500 pb: 500
[bench] ra: 11000 rb: 3095 rr: 0 rra: 0 rrb: 0 rrr: 0


[bench] disorder: 51.00%
[bench] strategy: Complex / O(n log n)
[bench] total_ops: 7523
[bench] sa: 0 sb: 0 ss: 0 pa: 2523 pb: 2523
[bench] ra: 2477 rb: 0 rr: 0 rra: 0 rrb: 0 rrr: 0

solution: add size layer for adaptive algo, need to find a way make adaptive adopting only complex when its number above 500 and not trigger it if its less than 6 numbers

=================================
2

5 number need to be <= 15

[bench] disorder: 40.00%
[bench] strategy: Simple / O(n²)
[bench] total_ops: 22
[bench] sa: 0 sb: 0 ss: 0 pa: 5 pb: 5
[bench] ra: 0 rb: 12 rr: 0 rra: 0 rrb: 0 rrr: 0

[bench] disorder: 40.00%
[bench] strategy: Medium / O(n√n)
[bench] total_ops: 22
[bench] sa: 0 sb: 0 ss: 0 pa: 5 pb: 5
[bench] ra: 5 rb: 7 rr: 0 rra: 0 rrb: 0 rrr: 0

solution : probabaly need to force simple if size is <= 5, and optimize simple right now 

=================================
3

3 numbers need to be <= 5


[bench] disorder: 100.00%
[bench] strategy: Medium / O(n√n)
[bench] total_ops: 13
[bench] sa: 0 sb: 0 ss: 0 pa: 3 pb: 3
[bench] ra: 3 rb: 4 rr: 0 rra: 0 rrb: 0 rrr: 0

[bench] disorder: 100.00%
[bench] strategy: Simple / O(n²)
[bench] total_ops: 8
[bench] sa: 1 sb: 0 ss: 0 pa: 3 pb: 3
[bench] ra: 0 rb: 1 rr: 0 rra: 0 rrb: 0 rrr: 0


==================================================
4




need to update readme to include teh work distribution between us.

=============================================
5






memory leak:
valgrind ./push_swap 1 2 3                    11:23:06
==339847== Memcheck, a memory error detector
==339847== Copyright (C) 2002-2017, and GNU GPL'd, by Julian Seward et al.
==339847== Using Valgrind-3.18.1 and LibVEX; rerun with -h for copyright info
==339847== Command: ./push_swap 1 2 3
==339847== 
==339847== 
==339847== HEAP SUMMARY:
==339847==     in use at exit: 72 bytes in 3 blocks
==339847==   total heap usage: 3 allocs, 0 frees, 72 bytes allocated
==339847== 
==339847== LEAK SUMMARY:
==339847==    definitely lost: 0 bytes in 0 blocks
==339847==    indirectly lost: 0 bytes in 0 blocks
==339847==      possibly lost: 0 bytes in 0 blocks
==339847==    still reachable: 72 bytes in 3 blocks
==339847==         suppressed: 0 bytes in 0 blocks
==339847== Rerun with --leak-check=full to see details of leaked memory
==339847== 
==339847== For lists of detected and suppressed errors, rerun with: -s
==339847== ERROR SUMMARY: 0 errors from 0 contexts (suppressed: 0 from 0)

=============================
6






this -sign should be handled if its the first argument of the numbers
./push_swap --bench -1 9 32 +1                11:26:10
Error%                           

===============================
7


Make everything norm compliant.
