# Lab 5 log - Control structures

Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ    Matric: A26CS0447    Date: 19 NOV 2026

## A1 - if traps (compile with warnings on, then debug)

Paste the compiler warnings you saw (one line each):

```text
A1_if_bugs_broken.cpp:11:17: warning: using the result of an assignment as a condition without parentheses [-Wparentheses]
   11 |     if (tickets = 0)
      |         ~~~~~~~~^~~
A1_if_bugs_broken.cpp:11:17: note: place parentheses around the assignment to silence this warning
   11 |     if (tickets = 0)
      |                 ^  
      |         (          )
A1_if_bugs_broken.cpp:11:17: note: use '==' to turn this assignment into an equality comparison
   11 |     if (tickets = 0)
      |                 ^
      |                 ==
A1_if_bugs_broken.cpp:19:15: error: chained comparison 'X < Y < Z' does not behave the same as a mathematical expression [-Wparentheses]
   19 |     if (2 < x < 9)
      |               ^
A1_if_bugs_broken.cpp:26:9: warning: logical not is only applied to the left hand side of this comparison [-Wlogical-not-parentheses]
   26 |     if (!n > 9)
      |         ^  ~
A1_if_bugs_broken.cpp:26:9: note: add parentheses after the '!' to evaluate the comparison first
   26 |     if (!n > 9)
      |         ^
      |          (    )
A1_if_bugs_broken.cpp:26:9: note: add parentheses around left hand side expression to silence this warning
   26 |     if (!n > 9)
      |         ^
      |         ( )
A1_if_bugs_broken.cpp:41:5: warning: add explicit braces to avoid dangling else [-Wdangling-else]
   41 |     else
      |     ^
A1_if_bugs_broken.cpp:47:19: warning: if statement has empty body [-Wempty-body]
   47 |     if (level < 3);
      |                   ^
A1_if_bugs_broken.cpp:47:19: note: put the semicolon on a separate line to silence this warning
A1_if_bugs_broken.cpp:19:15: warning: result of comparison of constant 9 with expression of type 'bool' is always true [-Wtautological-constant-out-of-range-compare]
   19 |     if (2 < x < 9)
      |         ~~~~~ ^ ~
A1_if_bugs_broken.cpp:26:12: warning: result of comparison of constant 9 with expression of type 'bool' is always false [-Wtautological-constant-out-of-range-compare]
   26 |     if (!n > 9)
      |         ~~ ^ ~
6 warnings and 1 error generated.
```

| Check | Expected output | Actual output | What the debugger showed (variable, line, value) | Fix |
|---|---|---|---|---|
| 1 `if (tickets = 0)` | `Check 1: tickets left = 5` | `Check 1: tickets left = 0` | `tickets` is `5` on line 10, then changes to `0` on line 11 (`tickets = 0` assigns `0` and evaluates to `false`), jumping to line 15 with `tickets = 0`. | Change `=` to `==`: `if (tickets == 0)` |
| 2 `if (2 < x < 9)` | *(nothing printed)* | `Check 2: 12 is between 2 and 9` | `x = 12` on line 19, yet execution enters line 21 because `(2 < 12)` evaluates to `1` (`true`), and `1 < 9` is `true`. | Use `&&`: `if (2 < x && x < 9)` |
| 3 `if (!n > 9)` | `Check 3: n is not above 9` | `Check 3: n is above 9` | `n = 5` on line 26, yet execution jumps to the `else` block on line 32 because `!5` evaluates to `0` (`false`), and `0 > 9` is `false`. | Parenthesize or use `<=`: `if (!(n > 9))` or `if (n <= 9)` |
| 4 dangling else | `Check 4: Wrong number` | `Check 4: ` *(blank after colon)* | `y = 12` on line 38 (`y % 2 == 1` is `false`); execution skips lines 39–42 completely (since `else` binds to inner `if (y < 10)`) and jumps to line 43. | Add `{}` around the inner `if`: `if (y % 2 == 1) { if (y < 10) cout << y; } else cout << "Wrong number";` |
| 5 `if (level < 3);` | *(nothing printed)* | `Check 5: level is low` | `level = 8` on line 47 (`level < 3` is `false`), yet execution still steps into line 49 because the `;` ended the `if` statement early. | Remove the semicolon: `if (level < 3)` |

## A2 - loop traps

