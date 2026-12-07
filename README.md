Lab 10: Array Extremes and Counting Values
Course Section: CIS-165-B030

1. Initial Plan
Program 1 (array_min_max.cpp): Declare an integer array values of size 5 and populate it with random integers from 1 to 100 using rand() and a for loop. Set smallest and largest to values[0]. Loop from index 1 to 4, updating smallest if values[i] < smallest and largest if values[i] > largest. Display the full array, smallest, and largest.

Program 2 (count_less.cpp): Declare const int SIZE = 10 and an integer array values[SIZE]. Populate it with random integers from 1 to 150 using rand() and a for loop. Prompt the user for target, initialize belowCount = 0, and loop from index 0 to 9, incrementing belowCount whenever values[i] < target. Display the array, target, and belowCount.

2. Compile and Run Instructions
Run each program separately in OnlineGDB:
1. Open https://www.onlinegdb.com/
2. Set the Language dropdown in the top-right corner to C++17.
3. Paste the contents of array_min_max.cpp into main.cpp and click Run (or press F9).
4. Clear the editor, paste the contents of count_less.cpp, click Run, and enter an integer target when prompted in the console.

3. Test Record

| Program & Input Data | Expected Result | Actual Output | Match? |
| :--- | :--- | :--- | :--- |
| Prog 1: [8, 3, 12, 3, 6] | Smallest: 3, Largest: 12 | Smallest value: 3, Largest value: 12 | Yes |
| Prog 1: [-8, -3, -12, -3, -6] | Smallest: -12, Largest: -3 | Smallest value: -12, Largest value: -3 | Yes |
| Prog 1: [5, 5, 5, 5, 5] | Smallest: 5, Largest: 5 | Smallest value: 5, Largest value: 5 | Yes |
| Prog 1 (Custom): [100, 0, -50, 25, 100] | Smallest: -50, Largest: 100 (checks negative/zero boundary & duplicate max) | Smallest value: -50, Largest value: 100 | Yes |
| Prog 2: [8,10,125,17,50,5,13,138,87,90], Target 10 | Count: 2 (8 and 5; 10 excluded) | Count of values strictly below target: 2 | Yes |
| Prog 2: Same array, Target 0 | Count: 0 | Count of values strictly below target: 0 | Yes |
| Prog 2: Same array, Target 200 | Count: 10 | Count of values strictly below target: 10 | Yes |
| Prog 2 (Custom): Same array, Target 5 | Count: 0 (checks boundary when target equals minimum element) | Count of values strictly below target: 0 | Yes |
| Prog 1 (Final Random Run): 84 87 78 16 94 | Smallest: 16, Largest: 94 (checked manually from printed array) | Smallest value: 16, Largest value: 94 | Yes |
| Prog 2 (Final Random Run): 34 137 128 116 144 36 87 93 50 22, Target 50 | Count: 3 (34, 36, and 22 are below 50; 50 is excluded) | Count of values strictly below target: 3 | Yes |

Restoration Note: After running the fixed-array tests, I deleted the hardcoded test arrays, put the rand() loops back into both array_min_max.cpp and count_less.cpp, and ran both programs again in C++17 to make sure they work before uploading.

4. Code Explanations
1. Why should minimum and maximum start with an actual array element?
If we start smallest and largest at 0, it will break when all numbers in the array are negative (0 would falsely look like the largest) or when all numbers are above 0 (0 would falsely look like the smallest). Starting with values[0] ensures we compare against a real number from the array.

2. How do your for-loop bounds match the array sizes?
Arrays start at index 0 and end at SIZE - 1. Using i < SIZE checks index 0 through 4 for size 5, and index 0 through 9 for size 10, so every slot is checked without going out of bounds. In array_min_max.cpp, the comparison loop starts at i = 1 because values[0] is already saved as the starting smallest and largest value.

3. Why does the count use < rather than <=, and when is the counter initialized?
We only want numbers strictly smaller than the target, so a number equal to the target should not be counted (< excludes equal numbers, while <= would count them). The counter is set to 0 before the loop starts so it begins at a clean count.

4. What do your zero-match, all-match, and repeated-value tests check?
- Zero-match (target 0): Checks that the counter stays at 0 when no numbers are smaller than the target.
- All-match (target 200): Checks that the loop visits every single item in the array from start to finish.
- Repeated-value ([5, 5, 5, 5, 5]): Checks that having all identical numbers does not break the smallest or largest checks.
