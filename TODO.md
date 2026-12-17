Warning!!! - Remove this file before flight

Tasks:

1. Check work distribution.
3. flag repetition somehow started working.
4. Function documentation, so we dont get lost in eval
5. bench mode not output moves


Detected errors:
./push_swap --simple 3 -9 "   2   1 " - program freezes (only happens in simple)


----------------------------------danger----------------------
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

3. Explian chosen algorithms

5. Test everything
