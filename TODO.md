Warning!!! - Remove this file before flight

1. get both size and disorder into consideration of adaptive mode
3. medium / advance
4. Fix function sizes of args.c, medium_bucket.c simple_insertion.c
5. Make everything norm compliant.

check if disorder is equal to 0;


Fix whatever is happening here:

if mode is not selected, need to auto choose adaptive

./push_swap --simple 1 2 3
pb
pb
pb
pa
pa
pa

----------------------------------danger----------------------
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

=================================5 number need to be <= 15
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

=================================3 numbers need to be <= 5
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

probabaly need to force simple if size is <= 3