# CIS 165 - Lab 10: Array Extremes and Counting Values

**Course Section:** CIS-165-B030

## How to Compile and Run
To compile and run these programs from the terminal, use the following commands:

**Program 1 (Array Min/Max):**
`g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max`
`./array_min_max`

**Program 2 (Count Less Than Target):**
`g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less`
`./count_less`

* Note: I use a Mac, and so my terminal compiles slightly differently than a Windows machine. More specifically, I use `clang++` instead of `g++`*

## Program Plans

**array_min_max.cpp Plan:**
1. Declare named constants for `SIZE = 5` and the random-value range (`MIN_VALUE = 1`, `MAX_VALUE = 100`, `RANGE_SIZE = 100`), an integer array `values[SIZE]`, and integer variables `smallest` and `largest`.
2. Seed the random number generator once with `srand(time(0))` and use a `for` loop from `0` to `SIZE - 1` to populate `values` with random integers from `1` through `100`.
3. Initialize both `smallest` and `largest` to `values[0]`.
4. Use a `for` loop from `i = 1` while `i < SIZE` to compare each element against `smallest` and `largest`, updating them whenever a smaller or larger value is found.
5. Display all elements of `values` using a `for` loop, followed by `smallest` and `largest` with clear labels.

**count_less.cpp Plan:**
1. Declare named constants for `SIZE = 10` and the random-value range (`MIN_VALUE = 1`, `MAX_VALUE = 150`, `RANGE_SIZE = 150`), a ten-element integer array `numbers[SIZE]`, an integer `target`, and a counter `count` initialized to `0`.
2. Seed the random number generator once with `srand(time(0))` and use a `for` loop from `0` to `SIZE - 1` to populate `numbers` with random integers from `1` through `150`.
3. Prompt the user to enter an integer and store it in `target`.
4. Use a `for` loop from `i = 0` while `i < SIZE` to check whether `numbers[i] < target`, incrementing `count` only when the element is strictly less than `target`.
5. Display all elements of `numbers`, the `target`, and the final `count` with clear labels.

## Test Tables

### Program 1: `array_min_max.cpp` Tests
| Program and test | Test / data | Expected result | Actual output | Match or correction |
| :--- | :--- | :--- | :--- | :--- |
| **array_min_max.cpp** (positive with duplicate) | `[8, 3, 12, 3, 6]` | Smallest 3; largest 12 | Array: `8 3 12 3 6`, Smallest: `3`, Largest: `12` | ✅ Match |
| **array_min_max.cpp** (all negative) | `[-8, -3, -12, -3, -6]` | Smallest -12; largest -3 | Array: `-8 -3 -12 -3 -6`, Smallest: `-12`, Largest: `-3` | ✅ Match |
| **array_min_max.cpp** (all identical) | `[5, 5, 5, 5, 5]` | Smallest 5; largest 5 | Array: `5 5 5 5 5`, Smallest: `5`, Largest: `5` | ✅ Match |
| **array_min_max.cpp** (extra test: mixed negatives, zero, positives) | `[0, -15, 25, 0, -1]` | Smallest -15; largest 25 | Array: `0 -15 25 0 -1`, Smallest: `-15`, Largest: `25` | ✅ Match |
| **array_min_max.cpp** (final random run) | `[44, 68, 58, 25, 27]` (range `1–100`) | Smallest 25; largest 68 | Array: `44 68 58 25 27`, Smallest: `25`, Largest: `68` | ✅ Match |

*Extra Program 1 Test Explanation:* I tested `[0, -15, 25, 0, -1]` to verify that when the first element `values[0]` is `0`, both `smallest` and `largest` still update properly when negative numbers and positive numbers appear later in the array.

### Program 2: `count_less.cpp` Tests
| Program and test | Test / data | Expected result | Actual output | Match or correction |
| :--- | :--- | :--- | :--- | :--- |
| **count_less.cpp** (target in array) | `[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]`, target `10` | 2 values below target (8 and 5; 10 excluded) | Target: `10`, Values less than target: `2` | ✅ Match |
| **count_less.cpp** (zero matches) | `[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]`, target `0` | 0 values below target | Target: `0`, Values less than target: `0` | ✅ Match |
| **count_less.cpp** (all matches) | `[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]`, target `200` | 10 values below target | Target: `200`, Values less than target: `10` | ✅ Match |
| **count_less.cpp** (extra test: negatives and repeated target) | `[-5, 0, 5, 5, 10, -10, 5, 20, -1, 4]`, target `5` | 5 values below target (-5, 0, -10, -1, 4) | Target: `5`, Values less than target: `5` | ✅ Match |
| **count_less.cpp** (final random run) | `[36, 32, 83, 100, 18, 65, 68, 115, 6, 32]`, target `75` (range `1–150`) | 7 values below target | Target: `75`, Values less than target: `7` | ✅ Match |

*Extra Program 2 Test Explanation:* I tested `[-5, 0, 5, 5, 10, -10, 5, 20, -1, 4]` with target `5` to confirm that negative integers and `0` are counted properly while multiple repeated occurrences of the target value (`5`) are all excluded.

* Note: I temporarily replaced the `rand()` population loops in both files with fixed test arrays to verify every predictable case, then restored the `rand()` loops in both `array_min_max.cpp` and `count_less.cpp` and completed a final compile and run of each before committing.*

## Code Explanations

**Why should minimum and maximum start with an actual array element?**
Starting `smallest` and `largest` with `values[0]` guarantees that both variables begin with a real number that actually exists in the array. If you initialized them to `0` instead, an all-negative array like `[-8, -3, -12, -3, -6]` would falsely report `0` as the largest value, and an all-positive array like `[8, 3, 12, 3, 6]` would falsely report `0` as the smallest value.

**How do your for-loop bounds match the array sizes?**
In `array_min_max.cpp`, `SIZE` is `5`, so valid indices are `0` through `4`; the population and output loops run from `i = 0` while `i < SIZE`, and the min/max loop starts at `i = 1` while `i < SIZE` because `values[0]` is already used for initialization. In `count_less.cpp`, `SIZE` is `10`, so every loop runs from `i = 0` while `i < SIZE` (indices `0` through `9`), ensuring every element is checked without going out of bounds.

**Why does the count use `<` rather than `<=`, and when is the counter initialized?**
The program must count elements strictly less than `target`, so using `<` ensures that a value equal to `target` (such as `10` when the target is `10`) is not counted. The counter `count` is initialized to `0` before the counting loop begins so it starts from a known value rather than whatever is in memory.

**What do your zero-match, all-match, and repeated-value tests check?**
The zero-match test (`target = 0`) checks that `count` stays `0` when no element satisfies the condition and confirms the counter was initialized properly. The all-match test (`target = 200`) checks that the loop visits every index from `0` through `SIZE - 1` without stopping early. The repeated-value tests (`[5, 5, 5, 5, 5]` and repeated `3`s or `5`s) verify that duplicate numbers do not confuse the comparisons and that repeated values equal to the target are still excluded.
