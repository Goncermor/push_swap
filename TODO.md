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
===============================
5
Make everything norm compliant.


IF WE HAVE TIME:
1. Rename t_mode to t_strat
	I keep confusing t_mode with t_node and t_strat makes more sense.


size reference:
20 numbers:

================================================update the choice for adaptive mode based on the size


## choice of size threshold for adaptive mode

based on the several tests being run through the modes, here is the comparison.
| size | simple | medium | complex |   |
|------|--------|--------|---------|---|
| 30   | 275    | 300    | 441     |   |
| 35   | 307    | 361    | 531     |   |
| 40   | 488    | 373    | 603     |   |
| 90   | 2639   | 1522   | 1483    |   |

35 can be roughly drawn as the breaking point optimizing medium sort;
90 can be roughly drawn as the breaking point optimizing complex sort;


1. < 35, simple mode
2. 35-90 medium mode
3. > 90 complex

*updated the adaptive function in main.c. double check if it could work taht way.

mannnnnnnnnnnnnnnnnn imma go home nowwwwwwwwwwwwwwww. estou a morrrrrrrer
tmr is a good dayyyy!!!!!

dear gcerto, lets get your -2 evaluation points earned and ill sneak out now and then from discovery piscine so we can try to turn in tmr evening!!!

can we do it??
of course we can
OF COURSE WE CANNNNNNNNNNNN!!!!
BORAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA

HAHA, so much energy.
I really wanted to get some points but intra it's not loading.
I will work on this for now and try to login meanwhile
