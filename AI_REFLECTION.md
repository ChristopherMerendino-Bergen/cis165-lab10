# AI Reflection

* **Tools:** I used Gemini as a thought partner to review my loop structure for `array\_min\_max.cpp` and `count\_less.cpp`, double-check my boundary test cases, and organize my README explanations.
* **One decision:** In `array\_min\_max.cpp`, I had to decide whether to run the comparison `for` loop starting at `i = 0` or `i = 1` after setting `smallest` and `largest` equal to `values\[0]`. I chose to start the loop at `i = 1` because comparing `values\[0]` against itself is unnecessary, and starting at index `1` makes it clear that the first element was already used as the baseline.
* **A specific check:** I temporarily initialized the array in `count\_less.cpp` to `{8, 10, 125, 17, 50, 5, 13, 138, 87, 90}` and ran it with target `10`. Before running, I checked every element manually and predicted `2` (`8` and `5`). When the program printed `Values less than target: 2`, it confirmed that `10` was excluded by the `<` operator. I also tested `{-8, -3, -12, -3, -6}` in `array\_min\_max.cpp` and confirmed it printed `-12` and `-3`.
* **Learning:** I can now initialize min/max trackers directly from an array element and write `for` loops to scan arrays for specific conditions. One thing I still need to practice is remembering to initialize counters like `count = 0` right when I declare them so I don't accidentally add onto a garbage value.