| Loop | Expected output | Actual output | What the debugger showed | Fix |
|---|---|---|---|---|
| 1 `continue` | `Loop 1: 10 8 6 4 2` | `Loop 1: 10 [guard] runaway loop stopped` | `n` starts at `10` (line 14), prints `10`, and decrements to `9` (line 29). On the next pass (`n = 9`), `n % 2 == 1` (line 24) is `true` and hits `continue;` (line 26), skipping `n = n - 1` (line 29). `n` stays stuck at `9` until `guard` reaches `13` and triggers `break` (line 22). | Decrement `n` before `continue;`: add `n = n - 1;` inside `if (n % 2 == 1)` before `continue;` |
| 2 off by one | `Loop 2: total = 15 from 5 terms` | `Loop 2: total = 10 from 4 terms` | `i` steps through `1, 2, 3, 4`, updating `total = 10` and `terms = 4`. When `i` increments to `5` on line 36, `i < 5` evaluates to `false` and the loop exits to line 41 without adding `5`. | Change `<` to `<=`: `for (int i = 1; i <= 5; i++)` |
| 3 missing update | `Loop 3: 3... 2... 1... Go!` | `Loop 3: 3... 3... 3... 3... 3... 3... 3... 3... 3... 3... 3... 3... [guard] runaway loop stopped Go!` | `seconds` stays fixed at `3` across every pass of lines 47–56 because there is no statement updating `seconds`, while `guard` increments from `1` to `13` until `guard > 12` hits `break` (line 53). | Add `seconds--;` (or `seconds = seconds - 1;`) inside the `while` loop after line 55 |

## B1 Sample Run
Enter the score (0 to 100): 90
Grade: B
Very good!

## B2 Sample Run
Enter an integer: -3
-3 is negative
-3 is odd
Enter a year (1 or more): 2100
2100 is not a leap year

## B3 Sample Run
Enter a number for its table: 4
4 x 1 = 4
4 x 2 = 8
4 x 3 = 12
4 x 4 = 16
4 x 5 = 20
4 x 6 = 24
4 x 7 = 28
4 x 8 = 32
4 x 9 = 36
4 x 10 = 40
How many numbers? 3
Number 1: 10
Number 2: 15
Number 3: 20
Sum = 45
Average = 15

## B4 Sample Run
=== UTM Cafe ===
1. Nasi lemak  RM4
2. Mee goreng  RM5
3. Roti canai  RM2
4. Teh tarik   RM3
5. Pay and exit
Choice (1-5): 7
Invalid choice. Please enter 1 to 5.
Choice (1-5): 4
Added Teh tarik.
=== UTM Cafe ===
1. Nasi lemak  RM4
2. Mee goreng  RM5
3. Roti canai  RM2
4. Teh tarik   RM3
5. Pay and exit
Choice (1-5): 5
Total to pay: RM3

## B5 Sample Run
Enter the number of rows: 5
*
**
## B5 – prediction for the slide 94 program (write BEFORE you run it)

- Times the outer loop runs: 4
- Times the inner loop runs (in total): 11
- Output:
```text

x = 1  y = 1
x = 1  y = 4
x = 1  y = 7
x = 1  y = 10
x = 3  y = 3
x = 3  y = 6
x = 3  y = 9
x = 5  y = 5
x = 5  y = 8
x = 7  y = 7
x = 7  y = 10
```

Actual result matched my prediction?  Yes .  If no, what did I miss? ____

## B6 Sample Run
Enter a positive number (-1 to stop): 12
Enter a positive number (-1 to stop): -5
-5 is not positive, skipped.
Enter a positive number (-1 to stop): 0
0 is not positive, skipped.
Enter a positive number (-1 to stop): 20
Enter a positive number (-1 to stop): 7
Enter a positive number (-1 to stop): 4
Enter a positive number (-1 to stop): -1
Count = 4
Sum = 43
Average = 10.75


## Sample runs

Paste one sample run for each of B1, B2, B3, B4, B5, B6 under its own heading.

## Reflection (2 sentences)

Honestly, the `else` in Check 4 was the hardest bug to catch just by reading because the tab/indent tricked me into thinking it belonged to the outer `if`. Stepping through it in the debugger showed the program jumping straight from the false outer `if` to `cout << endl`, which made it clear that C++ actually paired the `else` with the inner `if (y < 10)`.




