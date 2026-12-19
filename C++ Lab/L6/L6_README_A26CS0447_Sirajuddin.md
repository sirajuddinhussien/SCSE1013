# Lab 6 log - Predefined functions

Name: MOHAMAD SIRAJUDDIN HUSSIEN BIN ALMINRAZ    Matric: A26CS0447    Date: 19 NOV 2026

## A2 - predictions (write BEFORE you run A2_gotchas.cpp)

| Line | My prediction | Actual output | Which cppreference page explains it? |
|---|---|---|---|
| 1 `toupper('a')` | 65 | 65 | toupper returns int not char |
| 2 `static_cast<char>(toupper('a'))` | A | A  | toupper cast the int back to char|
| 3 `floor(-2.5)` and `ceil(-2.5)` | -3 -2 | -3 -2  | floor and ceil round toward -infinity and +infinity |
| 4 `round(2.5)` and `round(-2.5)` | 3 -3 | 3 -3 | round (halfway cases round from zero)  |
| 5 `strcmp("tea", "tea")` | 0 | 0 | strcmp returns 0 when strings are equal |
| 6 `strlen("nasi lemak")` | 10 | 10 | strlen the space counts, the '\0' doesnt |
| 7 `isdigit('5')` and `isdigit(5)` | 1 0 | 1 0 | isdigit tests the character 5 not the integer 5 |
| 8 `sqrt(2.0) * sqrt(2.0) == 2.0` | 0 | 0 | sqrt result is rounded so the product isnt exactly 2.0 |

## B1 Sample Run

Enter a, b and c: 1 -3 2
Discriminant = 1
Two real roots: x1 = 2, x2 = 1

## B2 Sample Run

Enter point A (x y): 1 2
Enter point B (x y): 4 6
Distance between A and B = 5
Enter a circle radius: 3
Circle area = 28.2743

## B3 Sanmple Run

Enter a password (up to 49 characters): johor2026
At least 8 characters: PASS
Upper-case letter: FAIL
Lower-case letter: PASS
Digit: PASS
Punctuation: FAIL
Strength: Medium (3 of 5 rules passed)

## B4 – dice

Counts from three runs in play mode: 164 , 172 , 161
Test mode (seed 42) printed Check: OK both times?  yes
My count with seed 42 (temporary print line): 168  A classmate on another operating system got: 162

## B5 Sample Run

Enter a word (up to 49 characters): Racecar
"Racecar" is a palindrome.

## B6 – predictions (write BEFORE you run B6_convert.cpp)

| Text typed | atoi (my prediction) | atof (my prediction) | Actual atoi | Actual atof |
|---|---|---|---|---|
| `12abc` | 12 | 12 | 12 | 12 |
| `abc` | 0 | 0 | 0 | 0 |
| (empty line) | 0 | 0 | 0 | 0 |
| `3.9` | 3 | 3.9 | 3 | 3.9 |
| `-8` | -8 | -8 | -8 | -8 |

## Sample runs

Paste one sample run for each of B1, B2, B3, B5 under its own heading.

## Reflection (2 sentences)

Which function surprised you most, and where in the documentation could you have seen it coming?

## Reflection (2 sentences)

`atoi` surprised me the most because it silently returns `0` for plain text like `"abc"` and just stops at the letters in `"12abc"` instead of throwing an error. I could have seen it coming in the documentation's **Return Value** section, which states that it stops parsing at the first non-digit character and returns `0` if no valid conversion can be performed.

