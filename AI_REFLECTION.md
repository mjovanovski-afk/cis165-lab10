AI Reflection

Tools: I used Gemini to check my initial plan and make sure my two C++17 files (array_min_max.cpp and count_less.cpp) followed the course style rules.

One Decision: I decided to set smallest and largest to values[0] and start the comparison loop at i = 1 instead of setting them to 0. Using values[0] made sure arrays with only negative numbers like [-8, -3, -12, -3, -6] found the right largest number instead of picking 0, and starting at index 1 avoided comparing the first element against itself. I also removed <ctime> so the random runs stayed simple and repeatable to check by hand.

Specific Check: I ran count_less.cpp in OnlineGDB with the fixed array {8, 10, 125, 17, 50, 5, 13, 138, 87, 90} and entered 10 as the target. The program printed a count of 2 (only 8 and 5), which proved that using < properly excluded 10 itself.

Learning: I can now write for loops in C++17 to find array minimums, maximums, and counts without going out of bounds. Next, I want to practice moving array loops into separate functions instead of putting everything inside main().
