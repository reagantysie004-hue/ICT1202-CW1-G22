# Test Results: cw1_g22.c (Group 22, Version D)

Tester: Ahabwe Joel (VU-DIT-2607-1604-DAY)

Input order: instalment, days late, first late (1 = Yes, 0 = No).

| # | Input | Expected | Actual | Result | Screenshot |
|---|---|---|---|---|---|
| 0 | 100000, 0, 0 | Penalty 0, total 100000 | Penalty 0, total 100000 | Pass | row0.png |
| 1 | 100000, 7, 0 | Penalty 2000, total 102000 | Penalty 2000, total 102000 | Pass | row1.png |
| 2 | 100000, 8, 0 | Penalty 5000, total 105000 | Penalty 5000, total 105000 | Pass | row2.png |
| 3 | 100000, 31, 0 | Penalty 10000, total 110000 | Penalty 10000, total 110000 | Pass | row3.png |
| 4 | 5000000, 365, 0 | Penalty 1000000, total 6000000 | Penalty 1000000, total 6000000 | Pass | row4.png |
| 5 | 200000, 91, 1 | Waived 40000, total 200000 | Waived 40000, total 200000 | Pass | row5.png |
| 6 | 9999 | Rejects instalment | Rejected: instalment out of range | Pass | row6.png |
| 7 | 100000, 366 | Rejects days late | Rejected: days late out of range | Pass | row7.png |
| 8 | 100000, 10, 2 | Rejects first-late value | Rejected: first late must be 1 or 0 | Pass | row8.png |
| 9 | 10000.5 | Rejects instalment | Accepted 10000, then rejected days late without waiting for input | Fail | row9.png |

Summary: 9 passed, 1 failed.

## Defect found (test 9)

`scanf("%d")` reads `10000` and leaves `.5` in the input. The days-late read then fails on it, so the error message names the wrong field.
