# Lab 6, Task A1 - Read the docs table

Source: https://en.cppreference.com (search for the function name; the page starts with "Defined in header ...").
Write the signature with the return type first. A gotcha is something that surprised you or that the page warns about.

| Function | Header | Signature (return type first) | One gotcha |
|---|---|---|---|
| sqrt (worked example) | `<cmath>` | `double sqrt(double x)` | A negative argument gives NaN, not a crash |
| pow | `<cmath>` | `double pow(double base, double exponent)` | pow(0, 0) is 1; a negative base with a non-integer exponent gives NaN |
| fabs | `<cmath>` | `double fabs(double x)` | Works on floating-point values; for ints use `std::abs` |
| floor | `<cmath>` | `double floor(double x)` | Rounds toward negative infinity, so floor(-2.5) is -3 |
| ceil | `<cmath>` | `double ceil(double x)` | Rounds toward positive infinity, so ceil(-2.5) is -2 |
| round | `<cmath>` | `double round(double x)` | Halfway cases round away from zero: round(2.5) is 3, round(-2.5) is -3 |
| toupper | `<cctype>` | `int toupper(int ch)` | Returns an int, so cout prints a number unless you cast to char; ch must fit in unsigned char (or be EOF) |
| isalpha | `<cctype>` | `int isalpha(int ch)` | Returns nonzero for true, not necessarily 1; same unsigned char rule as toupper |
| isdigit | `<cctype>` | `int isdigit(int ch)` | Only tests '0' to '9' on a single character, not a whole string; returns nonzero, not necessarily 1 |
| strlen | `<cstring>` | `size_t strlen(const char* str)` | Does not count the '\0'; undefined behavior if the string isn't null-terminated |
| strcmp | `<cstring>` | `int strcmp(const char* lhs, const char* rhs)` | Returns 0 when equal; otherwise any negative or positive value, not just -1/1 |
| strcpy | `<cstring>` | `char* strcpy(char* dest, const char* src)` | No bounds checking: dest must have room for src plus the '\0', or it's undefined behavior |
| atoi | `<cstdlib>` | `int atoi(const char* str)` | Returns 0 if conversion fails, so you can't tell "abc" from "0"; overflow is undefined |
| atol | `<cstdlib>` | `long atol(const char* str)` | Same as atoi: returns 0 on failure, no error reporting |
| rand | `<cstdlib>` | `int rand()` | Same sequence every run unless you call srand first; range is 0 to RAND_MAX |
| srand | `<cstdlib>` | `void srand(unsigned int seed)` | Call once at program start, not inside a loop; same seed gives the same sequence |
| time | `<ctime>` | `time_t time(time_t* arg)` | Pass nullptr if you just want the return value; resolution is 1 second, so quick repeated seeds match |